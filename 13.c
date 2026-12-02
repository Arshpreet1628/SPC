#include<stdio.h>
int main()
{
    char character;
    printf("Enter character : ");
    scanf("%c",&character);
    if(character>='A' && character<='Z'){
        printf("\nuppercase");
    }else if(character>='a' && character<='z'){
        printf("\n lowercase");
    } else{
        printf("Not an Alphabet");
    }

    


    return 0;
}