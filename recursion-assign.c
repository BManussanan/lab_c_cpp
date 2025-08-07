#include <stdio.h>
#include <stdlib.h>

int a(int n) {
    int result;
    if (n == 0) {
        result = 2;
    } else {
        result = 3 + a(n - 1);
    }
    return result;
}

int main() {
    int num = 5;
    int ans = a(num);
    printf("a(%d) = %d\n", num, ans);

    return 0;
}
