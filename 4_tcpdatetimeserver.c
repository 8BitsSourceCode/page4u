#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <time.h>

#define PORT 13

int main() {
    int sockfd, newfd;
    char buffer[1024];
    struct sockaddr_in server, client;
    socklen_t len = sizeof(client);

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    server.sin_family = AF_INET;
    server.sin_addr.s_addr = INADDR_ANY;
    server.sin_port = htons(PORT);

    bind(sockfd, (struct sockaddr*)&server, sizeof(server));

    listen(sockfd, 5);

    newfd = accept(sockfd, (struct sockaddr*)&client, &len);

    time_t t;
    time(&t);
    strcpy(buffer, ctime(&t));

    write(newfd, buffer, strlen(buffer));

    close(newfd);
    close(sockfd);
}
