#include <stdio.h>
#include <string.h>
#define	MAX 20 
int main()
{
	char str1[MAX],str2[MAX];
	fgets(str1,MAX,stdin);
	fgets(str2,MAX,stdin);
	str1[ strcspn(str1,"\n")]='\0'; 
	str2[ strcspn(str2,"\n")]='\0';
	int len1,len2;
	len1 = strlen(str1);
	len2 = strlen(str2);
	char result[len1+len2+1];
	int cur1=0,cur2=0,i;
	for(i=0;i<len1+len2;i++)
	{
		if(cur1==len1)
			result[i]=str2[cur2++];
		else if (cur2==len2)
			result[i]=str1[cur1++];
		else
		{
			if(str1[cur1] < str2[cur2] )
				result[i]=str1[cur1++];
			else
				result[i]=str2[cur2++];
		}
	}
	result[len1+len2]='\0';
	printf("%s\n",result);
	return 0;
}
