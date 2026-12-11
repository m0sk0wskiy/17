#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
void full_array(int* ptrarr, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        ptrarr[i] = rand() % 100;
    }
}
void print_array(int* ptrarr, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%d ", ptrarr[i]);
    }
    printf("\n");
}
void sort_bubble(int* ptrarr, int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (ptrarr[j] > ptrarr[j + 1])
            {
                temp = ptrarr[j];
                ptrarr[j] = ptrarr[j + 1];
                ptrarr[j + 1] = temp;
            }
        }
    }
}
void sort_kokteil(int* ptrarr, int n)
{
    int left = 0;
    int right = n - 1;
    int i, temp;
    while (left < right)
    {
        for (i = left; i < right; i++)
        {
            if (ptrarr[i] > ptrarr[i + 1])
            {
                temp = ptrarr[i];
                ptrarr[i] = ptrarr[i + 1];
                ptrarr[i + 1] = temp;
            }
        }
        right--;
        for (i = right; i > left; i--)
        {
            if (ptrarr[i - 1] > ptrarr[i])
            {
                temp = ptrarr[i - 1];
                ptrarr[i - 1] = ptrarr[i];
                ptrarr[i] = temp;
            }
        }
        left++;
    }
}
void sort_select(int* ptrarr, int n)
{
    int i, j, min, temp;
    for (i = 0; i < n - 1; i++)
    {
        min = i;
        for (j = i + 1; j < n; j++)
        {
            if (ptrarr[j] < ptrarr[min])
            {
                min = j;
            }
        }
        temp = ptrarr[i];
        ptrarr[i] = ptrarr[min];
        ptrarr[min] = temp;
    }
}
void sort_insert(int* ptrarr, int n)
{
    int i, j, key;
    for (i = 1; i < n; i++)
    {
        key = ptrarr[i];
        j = i - 1;
        while (j >= 0 && ptrarr[j] > key)
        {
            ptrarr[j + 1] = ptrarr[j];
            j--;
        }
        ptrarr[j + 1] = key;
    }
}
int main()
{
    setlocale(LC_ALL, "RUS");
    srand((unsigned int)time(NULL));
    int n, i;
    int* arr;
    int* copy;
    printf("Ââåäèòå ðàçìåð ìàññèâà: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Ðàçìåð ìàññèâà äîëæåí áûòü áîëüøå íóëÿ!\n");
        return 1;
    }
    arr = (int*)malloc(n * sizeof(int));
    copy = (int*)malloc(n * sizeof(int));
    if (arr == NULL || copy == NULL)
    {
        printf("Îøèáêà âûäåëåíèÿ ïàìÿòè!\n");
        free(arr);
        free(copy);
        return 1;
    }
    full_array(arr, n);
    printf("\nÈñõîäíûé ìàññèâ:\n");
    print_array(arr, n);
    for (i = 0; i < n; i++)
        copy[i] = arr[i];
    sort_bubble(copy, n);
    printf("\nÏóçûðüêîâàÿ ñîðòèðîâêà:\n");
    print_array(copy, n);
    for (i = 0; i < n; i++)
        copy[i] = arr[i];
    sort_kokteil(copy, n);
    printf("\nØåéêåðíàÿ ñîðòèðîâêà:\n");
    print_array(copy, n);
    for (i = 0; i < n; i++)
        copy[i] = arr[i];
    sort_select(copy, n);
    printf("\nÑîðòèðîâêà ïðîñòûì âûáîðîì:\n");
    print_array(copy, n);
    for (i = 0; i < n; i++)
        copy[i] = arr[i];
    sort_insert(copy, n);
    printf("\nÑîðòèðîâêà âñòàâêàìè:\n");
    print_array(copy, n);
    free(arr);
    free(copy);
    return 0;
}
