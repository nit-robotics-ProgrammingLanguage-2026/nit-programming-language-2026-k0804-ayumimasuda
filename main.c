#include <stdio.h>

/* 入力された整数のビット列を逆順にした値を求める関数 */
void reverse_bits(int *input_number, int *reversed_number)
{
    int current_value = *input_number;
    int result_value = 0;

    /* 下位ビットから順に取り出して逆順に並べる */
    while (current_value > 0)
    {
        result_value = (result_value << 1) | (current_value & 1);
        current_value >>= 1;
    }

    *reversed_number = result_value;
}

int main(void)
{
    int input_number;
    int reversed_number;

    scanf("%d", &input_number);

    /* 0以下は仕様上NG */
    if (input_number <= 0)
    {
        printf("NG");
        return 0;
    }

    /* ビット列を逆順にした値を計算 */
    reverse_bits(&input_number, &reversed_number);

    printf("%d,%d", input_number, reversed_number);

    return 0;
}