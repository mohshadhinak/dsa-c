#include <stdio.h>
void ins_at_beg(int arr[], int *n)
{
    if (*n == 10)
    {
        printf("ARRAY OVERFLOW\n");
        return;
    }
    int num, i;
    printf("ENTER THE NUMBER TO INSERT AT BEGINNING:");
    scanf("%d", &num);
    for (i = *n - 1; i >= 0; i--)
        arr[i + 1] = arr[i];
    arr[0] = num;
    (*n)++;
}
void ins_at_any_pos(int arr[], int *n)
{
    if (*n == 10)
    {
        printf("ARRAY OVERFLOW\n");
        return;
    }
    int pos, num;
    printf("ENTER THE POSITION TO INSERT:");
    scanf("%d", &pos);
    if (pos < 1 || pos > *n + 1)
    {
        printf("INVALID POSITION\n");
        return;
    }
    printf("ENTER THE NUMBER TO INSERT AT ANY POSITION:");
    scanf("%d", &num);
    for (int i = *n - 1; i >= pos - 1; i--)
        arr[i + 1] = arr[i];
    arr[pos - 1] = num;
    (*n)++;
}
void ins_at_end(int arr[], int *n)
{
    if (*n == 10)
    {
        printf("ARRAY OVERFLOW\n");
        return;
    }
    int num;
    printf("ENTER THE NUMBER TO INSERT AT END:");
    scanf("%d", &num);
    arr[*n] = num;
    (*n)++;
}
void dlt_at_beg(int arr[], int *n)
{
    if (*n == 0)
    {
        printf("UNDERFLOW\n");
        return;
    }
    for (int i = 0; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}
void dlt_at_any_pos(int arr[], int *n)
{
    if (*n == 0)
    {
        printf("UNDERFLOW\n");
        return;
    }
    int pos;
    printf("ENTER THE POSITION TO DELETE:");
    scanf("%d", &pos);
    if (pos < 1 || pos > *n)
    {
        printf("INVALID POSITION\n");
        return;
    }
    for (int i = pos - 1; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}
void dlt_at_end(int arr[], int *n)
{
    if (*n == 0)
    {
        printf("UNDERFLOW\n");
        return;
    }
    (*n)--;
}
void traverse(int arr[], int *n)
{
    if (*n == 0)
    {
        printf("UNDERFLOW\n");
        return;
    }
    else
    {
        printf("ARRAY ELEMENTS\n");
        for (int i = 0; i < *n; i++)
            printf("%d ", arr[i]);
    }
}
int main()
{
    int n, i, ch, arr[10];
    void (*ptr[8])(int[], int *) = {ins_at_beg, ins_at_any_pos, ins_at_end, dlt_at_beg, dlt_at_any_pos, dlt_at_end, traverse};
    printf("ENTER THE NUMBER OF ELEMENTS:");
    scanf("%d", &n);
    if (n > 10)
    {
        printf("ARRAY OVERFLOW\n");
        return 0;
    }
    printf("ENTER %d NUMBERS:", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    while (1)
    {
        printf("\n0.INSERT AT BEGINNING\n1.INSERT AT ANY POINT\n2.INSERT AT END\n3.DELETE AT BEGINNING\n4.DELETE AT ANY POINT\n5.DELETE AT END\n6.TRAVERSE\n7.EXIT\nENTER THE CHOICE:");
        scanf("%d", &ch);
        if (ch < 0 || ch > 7)
        {
            printf("INVALID POSITION\n");
            return 0;
        }
        if (ch == 7)
            return 0;
        (ptr[ch])(arr, &n);
    }
    return 0;
}