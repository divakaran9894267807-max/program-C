#include<stdio.h>

int main(){
    
    int id;
    int num1,num2,num3;
    
    
    scanf("%d", &id);
    scanf("%d %d %d", &num1,&num2,&num3);
    
    int total=num1+num2+num3;
    float avg=(num1+num2+num3)/3.0;
    
    printf("Employee ID: %d\n",id);
    printf("Total Score: %d\n",total);
    printf("Average Score: %.2f\n",avg);
    
    if (num1<50 || num2<50 || num3<50){
        printf("Performance Grade: Poor Performance\n");
    }
    else if (avg>=75){
        printf("Performance Grade: Outstanding\n");
    }
    else if (avg>=60){
        printf("Performance Grade: Satisfactory\n");
    }
    else if (avg>50){
        printf("Performance Grade: Needs Improvement\n");
    }

    return 0;
    
    
    
}