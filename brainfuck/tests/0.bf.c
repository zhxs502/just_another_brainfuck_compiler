#include<stdio.h>
unsigned char d[2];
unsigned char* p=d;
int main(){
	for(int t=0;t<2;t++)d[t]=0;
	(*p)++;
	(*p)++;
	(*p)++;
	(*p)++;
	while(*p){
	(*p)++;
	(*p)++;
	(*p)++;
	(*p)++;
	p++;
	(*p)++;
	p--;
	}
	p++;
	(*p)--;
	(*p)--;
	(*p)--;
	putchar(*p);
	return 0;
}
