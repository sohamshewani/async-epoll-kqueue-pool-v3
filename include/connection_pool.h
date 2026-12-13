// connection_pool.h - Header file for the connection pool component

#ifndef CONNECTION_POOL_H
#define CONNECTION_POOL_H

#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

#include "event_loop.h"

// Function prototypes
void connection_pool_init(int max_connections);
int connection_pool_get(int index);
void connection_pool_release(int index);

#endif // CONNECTION_POOL_H