
#include <stdio.h>

int main(void)
{
    int numbers[100];
    int count, target;
    int left, right;

    if (scanf("%d", &count) != 1)
        return 0;

    if (count < 1 || count > 100)
        return 0;

    for (int i = 0; i < count; i++)
    {
        if (scanf("%d", &numbers[i]) != 1)
            return 0;
    }

    if (scanf("%d", &target) != 1)
        return 0;

    left = 0;
    right = count - 1;

    // 探索範囲に要素が残っている間は繰り返す
    while (left <= right)
    {
        int middle = left + (right - left) / 2;

        if (numbers[middle] == target)
        {
            printf("%d\n", middle);
            return 0;
        }

        if (numbers[middle] < target)
            left = middle + 1;
        else
            right = middle - 1;
    }

    // 対象の値が見つからなかった場合
    printf("-1\n");
    return 0;
}
