#include <stdio.h>

char changeCase(char c) {
    if (c >= 'A' && c <= 'Z')
        return c + 32; // 轉成小寫
    else if (c >= 'a' && c <= 'z')
        return c - 32; // 轉成大寫
    else
        return c;      // 非字母不變
}

int main(void) {
    char ch;
    printf("Enter a letter: ");
    scanf(" %c", &ch);
    printf("Changed case: %c\n", changeCase(ch));
    return 0;
}
