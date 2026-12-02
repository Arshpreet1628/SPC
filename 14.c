#include<stdio.h>
int main(){
    char ch;
    printf("Enter ch: ");
    scanf("%c",&ch);

    (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')? printf("Vowel"): printf("consonant");
    return 0;
    
}



