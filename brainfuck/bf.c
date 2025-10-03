#include<stdio.h>
#include<stdlib.h>

int main(int argc,char** argv){
	if(argc==1){
		printf("%s %s %s","usage:",argv[0],"<input file> <options(optional)>\nBF : A compiler of the BRAINFUCK programming language which compiles the BRAINFUCK codes into C.\nWritten by R after a god-damn brainfucking exam.\nOptions:\nm <number><None for Byte or K or M or G> : Set the memory used by your program,default 1024 Byte.\tExample: bf ./0.bf m 640K\n");
		return 0;
	}
	FILE* fp=fopen(argv[1],"r");
	if(!fp){
		puts("I can't open your brainfucking file. Fuck off.");
		return 0;
	}
	int l=1024;
	for(int t=0;t<argc;t++){
		if(argv[t][0]='m'){
			if(argc<t+2){
				puts("Where's your fucking memory size?");
				return 0;
			}
			t++;
			sscanf(argv[t],"%d",&l);
			int t0=l,t1=0;
			while(t0>10){
				t0/=10;
				t1++;
			}
			t1++;
			if(t1!=(sizeof(argv[t])/sizeof(argv[t][0]))){
				switch(argv[t][t1]){
					case 'K':
						l*=1024;
						break;
					case 'M':
						l*=(1024*1024);
						break;
					case 'G':
						l*=(1024*1024*1024);
						break;
				}
			}
		}
	}
	printf("%s%d%s%d%s","#include<stdio.h>\nunsigned char d[",l,"];\nunsigned char* p=d;\nint main(){\n\tfor(int t=0;t<",l,";t++)d[t]=0;\n");
	int c=fgetc(fp);
	while(c!=EOF){
		switch((char)c){
			case '+':
				puts("\t(*p)++;");
				break;
			case '-':
				puts("\t(*p)--;");
				break;
			case '>':
				puts("\tp++;");
				break;
			case '<':
				puts("\tp--;");
				break;
			case '[':
				puts("\twhile(*p){");
				break;
			case ']':
				puts("\t}");
				break;
			case '.':
				puts("\tputchar(*p);");
				break;
			case ',':
				puts("\t*p=getchar();");
				break;
		}
		c=fgetc(fp);
	}
	fclose(fp);
	puts("\treturn 0;\n}");
	return 0;
}
