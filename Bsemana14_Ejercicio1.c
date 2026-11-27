#include <stdio.h>

int main(int argc, char *argv[]) {

	int arr[]={20, 30, 15, 12, 47};
	int *aparr=arr;
	
	printf("Primer elemento: %p\n",aparr);
	printf("Primer elemento: %d\n", *aparr);
	printf("Segundo elemento: %d\n", *(aparr+1));
	
	return 0;
}
