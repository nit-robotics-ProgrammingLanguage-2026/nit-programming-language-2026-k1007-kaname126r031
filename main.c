#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Data;

int cmp(const void *a, const void *b)
{
    Data *x = (Data *)a;
    Data *y = (Data *)b;

    if (x->score != y->score) {
        return y->score - x->score;   // score降順
    }

    return x->id - y->id;             // id昇順
}

int main(void)
{
    int n;
    Data data[20];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &data[i].id, &data[i].score);
    }

    qsort(data, n, sizeof(Data), cmp);

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", data[i].id, data[i].score);
    }

    return 0;
}