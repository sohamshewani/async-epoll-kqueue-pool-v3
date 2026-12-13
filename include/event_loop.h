// event_loop.h - Header file for the event loop component

#ifndef EVENT_LOOP_H
#define EVENT_LOOP_H

#include <sys/epoll.h>
#include <kqueue.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "connection_pool.h"

// Function prototypes
void event_loop_init(int max_events);
void event_loop_run(void);
void event_loop_add(int fd, int events);
void event_loop_del(int fd);

#endif // EVENT_LOOP_H