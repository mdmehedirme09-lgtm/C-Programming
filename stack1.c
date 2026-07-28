#define max 5
#include<stdio.h>

int main()
{
    int stack[max];
    int value;
    int choice;
    int top=-1;
    while(1)
        {
        printf("1.Push\n");
        printf("2.Pop\n");
        printf("3.Print array\n");
        printf("4.Exit\n");
        printf("Enter your choice:\n");
        scanf("%d",&choice);

        //switch(choice){

       // case 1:
       if(choice==1)
       {
        if(top==max-1)
            printf("Overflow");
        else
            {
            printf("Enter the push element:\n");
            scanf("%d",&value);
            top++;
            stack[top]=value;

            }
       }
//break;
  //      case 2:
       else if(choice==2)
       {
           if(top==-1)
            printf("Underflow");
        else
            top--;
           }

//        break;
  //      case 3
  else if(choice==3)
  {
      for(int i=0;i<=top;i++)
        {
            printf("top=%d\n",top);
            printf("%d ",stack[i]);
           }
        //   break;

        //
  }
  else
    printf("Exiting");
        }
    return 0;
}
