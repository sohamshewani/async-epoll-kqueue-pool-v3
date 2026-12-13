// connection_pool.c - Implementation file for connection pool

#include "connection_pool.h"
#include <stdlib.h>
#include <stdio.h>

int connection_pool_index = 0;
int connection_pool[MAX_CONNECTIONS];

void connection_pool_init(int max_connections) {
    connection_pool_index = 0;
    for (int i = 0; i < max_connections; i++) {
        connection_pool[i] = -1; // Initialize as not allocated
    }
}

int connection_pool_get(int index) {
    if (index < 0 || index >= max_connections) {
        return -1; // Invalid index
    }
    if (connection_pool[index] == -1) {
        return -1; // No connection available
    }
    connection_pool[index] = -1; // Mark as free
    return index;
}

void connection_pool_release(int index) {
    if (index < 0 || index >= max_connections) {
        return; // Invalid index
    }
    connection_pool[index] = 1; // Mark as in use
}
