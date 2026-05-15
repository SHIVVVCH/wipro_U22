#include <iostream>
#include <unistd.h>
#include <arpa/inet.h>
#include <cstring>

using namespace std;

int main()
{
    int server_fd, client_socket;
    struct sockaddr_in server_addr;
    char message[] = "Welcome to the Server!";

    // Create socket
    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    if (server_fd < 0)
    {
        perror("Socket creation failed");
        return 1;
    }

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    // Bind socket
    bind(server_fd, (struct sockaddr *)&server_addr, sizeof(server_addr));

    // Listen for connections
    listen(server_fd, 5);

    cout << "Server waiting for connection...\n";

    // Accept client
    client_socket = accept(server_fd, NULL, NULL);

    cout << "Client connected!\n";

    // Send message
    send(client_socket, message, strlen(message), 0);

    close(client_socket);
    close(server_fd);

    return 0;
}