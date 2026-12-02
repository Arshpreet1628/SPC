#include <stdio.h>
int main()
{
    // int x;
    // scanf("%d" ,&x);
    // switch(x)
    // {
    //     case 1:
    //     printf("Sunday\n");
    //     break;
    //     case 2:
    //     printf("Monday\n");
    //      break;
    //     case 3:
    //     printf("Tuesday\n");
    //      break;
    //      case 4:
    //     printf("Wednesday\n");
    //      break;
    //     case 5:
    //     printf("Thursday\n");
    //      break;
    //     case 6:
    //     printf("Friday\n");
    //      break;
    //     case 7:
    //     printf("Saturday\n");
    //      break;

    //     default:
    //     printf("invalid\n");
    // } ;
    //  int x;
    //  printf("Enter your choice:");
    //  scanf("%d" ,&x);
    //  int y;
    //  printf("Enter quantity:");
    //  scanf("%d" ,&y);
    //  switch(x){
    //     case 1:
    //     printf("Item:Pizza\n");
    //     printf("price=250rs\n");
    //     printf("bill = Rs.%d\n",250*y);
    //     break;
    //     case 2:
    //     printf("Item:Burger\n");
    //     printf("price=150rs\n");
    //     printf("bill = Rs.%d\n",150*y);
    //      break;
    //     case 3:
    //     printf("Item:Sandwich\n");
    //     printf("price=120rs\n");
    //     printf("bill = Rs.%d\n",120*y);
    //      break;
    //      case 4:
    //     printf("Item:Pasta\n ");
    //     printf("price=200rs\n");
    //     printf("bill = Rs.%d\n",200*y);
    //      break;

    //  } ;
     int x;
     printf("Enter first number:");
     scanf(" %d" ,&x);

     int y;
     printf("Enter second number:");
     scanf(" %d" ,&y);

     char op;
     printf("Enter operator:");
     scanf(" %c", &op);// leave space before%c bcoz of buffer 

     switch(op){
        case '+':
        printf("Result: %d\n", x+y);
        break;
        case '-':
        printf("Result: %d\n", x-y);
        break;
        case '*':
        printf("Result: %d\n", x*y);
        break;
        case '/':
        printf("Result: %d\n", x/y);
        break;
        case '%':
        printf("Result: %d\n", x%y);
        break; 
     }


    return 0;
}