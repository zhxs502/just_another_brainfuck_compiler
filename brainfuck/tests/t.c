#include<stdio.h>

int main(){
	unsigned char d[1024];
	unsigned char* p=d;
	for(int t=0;t<1024;t++)d[t]=0;
	p++;
	(*p)++;
	(*p)++;
	printf("%d %d",*p,*(d+1));
	return 0;
}
