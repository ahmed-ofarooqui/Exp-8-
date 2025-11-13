// Name - Ahmed Farooqui 
// Div :- D
//Branch :- comp 
//Roll no :- 15
//UIN :- 251P090


#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[i] != '\0') {
        i++;
    }

    printf("Length = %d", i);

    return 0;
}