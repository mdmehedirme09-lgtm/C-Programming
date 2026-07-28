#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int count[5]={0};

    printf("please vote");
    int vote;
    int spoil;
    for(int i=0;i<n;i++){
        scanf("%d",&vote);
        if(vote>=1 && vote<=5){
            count[vote-1]++;
        }
        else{
             spoil++;
        }
    }
    int i;
    for(i=1;i<=5;i++){
        printf("%d get %d\n",i,count[i-1]);
    }
    printf("%d is spoil\n",spoil);

    return 0;
}
