// event_loop.c - Implementation file for event loop

#include "event_loop.h"
#include <stdlib.h>
#include <stdio.h>

int epoll_fd = -1;
int kqueue_fd = -1;

void event_loop_init(int max_events) {
    if (epoll_fd == -1 && kqueue_fd == -1) {
        // Initialize epoll or kqueue based on availability
        if (epoll_create1(0) >= 0) {
            epoll_fd = epoll_create1(0);
        } else if (kqueue() >= 0) {
            kqueue_fd = kqueue();
        } else {
            perror("Failed to initialize event loop");
            exit(EXIT_FAILURE);
        }
    }
    if (epoll_fd != -1) {
        printf("Using epoll for event handling\n");
    } else if (kqueue_fd != -1) {
        printf("Using kqueue for event handling\n");
    }
}

void event_loop_run(void) {
    struct epoll_event events[MAX_EVENTS];
    int num_events = epoll_wait(epoll_fd, events, MAX_EVENTS, -1);
    if (num_events < 0) {
        perror("epoll_wait failed");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < num_events; i++) {
        int fd = events[i].data.fd;
        // Handle events based on fd
    }
}

void event_loop_add(int fd, int events) {
    struct epoll_event event;
    event.events = events;
    event.data.fd = fd;
    if (epoll_ctl(epoll_fd, EPOLL_CTL_ADD, fd, &event) < 0) {
        perror("epoll_ctl failed");
        exit(EXIT_FAILURE);
    }
}

void event_loop_del(int fd) {
    if (epoll_ctl(epoll_fd, EPOLL_CTL_DEL, fd, NULL) < 0) {
        perror("epoll_ctl failed");
        exit(EXIT_FAILURE);
    }
}
