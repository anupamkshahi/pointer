// #include<stdio.h>
// int main()
// {
//     /*
//     print a multiplication of a number entered by the user in pretty form
//     Example:
//     Input
//     Enter the number you want multiplication table of:
//     6
//     Output:
//     Table of 6:
//     */
//     int num;
//     int i;
//     int multiplication;
//     printf("Enter the number you want to multiplication of: ");
//     scanf("%d",&num);
//     printf("Table of %d:\n",num);
//     for(int i=1;i<=10;i++){
//         printf("%d*%d=%d\n",num,i,num*i);
//     }
//     return 0;
// }

// // if else
// #include<stdio.h>

// int main(){
//     int age;
//     printf("Enter your age\n");
//     scanf("%d",&age);
//     printf("you have enetred %d as your age\n",age);
//     if(age>=18){
//         printf("you can vote");
//     }
//     else{
//         printf("you cannot vote");
//     }

//     return 0;
// }

// //switch statement
// #include<stdio.h>

// int main(){
//     int age;
//     int marks;
//     printf("enter your age\n");
//     scanf("%d",&age);

//     printf("enter your marks\n");
//     scanf("%d",&marks);

//     switch (age)
//     {
//     case 3:
//         printf("the age is 3");
//         switch (marks)
//         {
//         case 45:
//             printf("your marks is 45");
//             break;

//         default:
//         printf("your marks is not 45");

//         }
//         break;

//         case 13:
//         printf("the age is 13");
//         break;

//         case 23:
//         printf("the age is 23");
//         break;

//     default:
//     printf("the age is not 3, 13 or 23");
//         break;
//     }
//     return 0;
// }



// // do while loop
// #include <stdio.h>

// int main()
// {
//     int num, index = 0;
//     printf("Enter a number\n");
//     scanf("%d", &num);

//     do
//     {
//         printf("%d\n", index + 1);
//         index = index + 1;
//     } while (index < num);
//     return 0;
// }


// //while loop
// #include<stdio.h>
// int main(){
//     int i;
//     while(i<=30){
//         printf("%d\n",i);
//         i += 1;
//     }
//     return 0;
// }


// //for loop
// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=0,j=0;i<8;i++){
//         printf("%d %d\n",i,j);
//     } 
//     return 0;
// }

#include<stdio.h>

int sum(int a,int b){
    return a+b;
}
int main(){
    int a, b, c;
    a=7;
    b=8;
    c=sum(a,b);
    printf("sum is %d\n",c);
    return 0;
}