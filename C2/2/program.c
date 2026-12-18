#include <stdio.h>

struct Item
{
    float price;
    short count;
};

void ClearInputBuffer(void);
float CalculateTotal(struct Item item);
void PriceDisc(float total);
void ChangeCount(struct Item *item, int count);
int main(void)
{
    bool isRunning = true;
    float orderTotal = 0.0f;
    short itemCount = 0;
    struct Item items[10];
    do
    {

        struct Item item;
        bool isError = false;

        printf("Price: ");
        if (scanf(" %f", &item.price) != 1 || item.price <= 0)
        {
            printf("Error of input\n");
            isError = true;
            ClearInputBuffer();
        }
        if (!isError)
        {
            printf("Price: %.2f\n", item.price);

            printf("Count of the goods: ");
            if (scanf(" %hd", &item.count) != 1 || item.count <= 0)
            {
                printf("Error of count input\n");
                isError = true;
                ClearInputBuffer();
            }
        }
        if (!isError)
        {
            printf("Count: %hd\n", item.count);
            items[itemCount] = item;
            itemCount++;
            if (itemCount >= 10)
            {
                printf("\nCart is full\n");
                break;
            }
        }

        printf("\nDO you want to persue more?(10 max) 1 - yes, anithing else - no: ");
        char again;
        if (scanf(" %c", &again) != 1)
        {
            isRunning = false;
        }
        else if (again == '1')
        {
            printf("\nOne more time\n\n");
        }
        else
        {
            isRunning = false;
        }

    } while (isRunning);

    int itemNumber;
    printf("Wich count do you want to change?(0 to skip)\n");
    if (scanf("%d", &itemNumber) != 1)
    {
        printf("Error of input\n");
    }
    else if (itemNumber == 0)
    {
        printf("Skipped...\n");
        
    }
    else if (itemNumber >= 1 && itemNumber <= itemCount)
    {
        printf("Your count is: %hd\n", items[itemNumber - 1].count);
        printf("Your change is: ");
        int change;
        if (scanf("%d", &change) != 1 || change <= 0)
        {
            printf("Error of change\n");
        }
        else
        {
            ChangeCount(&items[itemNumber - 1], change);
        }
    }
    else
    {
        printf("There is no such item.\n");
    }

    for (int i = 0; i < itemCount; i++)
    {
        float total = CalculateTotal(items[i]);
        orderTotal += total;

        printf("Item %d: %.2f\n", i + 1, total);
    }

    PriceDisc(orderTotal);
    printf("Count of items: %hd\n", itemCount);
    return 0;
}
float CalculateTotal(struct Item item)
{
    return item.price * item.count;
}
void PriceDisc(float orderTotal)
{
    if (orderTotal < 500)
    {
        printf("Total check: %.2f\n", orderTotal);
    }
    else
    {
        printf("Total check(10per discount): %.2f\n", orderTotal * 0.9);
    }
}
void ChangeCount(struct Item *item, int count)
{
    item->count = count;
}
void ClearInputBuffer(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
    }
}