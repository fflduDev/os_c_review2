#include <stdio.h>
  
char* nameReturn2(); 
 
int main()
{ 
    char* name2 = nameReturn2();
    printf("The name2 returned ( note the format specifier ): %s\n", name2);
}

 
// Notice the ��6� ( or whatever you get ) line at the end, 
// which indicates that the memory that was first taken by the string 
// now has been cleared and there’s other random data in that memory. 
// So we don’t get the original string back.

char* nameReturn2(){
    char str2[10]  = "Herbert";
    return str2;
}
