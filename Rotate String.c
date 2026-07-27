#include <stdbool.h>
#include <string.h>

bool rotateString(char* s, char* goal) {
    int n = strlen(s);
    int m = strlen(goal);

    if (n != m) {
        return false;
    }

    for (int shift = 0; shift < n; shift++) {
        int match = 1;

        for (int i = 0; i < n; i++) {
            if (s[(i + shift) % n] != goal[i]) {
                match = 0;
                break;
            }
        }

        if (match) {
            return true;
        }
    }

    return false;
}