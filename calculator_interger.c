#include <stdio.h>

int insert(){

    int a;

    printf("insert the number:");
    scanf("%d",&a);

    return a;
}

int addSubb(int a, int b){
    return a+b;
}

int multiplication(int a, int b){
    return a*b;
}
int division(int a, int b){
    return a/b;
}

int main(){

    int choice;
    int result;

    printf("\nCalculator in C \n\n");

    printf("Choice the operation:\n");
    printf("Add/sub - 1\n");
    printf("Multiplication - 2\n");
    printf("Division - 3\n\n");

    printf("Choice:");
    scanf("%d", &choice);


    int number1=insert();
    int number2=insert();

    if (choice==1){
    
        result = addSubb(number1,number2);

        printf("Result: %d\n",result);
    }
    else if (choice==2){

        result = multiplication(number1,number2);

        printf("Result: %d\n",result);
    }
    else if (choice==3){

        result = division(number1,number2);

        printf("Result: %d\n",result);
    }
    else{
        printf("ERROR");
    }
    
}