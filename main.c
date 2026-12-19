#include<stdio.h>
int main(){
    int choice;
    float temperature,converted;
    printf("=====TEMPERATURE CONVERTER=====\n");
    printf("\t1.Celsius to Fahrenheit\n");
    printf("\t2.Fahrenheit to Celsius\n");
    printf("Enter your choice (1 or 2) :");
    scanf("%d",&choice);
    if(choice==1){
        printf("Enter Temperature in Celsius:");
        scanf("%f",&temperature);
        converted=(temperature*9.0/5.0)+32.0;
        printf("%.2f Celsius = %.2f Fahrenheit\n",temperature,converted);
}
    else if(choice==2){
        printf("Enter temperature in Fahrenheit:");
        scanf("%f",&temperature);
        converted=(temperature-32.0)*5.0/9.0;
        printf("%.2f Fahrenheit = %.2f Celsius\n",temperature,converted);
    }
    else{
        printf("Invalid Choice! Please run the program again and enter 1 or 2.\n");
    }
    return 0;
}
    
