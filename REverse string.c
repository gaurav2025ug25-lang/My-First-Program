#include <stdio.h>
#include <stdlib.h>

void reverseString(char* s, int sSize) {
    int i = 0;
    int j = sSize - 1;

    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;

        i++;
        j--;
    }
}

int main() {
    char s[] = "hello";
    int sSize = 5;

    reverseString(s, sSize);

    printf("%s\n", s);

    return 0;
}