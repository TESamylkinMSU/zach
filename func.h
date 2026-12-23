#endef FUNC
#define FUNC

#include <stdio.h>
#include <stdlib.h>

int * make_array(FILE *f, int *len);
int cmp(const void * a, const void * b);
void quick_sort(int *arr, int len);

#endif 
