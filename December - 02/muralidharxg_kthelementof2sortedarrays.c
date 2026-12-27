#include<stdio.h>
int main()
{
	int a[100],b[100],k,n,m,i,c[100],s,j,temp;
	scanf("%d %d %d",&n,&m,&k);
	j=0;
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		c[j]=a[i];
		j=j+1;
	}
	for(i=0;i<m;i++)
	{
		scanf("%d",&b[i]);
		c[j]=b[i];
		j=j+1;
	}
	s=m+n;
	for(i=0;i<s-1;i++)
	{
		for(j=0;j<s-i-1;j++)
		{
			if(c[j]>c[j+1])
			{
				temp=c[j];
				c[j]=c[j+1];
				c[j+1]=temp;
			}
		}
	}
	printf("%d",c[k-1]);
	return 0;
}
