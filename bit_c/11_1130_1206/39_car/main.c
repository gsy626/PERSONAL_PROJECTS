#include <stdio.h>
int main()
{
	char num[6];
	scanf("%s",num);
	int require1=0,require2=1;
	if(num[4]>='0' && num[4]<='9') require1=1;
	int count=4,i;
	for(i=0;i<=3;i++)
	{
		if(num[i]>= 'A' && num[i]<='Z' && num[i]!='I' && num[i] !='O' || ( num[i]>='0' && num[i] <='9'))
		{
			if(num[i]>='0' && num[i]<='9') 
			{
				count--;
			}
		}
		else 
		{
			require2=0;
			break;
		}
	}
	if(require1 * count * require2 >1 ) printf("ok.\n");
	else printf("no.\n");
		return 0;	
}
