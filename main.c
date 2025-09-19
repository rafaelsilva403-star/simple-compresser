#include <stdio.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

int main()
{
    printf("working");
    int socket_fd = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in* __serveraddr = malloc(sizeof(struct sockaddr_in));
    
    __serveraddr->sin_family = AF_INET;
    __serveraddr->sin_addr.s_addr = htonl(INADDR_ANY);
    __serveraddr->sin_port = htons(8080);
    printf("meow");
    if(socket_fd == -1) {
        printf("problema durante a criacao do socket\n");
        return 1;
    }
    
    bind(socket_fd, (struct sockaddr*) __serveraddr, sizeof(struct sockaddr_in));
    listen(socket_fd, 1);
    
    char* data = 0;
    printf("hai");
    while(data == 0) {
        struct sockaddr_in* client = malloc(sizeof(struct sockaddr_in));
    }
    
    printf("hai");
    return 0;
}
