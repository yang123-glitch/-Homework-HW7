#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
int main() 
{
	FILE *in, *out;
	out = fopen("C:/Users/kingm/Desktop/新增 文字文件.txt", "w");
	in = fopen("C:/Users/kingm/Desktop/新增 文字文件 (2).txt","r");
	char str[100];
	int cnt;
	while (!feof(in)) 
	{
		cnt = fscanf(in, "%s", str);
		if (cnt > 0)
			fprintf(out, "%s\n", str);
	}
	fclose(in);
	fclose(out);
	system("pause");
	return 0;
}