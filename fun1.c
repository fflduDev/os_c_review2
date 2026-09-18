#include <stdio.h>
 
int strLen(char * A, int size); 
 

int main()
{

    char str[100] = "happy new year" ;
    int count = strLen(str, 100);
    printf("count: %d\n", count);
}

int strLen(char * A, int size){
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (A[i] == '\0') {
            break;
        }
        count++;
    }
    return count;
}
