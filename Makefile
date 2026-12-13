all:
	make build

build:
	gcc -o main src/main.c -o connection_pool.o src/connection_pool.c -o event_loop.o src/event_loop.c -o http_server.o src/http_server.c -o config.o src/config.c -lm -lpthread -lepoll -lutil -lasync-epoll-kqueue-pool -lrt -lssl -lcrypto

install:
	cp main /usr/local/bin

clean:
	rm -rf main