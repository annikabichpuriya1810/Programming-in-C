#include <stdio.h>
#include <math.h>
int main()
{
	int n1, i=10;
	float sum=0.0, Mean, Variance=0.0, Deviation;
	float n2[10];
	printf("Enter the number of values: ");
	scanf("%d", &n1);
	printf("Enter values : ");

	for(i=0;i<n1;i++)
		{
			scanf("%f", &n2[i]);
			sum = sum + n2[i];
		}
	Mean = sum / n1;
	
	printf("Mean = %.2f\n", Mean);
	for(i=0;i<n1;i++){
			Variance = Variance + ((n2[i] - Mean) * (n2[i] - Mean)) / n1;}
		printf("Variance = %.2f\n",Variance);
	

	Deviation = sqrt(Variance);
	printf("Deviation = %.2f\n",Deviation);

	return 0;
}
