#include<stdio.h>
int main(){
    char ch;
    printf("enter alphabet :");
    scanf("%c", &ch);

    if(ch>='A' && ch<='Z'){
        ch=ch+('a'-'A');
    }
    switch(ch){
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        printf("%c is a vowel");
        break;
        default:
        if(ch>='a' && ch<='z')
        printf("%c is a consonant\n",ch);
        else
        printf("please enter a alphabet");
    }
    return 0;
}
