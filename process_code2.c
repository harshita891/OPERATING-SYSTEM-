#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>

int main()
{
pid_t pidofprocess=fork();

if(pidofprocess>0){
printf("parent\n");

}
else printf("child\n");

  return 0 ; 
  
}
