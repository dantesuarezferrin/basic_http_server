#ifndef CONNECTION_H
#define CONNECTION_H

typedef struct{
    int cfd;
    char *dir;
}connection_args;

void *client_worker(void *arg);
int handle_connection(int cfd, const char *server_dir);

#endif
