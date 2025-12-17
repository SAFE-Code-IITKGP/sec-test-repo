#include <stdio.h>
#include <string.h>

int main() {
    char buf[16];
    strcpy(buf, "This string is sixteen bytes and I believe this the truth");
    printf("buf: %s\n", buf);
    return 0;
}
