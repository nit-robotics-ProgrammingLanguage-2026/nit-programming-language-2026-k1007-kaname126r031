#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j].score > arr[i].score ||
                (arr[j].score == arr[i].score &&
                 arr[j].id < arr[i].id))
            {
                Record temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
 for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }
    return 0;
}
