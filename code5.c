#include<stdio.h>

int main()
{
    int n,m;
    int t,s;
    int u,v;
    int i,j;
    int count=0;

    scanf("%d%d",&n,&m);

    for(i=0; ;i++){
        for(j=0; ;j++){
            t=i*i;
            s=j;
            u=i;
            v=j*j;
            if(t+s==n && u+v==m){
                count++;
            }

        }
    }
    printf("%d",count);

    return 0;
}
