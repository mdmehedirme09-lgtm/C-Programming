#include<stdio.h>
int main()
{
    int n;
    int i,j,k,temp;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    while(getchar()!='\n');
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d", &a[i]);

    }
    for(j=0;j<n;j++){
        for(k=0;k<n-j-1;k++){
            if(a[k]>a[k+1]){
                temp=a[k];
                a[k]=a[k+1];
                a[k+1]=temp;
            }
        }
    }
    for(k=0;k<n;k++){
        printf("%d",a[k]);
    }



    return 0;
}
