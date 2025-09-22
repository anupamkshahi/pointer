#include<stdio.h>
#include<stdlib.h>
int main()
{
    int m,n,i;
    printf("name-Anupam kumari\n");
    printf("uid-21BCS9370\n");
    printf("Enter the size of string :\n");
    scanf("%d",&m);
    char *ptr;
    ptr = (char*) malloc(m*sizeof(char)+1);
    printf("Enter the string :\n");
    for ( i = 0; i <= m; i++)
    {
        scanf("%c",&ptr[i]);
    }
    ptr[i] = '\0';
    printf("String is :\n");
    printf("%s\n",ptr);
    printf("Enter the new size of string :\n");
    scanf("%d",&n);
    ptr = realloc(ptr,n*sizeof(char));
    for ( i = 0; i <= n; i++)
    {
        scanf("%c",&ptr[i]);
    }
    printf("Large string is :\n");
    printf("%s\n",ptr);
    return 0;
}



