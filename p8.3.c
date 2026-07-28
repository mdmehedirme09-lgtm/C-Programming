#include<stdio.h>

int main()
{
    int count[5]={0};

    int votes,ballots;
    int spoilt=0,i;

    printf("Please define ballots by a number:");
    scanf("%d",&votes);

    printf("Vote your choice one(number out of range 1 to 5 considr as spoilt vote):");
    for(i=0;i<votes;i++){
            scanf("%d",&ballots);
            if(ballots>=1 && ballots<=5){
        count[ballots-1]++;
            }

    else{
        spoilt++;
    }
    }
    for(i=1;i<=5;i++){
        printf("Candidate %d vote get %d\n",i,count[i-1]);
    }
    printf("the total vote is spoilt %d \n",spoilt);

    return 0;
}
