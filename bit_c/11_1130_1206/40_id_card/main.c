#include <stdio.h>
#include <string.h>
int isValid(char id[])
{
	scanf("%18s",id);
	int W[17]={7, 9, 10, 5, 8, 4, 2, 1, 6, 3, 7, 9, 10, 5, 8, 4, 2};
	char Ver[11]={'1','0', 'X', '9', '8', '7', '6', '5', '4', '3', '2'};
	int S=0,Y;
	for(int i=0;i<17;i++)
	{
		S+= (id[i] - '0')*W[i];
	}
	Y=S%11;
	if(Ver[Y] == id[17]) return 1;
	else return 0;
}
int main()
{
	char id[18];
//	if(isValid(id)) printf("valid\n");
//	//	else printf("invalid\n");
	char a[10],b[10];
	size_t n;
	scanf("%9s",a);
	scanf("%9s",b);
	scanf("%zu",&n);
	return 0;
}
