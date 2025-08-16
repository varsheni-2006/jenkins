#include <stdio.h>

int a = 30;   // global variable
int b = 40;   // global variable
int c = 30 + 40; // initialized globally

int main() {
    printf("%d", c);  // valid: inside main()
    return 0;
}
