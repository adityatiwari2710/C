// Implementation of strcpy()

#include<stdio.h>
#include<string.h>
int main(){
    char s1[]="Hello";
    char s2[20];
    int i=0;
    while(s1[i]!='\0'){
    s2[i]=s1[i];
    i++;
    }
    s2[i]='\0';
    printf("String is %s",s2);
    return 0;
}

// implementation of strcat()
int main(){
    char s1[]="Hello";
    char s2[]="World";
    int i=0,j=0;
    while(s1[i]!='\0'){
        i++;
    }
    while(s2[j]!=0){
        s1[i]=s2[j];
        i++;
        j++;

    }
    printf("The String is: %s",s1);
    return 0;
}

write program to reverse a string without using inbuilt function
int main(){
    char s[]="Hello";
    int i=0;
    while(s[i]!='\0'){
      i++;
    }
    s[i]='\0';
    for(i=i-1;i>=0;i--){
    printf("%c",s[i]);
    }
    return 0;
}

// write a program to check whether the given string is palindrome or not
int main(){
    char s[]="Hello";
    char b[100];
    int i =0,j=0;
    while(s[i]!='\0'){
        i++;
    }
    s[i]='\0';
    for(i=i-1;i>=0;i--){
        b[j]=s[i];
        j++;
    }
       b[j]='\0';

       if(strcmp(s,b)==0){
        printf("Palindrome");
       }
       else
       printf("Not Palindrome");
return 0;
}