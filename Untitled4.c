#include <stdio.h>

void main()
{
    int i[10], a;
    
    printf("Input any 10 Numbers:\n");
    for(a = 0; a < 10; a++)
    {
        scanf("%d", &i[a]);
    }
    
    printf("\nThe 10 numbers you entered are:\n");
    for(a = 0; a < 10; a++)
    {
        printf("%d ", i[a]);
    }
    getch();
}