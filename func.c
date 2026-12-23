#include "func.h

int * make_array(FILE *f, int *len)
{
    int *arr;
    int fst, capacity = 2, current,i =1;
    arr = (int*)malloc(capacity*sizeof(int));
    if (fscanf(f,"%d",&fst) != 1)
    {
        printf("Type error");
        *len = 0;
        return NULL;
    }
    arr[0] = fst;
    while (fscanf(f,"%d",&current) == 1)
    {
        if (i>=capacity)
        {
            capacity *= 2;
            arr = (int*)realloc(arr,capacity * sizeof(int));
        }
        arr[i++] = current;
    }
    *len = i;
    return arr;
}

int cmp(const void * a, const void * b)
{
    if (*(const int *)a < *(const int *)b) return 1;
    if (*(const int *)a > *(const int *)b) return -1;
    return 0;
}

void quick_sort(int *arr, int len)
{
    qsort(arr,len, sizeof(int),cmp);
}
