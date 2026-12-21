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
    Item *current = items;

    /* 5件の商品データをポインタ経由で読み込み、合計金額と最大在庫金額の商品を求める */
    long long total_amount = 0;
    long long max_stock_value = 0;
    int best_id = 0;

    for (int index = 0; index < ITEM_COUNT; index++)
    {
        Item *item_ptr = current + index;

        if (scanf("%d %d %d", &item_ptr->id, &item_ptr->price, &item_ptr->qty) != 3)
        {
            return 1;
        }

        long long stock_value = (long long)item_ptr->price * (long long)item_ptr->qty;
        total_amount += stock_value;

        if (index == 0 || stock_value > max_stock_value)
        {
            max_stock_value = stock_value;
            best_id = item_ptr->id;
        }
    }

    /* 元の入出力仕様に合わせて合計金額と最大在庫金額の商品 ID を出力する */
    printf("%lld %d\n", total_amount, best_id);

    return 0;
}