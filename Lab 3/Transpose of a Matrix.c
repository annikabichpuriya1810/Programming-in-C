#include <stdio.h>

int main() {
	int n;
	scanf("%d",&n);
	int a[n][n];
	for(int i=0; i<n;i++){//taking input for each row
		for(int j=0; j<n;j++){//taking input for each column ; row changes when the column limit is reached
			scanf("%d",&a[i][j]);
		
		}
	}
	//transpose of matrix
	for(int k=0; k<n; k++){
		for(int l=0; l<n; l++){
			printf("%d ",a[l][k]);
		}
		printf("\n");
	}

	return 0;
}
