#include <stdio.h>

void str1();
void str2();

int main() {
   str1();
   str2();
}

// function to demonstrate strings
void str1(){
    char str[15] = "happy new year" ;
    char *ptr = "happy new year" ;
    printf(" %c - first element pointed to by *ptr \n", *ptr ) ;
    printf(" %c - first element of str \n", *str ) ;
    printf(" %s - the full string from ptr \n", ptr) ;
    printf(" %s - the full string from str \n", str) ;
}

// function to demonstrate null terminator and empty characters
void str2(){
    char s1[11] = "Hello";
    char s2[10] = "World";

     for(int i = 0; i < 10; i++){
         printf("%c\n", s1[i]);
     }
     
     printf(" note the gap...\n");

     for(int i = 0; i < 10; i++){
         printf("%c\n", s2[i]);
         // end at the 'end' of the 'string' ( when it finds the \0) 
         if(s2[i] == '\0'){
            printf("Null character found\n");
            break;
         }
     }
   printf(" no gap here..   we didn't print empty chars...\n");
  
}
