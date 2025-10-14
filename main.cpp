#include <stdio.h>

// 再帰的な賃金体系の計算
int Recursive(int kyuuryou, int zikan, int kotei) {
    if (kyuuryou >= kotei) {
        printf("%d時間後に再帰的な賃金体系の方が得になります。\n", zikan);
        return zikan;
    }

    // 現在の時給と比較基準を表示
    printf("現在の時給: %d円、比較基準: %d円（%d時間目）\n", kyuuryou, kotei, zikan + 1);

    // 次の時給を計算（前の時給 × 2 ? 50）
    kyuuryou = kyuuryou * 2 - 50;

    // 再帰的に次の時間の計算を行う（固定給も1時間分増やす）
    return Recursive(kyuuryou, ++zikan, kotei + 1226);
}

int main() {
    int saiki = 100;     // 再帰的な初期時給
    int ippan = 1226;    // 一般的な時給
    int zikan = 0;       // 経過時間（初期値）

    // 再帰関数の呼び出し
    int result = Recursive(saiki, zikan, ippan);

    return 0;
}