#include<stdio.h>
#include<unistd.h>
#include <sys/wait.h>

int main(){
    int x = 10;
    pid_t pid = fork();

    if(pid == 0){
        x = 20;
        printf("Child Running\n");
    }
    else{
        wait(NULL); // Parent waits for child to complete
        printf("Parent Run after Child Completion \n");
    }
    return 0;
}