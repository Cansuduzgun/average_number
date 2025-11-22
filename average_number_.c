#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){
int exam_number,score,i,average_score,total_score=0;

printf("Please enter the exam number that you want to take average all of them : ");
scanf("%d",&exam_number);
if(exam_number<1){
  printf("Please enter a exam number at least 1");
}
for (int i=1;i<=exam_number;i++){
  printf("Please enter your %d. exam score:",i);
  scanf("%d",&score);
  total_score += score;
}
average_score = total_score/exam_number;
printf("Your average score is %d out of %d exam(s)",average_score,exam_number);

















 return 0;
  }










