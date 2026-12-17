# include <stdio.h>

int main(){
    float celcius;                     //variable declaration
    printf("Enter temperature in celcius:");    
    scanf("%f",&celcius);           //Storing user input in variable as celcius 

    float Fahrenheit;              //variable declaration
    Fahrenheit = (celcius*9/5) + 32;                           //storing the value in fahrenheit after converting from celcius
    printf("Temperature in Fahrenhheit is: %f F", Fahrenheit);               //printing the value of fahrenheit

    return 0;                                                              //program are executed successfully
}