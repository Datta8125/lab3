#include <stdio.h>
#include <math.h>
int main(){
    int n;
    printf("Enter the number of disks\n");
    scanf("%d",&n);
    char s='S';
    char h='H';
    char d='D';
    if(n%2==0){
        d='H';
        h='D';
    }
    for(int i=1;i<pow(2,n-1);i++){
        char from;
        char to;
        if(i%3==1){
            from=s;
            to=d;
        }
        else if(i%3==2){
            from=s;
            to=h;
        }
        else{
            from=d;
            to=h;
        }
        printf("Move disk from %c to %c\n",from,to);
    }
    printf("Move disk from S to D\n");
    s='H';
    h='S';
    d='D';
    if(n%2!=0){
        d='S';
        h='D';
    }
    for(int i=1;i<pow(2,n-1);i++){
        char from;
        char to;
        if(i%3==1){
            from=s;
            to=d;
        }
        else if(i%3==2){
            from=s;
            to=h;
        }
        else{
            from=d;
            to=h;
        }
        printf("Move disk from %c to %c\n",from,to);
    }
}
