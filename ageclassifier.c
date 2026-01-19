#include <stdio.h>

int main() {

    while (1) 
    {
        printf("Enter your age (nothing to exit): ");
        int age;
        scanf("%d", &age);

        if (age < 0) 
        {
            printf("Age cannot be negative.\n");
            continue;
        }
        
        if (age < 13) 
        {
            printf("You are a child.\n");
        } 
        else if (age < 20) 
        {
            printf("You are a teenager.\n");
        } 
        else if (age < 60) 
        {
            printf("You are an adult.\n");
        } 
        else if (age >= 60) 
        {
            printf("You are a senior citizen.\n");
        }
        else 
        {
            break;
        }

        printf("\nThank you for using the age classifier.\n\n");
    }

    return 0;
}