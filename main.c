#include <stdio.h>

int main(void) {
    int hal;
    scanf("%d", &hal);
    int f105 = !(hal < 0 || (hal >= 10 && hal < 12) || hal >= 15);// ゼロより小いさく、10以上12未満、15以上の場合はNGが表示
    if (f105 == 1) {
        printf("OK");//OK
    } else {
        printf("NG");
    }

    return 0;
}