#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>

int main(){

int x=10;
pid_t ret = fork();


    if (ret == 0) {
        x += 5;
        printf("CHILD: x=%d, &x=%p\n", x, &x);
    } else {
        sleep(1);
        printf("PARENT: x=%d, &x=%p\n", x, &x);
    }

    return 0;
}


//output 

//CHILD: x=15, &x=0x7ffc3d32d260
//PARENT: x=10, &x=0x7ffc3d32d260

