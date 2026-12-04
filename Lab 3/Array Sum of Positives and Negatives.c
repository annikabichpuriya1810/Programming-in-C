#include <stdio.h>
int main()
{
	int n1,i= 10, sump=0 , sumn=0;
	int n2[10];
	scanf("%d",&n1);
	for (i=0;i<n1;i++)
		{
			scanf("%d", &n2[i]);
			if(n2[i] > 0)
			{
				sump =sump + n2[i];
			}
			else{
				sumn = sumn + n2[i];
			}
		}
	printf("%d\n",sump);
	printf("%d\n",sumn);
}
