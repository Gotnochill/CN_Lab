#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define BUFFER_SIZE 1024

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s <Receiver_IP> <Receiver_Port>\n", argv[0]);
        return 1;
    }

    int sockfd;
    struct sockaddr_in recv_addr, sender_addr;
    char buffer[BUFFER_SIZE];
    socklen_t addr_len = sizeof(sender_addr);

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);
    if (sockfd < 0) {
        perror("Socket creation failed");
        exit(1);
    }

    recv_addr.sin_family = AF_INET;
    recv_addr.sin_port = htons(atoi(argv[2]));
    recv_addr.sin_addr.s_addr = inet_addr(argv[1]);

    if (bind(sockfd, (struct sockaddr*)&recv_addr, sizeof(recv_addr)) < 0) {
        perror("Bind failed");
        close(sockfd);
        exit(1);
    }

    printf("Receiver listening on %s:%s\n", argv[1], argv[2]);

    while (1) {
        memset(buffer, 0, BUFFER_SIZE);
        recvfrom(sockfd, buffer, BUFFER_SIZE, 0, (struct sockaddr*)&sender_addr, &addr_len);
        printf("Sender: %s\n", buffer);

        if (strcmp(buffer, "exit") == 0) {
            printf("Exit message received. Closing connection.\n");
            break;
        }

        printf("You: ");
        fgets(buffer, BUFFER_SIZE, stdin);
        buffer[strcspn(buffer, "\n")] = '\0';
        sendto(sockfd, buffer, strlen(buffer), 0, (struct sockaddr*)&sender_addr, addr_len);

        if (strcmp(buffer, "exit") == 0) {
            printf("You exited. Closing connection.\n");
            break;
        }
    }

    close(sockfd);
    return 0;
}
