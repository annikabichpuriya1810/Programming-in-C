#include <stdio.h>
int main() 
{
	int rows, columns, i,j;
	int arr[5][5];
	int Lower = 1;
	printf("Enter no of rows, columns: ");
	scanf("%d %d", &rows, &columns);
	printf("Enter elements of matrix:\n");
	for (i = 0; i < rows; i++)
	{
		for (j = 0; j < columns; j++)
			{
				scanf("%d", &arr[i][j]);
			}
	}

	if (rows != columns) {
		printf("Matrix must be square matrix\n");
	} else {
		for (i = 0; i < rows; i++){
			for(j = 0; j < columns; j++){
				if (i < j && arr[i][j] != 0) {
					Lower = 0;
				}
			}
		}
			if (Lower == 1) {
				printf("Lower triangular matrix\n");
			} else {
				printf("Not a lower triangular matrix\n");
			}
			}
return 0;
	}
		

