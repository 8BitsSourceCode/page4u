#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include <unistd.h>

#define PORT 13

int main() {
    int sockfd;
    char buffer[1024];
    struct sockaddr_in server;

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    server.sin_family = AF_INET;
    server.sin_port = htons(PORT);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(sockfd, (struct sockaddr*)&server, sizeof(server));

    int n = read(sockfd, buffer, sizeof(buffer));
    buffer[n] = '\0';

    printf("Date & Time: %s", buffer);

    close(sockfd);
}
