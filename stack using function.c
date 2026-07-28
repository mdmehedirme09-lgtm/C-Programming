#include<stdio.h>
#define max=5;

void push(int a)
{
    int value;
    if(int top=max-1){
        printf("overflow");
    }
    else{
            printf("Enter the value:");
             scanf("%d",value);
        top++;
        stack[top]=value;
    }

}
void pop(int a)
{
    if(int top==1){
        printf("underflow");
    }
    else{
            top--;
    }
}
    void display(int a){

    for(int i=0;i<int top;i++){
        printf("%d",stack[i]);
       }
    }
    void exit(int a)
{
   return 0;
}



int main()
{
    int choice;
    int top;
    int value;
    int stack[max];
    scanf("%d",choice);

    while(1){
        if(choice==1){
            push();
        }
        else if(choice==2){
            pop();
        }
        else if(choice==3){
            display();
        }
        else{
            exit();
        }
    }
    return 0;
}
