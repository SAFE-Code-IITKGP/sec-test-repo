// 1. CWE-120 - Buffer Overflow
//code example
#include <stdio.h>
#include <string.h>

int main() {
    char buf[16];
    /* Vulnerable: no bounds check */
    strcpy(buf, "This string is way longer than sixteen bytes");
    printf("buf: %s\n", buf);
    return 0;
}
