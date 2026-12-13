// http_server.h - Header file for the HTTP server component

#ifndef HTTP_SERVER_H
#define HTTP_SERVER_H

#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#include "event_loop.h"

// Function prototypes
void http_server_init(int port);
void http_server_start(void);

#endif // HTTP_SERVER_H