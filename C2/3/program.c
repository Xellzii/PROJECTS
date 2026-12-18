#include <stdio.h>

struct Item
{
    float price;
    short count;
};

bool ChangeCount(struct Item *p_item,  short nCount);
int main(void)
{
    struct Item item = {20.15f, 3};

    if (ChangeCount(&item, 5))
    {
        printf("%hd", item.count);
    }
    else
    {
        printf("Error");
    }
}

bool ChangeCount(struct Item *p_item, short nCount)
{
    if (nCount <= 0)
    {
        return false;
    }

    p_item->count = nCount;
    return true;
}
