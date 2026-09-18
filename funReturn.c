#include <stdio.h>
 
char* nameReturn();  
 
int main()
{ 
    char* name = nameReturn();
    printf("The name returned ( note the format specifier ): %s\n", name);
 
}

char* nameReturn(){
    char* str = "Flavio" ;
    return str;
}
 
