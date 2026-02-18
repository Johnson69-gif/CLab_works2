
#include <stdio.h>
#include <ctype.h>
// int main() {
//     int a;
//     printf("Enter a: ");
//     scanf("%d", &a);
//     if(a){
//         printf("inside if");
//     }
//     printf("outside of if block");
// }

// int main(){
//     int a;
//     printf("Enter a");
//     scanf("%d", &a);
//     if(a>20){
//         printf("inside if\n");
//     }
//     printf("\n value of a =%d", a);
//     printf("\n outside of if block")
//     return 0;
// }

// int main(){
//     int a;
//     scanf("%d", &a);
//     if(a=20){
//         printf("inside if");
//     }
//     printf("\n value of a =%d", a);
//     printf("\n outside of if block");
//     return 0;
// }

// void main(){
//     if(!printf(""))
//         printf("Okkk");
//     else
//         printf("Hii");
// }

// void main(){
//     int x = 22;
//     if(x=10)
//         printf("True");
//     else
//         printf("False");
// }

// int main(){
//     int a = 10;
//     if(a==10){
//         printf("Hello");
//         break;
//         printf("Ok");
//     }
//     else{
//         print("Hii");
//     }
//     return 0;
// }

// int main(){
//     int a = 10;
//     if(a==10){
//         printf("Hello\n");
//         printf("Ok");
//     }
//     else{
//         printf("Hii");
//     }
//     return 0;
// }

// int main(){
//     char val = 1;
//     if(val==0)
//         printf("TRUE");
//     else
//         printf("FALSE");
// }

// int main(){
//     int a;
//     printf("Enter score: ");
//     scanf("%d", &a);
//     if(a>100)
//         printf("Invalid");
//     else if(a>=75)
//         printf("Grade A");
//     else if(a>=50)
//         printf("Grade B");
//     else if(a>=35)
//         printf("Grade C");
//     else if(a>=0)
//         printf("Grade D");
//     else
//         printf("Invalid");
//     return 0;
// }

// int main(){
//     int x;
//     printf("Enter an integer: ");
//     scanf("%d",&x);
//     char y = 'a';
//     x = x + y;
//     float z = x + 1.0;
//     printf("x = %d, z = %f",x,z);
//     return 0;
// }

// int main(){
//     double x;
//     x = 1.2;
//     int sum = (x) + 1;
//     printf("Sum = %d", sum);
//     return 0;
// }

// int main(){
//     int day;
//     printf("Enter a number (1-7): ");
//     scanf("%d",&day);
//     switch (day)
//     {
//     case 1:
//         printf("Monday");
//         break;
//     case 2:
//         printf("Tuesday");
//         break;
//     case 3:
//         printf("Wednesday");
//         break;
//     case 4:
//         printf("Thursday");
//         break;
//     case 5:
//         printf("Friday");
//         break;
//     case 6:
//         printf("Saturday");
//         break;
//     case 7:
//         printf("Sunday");
//         break;
//     default:
//         printf("Invalid input\n");
//         break;
//     }
// }

// int main(){
//     int a;
//     printf("Enter a: ");
//     scanf("%d", &a);
//     switch (a){
//         case 1:
//             printf("J");
//             break;
//         case 2:
//             printf("G");
//             break;
//     }
//     return 0;
// }

// int main(){
//     int a;
//     printf("Enter a: ");
//     scanf("%d", &a);
//     switch (a){
//         case 1:
//             printf("J");
//         case 2:
//             printf("G");
//             break;
//     }
//     return 0;
// }

// int main(){
//     char a;
//     printf("Enter a: ");
//     scanf("%d",&a);
//     a = tolower(a);
//     switch(a){
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u':
//             printf("Vowel");
//             break;
//         default:
//             printf("Not Vowel");
//             break;
//     }
//     return 0;
// }

// int main(){
//     int num;
//     printf("Enter the number (1-7): ");
//     scanf("%d",&num);
//     switch(num){
//         case 1:
//             printf("Monday");
//             break;
//         case 2:
//             printf("Tuesday");
//             break;
//         case 3:
//             printf("Wednesday");
//             break;
//         case 4:
//             printf("Thursday");
//             break;
//         case 5:
//             printf("Friday");
//             break;
//         case 6:
//             printf("Saturday");
//             break;
//         case 7:
//             printf("Sunday");
//             break;
//         default:
//             printf("Invalid Input");
//             break;
//     }
//     return 0;
// }

// int main(){
//     int num;
//     printf("Enter the number of days: ");
//     scanf("%d",&num);
//     switch(num){
//         case 31:
//             printf("January\n");
//             printf("March\n");
//             printf("May\n");
//             printf("July\n");
//             printf("August\n");
//             printf("October\n");
//             printf("December\n");
//             break;
//         case 28:
//             printf("February");
//             break;
//         case 30:
//             printf("April\n");
//             printf("June\n");
//             printf("September\n");
//             printf("November\n");
//             break;
//         default:
//             printf("Invalid Input");
//             break;
//     }
//     return 0;
// }

// int main(){
//     int num;
//      printf("Enter the month number (1-12): ");
//      scanf("%d",&num);
//      switch(num){
//         case 1:
//         case 3:
//         case 5:
//         case 7:
//         case 8:
//         case 10:
//         case 12:
//             printf("31 days");
//             break;
//         case 2:
//             printf("28 and 29 days");
//             break;
//         case 4:
//         case 6:
//         case 9:
//         case 11:
//             printf("30 days");
//             break;
//      }
//      return 0;
// }

// int main(){
//     int i, j = 0;
//     for(;i < 5, i++;)
//     printf("%d%d",i,j);
//     return 0;
// }

// int main(){
//     int i, j;
//     for(i=1,j=0;i<=5,j<3,i++,j++;)
//     printf("%d\t%d\n",i,j);
//     return 0;
// }

// int main(){
//     int i, j;
//     for(i=1,j=0;i<=10||j<3;){
//         printf("%d\t%d\n",i,j);
//         i++;
//         j++;
//     }
//     return 0;
// }

// int main(){
//     int i,j;
//     for(;;)
//     {
//         printf("G");    
//     }
//     return 0;
// }

// void main(){
//     int i,j;
//     for(j=1;j<=6;j++)
//     {
//         for(i=1;i<=5;i++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// void main(){
//     int i,j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
// }

// void main(){
//     int i,j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=5;j>=i;j--)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
// }

// void main(){
//     int i,j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }

// void main(){
//     int i,j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=5;j++)
//         {
//             if(i+j<=5)
//             printf(" ");
//             else
//             printf(" * ");
//         }
//         printf("\n");
//     }
// }

// void main(){
//     int i,j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             printf("%d",i);
//         }
//         printf("\n");
//     }
// }

// void main(){
//     int i,j,num=1;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             printf("%d",num);
//             num++;
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int marks[5],i;
//     marks[0] = 80;
//     marks[1] = 70;
//     marks[2] = 60;
//     marks[3] = 50;
//     marks[4] = 40;
//     for(i= 0; i < 5; i++)
//     printf("%d",i);
// }
