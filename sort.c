#include "func.h"

int main(void)
{
    FILE * f = fopen("numbers.txt","r");
    int *arr,len= 0 ;
    if (f == NULL)
    {
        printf("File Error");
        return -1;
    }
    arr = make_array(f,&len);
    if (arr ==  NULL) return -1;
    quick_sort(arr,len);
    for (int i = 0; i < len; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
    free(arr);
    return 0;
}
