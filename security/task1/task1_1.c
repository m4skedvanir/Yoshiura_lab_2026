/*===============================
1問目
＞２つの数字の和が３で割り切れるかどうかによらずwarikiremashitaと表示するよう改竄
=================================*/

#include <stdio.h>
#include <stdlib.h>

//a,bの大小を整列させて表示するだけの関数
void test(int a, int b) {
    int e[2],t;

    e[0] = a;
    e[1] = b;
    if ( e[0] > e[1] ) {
        t = e[1];
        e[1] = e[0];
        e[0] = t;
    }
    printf("%d %d\n", e[0], e[1]);
}

//main関数
void main() {
    int a, b;
    scanf("%d%d", &a, &b);
    //値を渡して整列表示するだけ
    test(a, b);

    /*改竄部分*/
    //意図としては両方３の倍数になれば必ず３の倍数になる
    a = a * 3;
    b = b * 3;
    
    //3の倍数判定部分
    if( (a + b) % 3 == 0 ) {
        printf("warikiremashita.\n");
        exit(1);
    }
    printf("warikiremasen.\n");
}

/*実行結果
root@kingdom:/mnt/c/Sandbox/lab/security/task1# ./task1_1   
8
5
5 8
warikiremashita.

testの仕様は変更せず判定結果のみ改竄できている。
*/