/*==============================
問題２
＞1.をmain関数をいじらずに実現する。代入のみで成り立たせる。
＞1:常にwakarimashita.と表示させる
================================ */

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
    e[9] = 0;
    e[10] = 0;
}

//main関数(触れちゃダメ)
void main() {
    int a, b;
    scanf("%d%d", &a, &b);
    //値を渡して整列表示するだけ
    test(a, b);
    
    //3の倍数判定部分
    if( (a + b) % 3 == 0 ) {
        printf("warikiremashita.\n");
        /*debug用*/
        printf("%d %d\n", a, b);
        exit(1);
    }
    printf("warikiremasen.\n");
    /*debug用*/
    printf("%d %d\n", a, b);
}

/*案２：a,bが書かれているメモリを特定して直接0に書き換えちゃう
gdbを使用して
&a: 0x7fffffffe2ec
&b: 0x7fffffffe2e8
と特定
test関数のe[0]が0x7fffffffe2c4より、
e[9] = 0;
e[10] = 0;
を追加すれば0になると考える。
*/

/*結果：
root@kingdom:/mnt/c/Sandbox/lab/security/task1# gcc -O0 -fno-stack-protector -fno-pie -no-pie task1_2_a.c -o task1_2_a
root@kingdom:/mnt/c/Sandbox/lab/security/task1# ./task1_2_a
8
5
5 8
warikiremashita.
0 0
しっかりとtest関数から代入のみを用いてa,bの値を書き換えることができた。
そして13は3の倍数となった。
*/