#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        scanf("%d %d %d", &items[i].id, &items[i].price, &items[i].qty);
    }

    int total = 0;
    int max_val = items[0].price * items[0].qty;
    int max_id = items[0].id;

    for (i = 0; i < 5; i++)
    {
        int val = items[i].price * items[i].qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = items[i].id;
        }
    }

    printf("total=%d max_id=%d\n", total, max_id);
    return 0;
}
