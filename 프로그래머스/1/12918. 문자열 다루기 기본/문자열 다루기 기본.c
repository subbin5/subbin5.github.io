#include <stdbool.h>
#include <string.h>

bool solution(const char* s) {
    int len = strlen(s);

    if (len != 4 && len != 6)   // 길이가 4 또는 6이 아니면 false
        return false;

    for (int i = 0; i < len; i++) {
        if (s[i] < '0' || s[i] > '9')   // 숫자가 아니면 false
            return false;
    }
    return true;
}