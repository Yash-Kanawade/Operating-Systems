#include<stdio.h>
#include<unistd.h>

int main(){
    int x = 10;
    pid_t pid = fork();

    if(pid == 0){
        x = 20;
        printf("Child : PID = %d, PPid = %d , x = %d \n",getpid(),getppid(),x);
    }
    else{
        printf("Parent : PID = %d, PPid = %d ,Child : PID = %d , x = %d \n",getpid(),getppid(),pid,x);
    }
    return 0;
}