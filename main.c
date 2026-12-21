#include <stdio.h>

#define ITEM_COUNT 5

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[ITEM_COUNT];
    Item *item_ptr = items;

    for (int index = 0; index < ITEM_COUNT; index++)
    {
        Item *current = item_ptr + index;
        if (scanf("%d %d %d", &current->id, &current->price, &current->qty) != 3)
        {
            return 1;
        }
    }

    int total = 0;
    int max_val = item_ptr->price * item_ptr->qty;
    int max_id = item_ptr->id;

    for (int index = 0; index < ITEM_COUNT; index++)
    {
        Item *current = item_ptr + index;
        int val = current->price * current->qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = current->id;
        }
    }

    printf("total=%d max_id=%d\n", total, max_id);
    return 0;
}