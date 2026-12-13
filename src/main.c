// main.c - Main entry point for the system

#include "http_server.h"
#include <stdio.h>

int main() {
    config_init();

    http_server_init(listen_port);
    http_server_start();

    return 0;
}
