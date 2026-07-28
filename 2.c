#include <stdio.h>


int main()
{
    int i;
    float k;
    char j;
   
    printf("Enter any number: ");
    scanf("%d", &i);
    
    printf("Enter any float number: ");
    scanf("%f", &k);
    
    printf("Enter any Character: ");
    scanf(" %c", &j);
    
    printf("\nInput Data is:\n");
    printf("Number is: %d\n", i);
    printf("Float number is: %.2f\n", k);
    printf("Character is: %c\n", j);
    
  
    return 0;
}