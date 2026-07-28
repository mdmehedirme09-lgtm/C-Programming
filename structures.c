#include<stdio.h>

struct time{
  int hour;
  int minute;
  int second;

};

int main()
{
    struct time t[3];
    struct time t1[3];
     int i;
    printf("Enter time 1:\n");
   // for(i=0;i<3;i++){
    scanf("%d %d %d",&t1[0].hour,&t1[1].minute,&t1[2].second);
    // }

   struct time t2[3];
    printf("Enter time2:\n");
    // for(i=0;i<3;i++){
      scanf("%d %d %d",&t2[0].hour,&t2[1].minute,&t2[2].second);
   //  }


    //for(i=0;i<3;i++){
      //if(i=0){
          t[0].hour=t1[0].hour+t2[0].hour;
      if(t[0].hour>12){
        t[0].hour=t[0].hour%12;
      }
      // }
      //if(i=1){
          t[1].minute=t1[1].minute+t2[1].minute;
      if(t[1].minute>60){
        t[1].minute=t[1].minute%60;
        }
      // }
      // if(i=2){
          t[2].second=t1[2].second+t2[2].second;
      if(t[2].second>60){
        t[2].second=t[2].second%60;
         }
      // }
    // }
    printf("The sum of the time is :\n");
    printf("Hours   Minute    Second:\n");
    printf("-------------------------\n");
    printf("%d      %d          %d",t[0].hour,t[1].minute,t[2].second);
    return 0;
}
