#include <stdio.h>
#include <string.h>
#include <arpa/inet.h>
#include <unistd.h>

#define PORT 8053

int main() {
    int sockfd;
    char buffer[100];
    struct sockaddr_in server;

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    server.sin_family = AF_INET;
    server.sin_port = htons(PORT);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(sockfd, (struct sockaddr*)&server, sizeof(server));

    printf("Enter domain: ");
    scanf("%s", buffer);

    write(sockfd, buffer, strlen(buffer));

    int n = read(sockfd, buffer, sizeof(buffer));
    buffer[n] = '\0';

    printf("IP Address: %s\n", buffer);

    close(sockfd);
}
