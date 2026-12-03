#include<stdio.h>
int main(){
    float weight,height,BMI;
    printf("enter the value of weight and height");
    scanf("%f%f",&weight,&height);
    BMI=weight/(height*height);
    if (BMI<18.5)
    {
        /* code */printf("you are under weight,your BMI is %.3f",BMI);
    
    }
    else if(18.5<BMI||BMI<24.9){
    printf("you have a healthy weight,your BMI is %.3f",BMI);
    }
    else if(25.0<BMI||BMI<29.9){
        printf("you are over weight,your BMI is %.3f,",BMI);
    }
    else
    {
        printf("obesity,your BMI is %.3f",BMI);
    }

    

}