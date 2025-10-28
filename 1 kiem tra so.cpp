#include <stdio.h>
#include <math.h>

int main()
{
	int n,i,ccp=0,cnt=0;
	scanf ("%d",&n);
	int a[n];
	for (i=0;i<n;i++)
	{
		scanf ("%d", &a[i]);
	}
	for (i=0;i<n;i++)
	{
		int can; 
		can =(int)sqrt(a[i]);
		if (a[i]<0) continue;
		if (can*can==a[i]) ccp++;
	}
	for (i=0;i<n;i++)
	{
	    if (a[i]<2) continue;
		int j,nt=1;
		for (j=2;j*j<=a[i];j++)
		{
	    	if (a[i]%j==0) {
			nt=0;
			break;	}	
		}
			if (nt) cnt++;
	}
	printf ("%d %d\n",ccp,cnt);
	return 0;
}
