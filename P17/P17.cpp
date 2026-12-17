#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#define MAX 80

int main()
{
	FILE* fptr;
	fptr = fopen("C:/Users/kingm/Desktop/新增 文字文件.txt", "r");
	char str[MAX];
	int bytes;
	while (!feof(fptr)) 
	{
		bytes = fread(str, sizeof(char), MAX - 1, fptr);
		str[bytes] = '\0';
		printf("%s", str);

	}
	fclose(fptr);
	system("pause");
	return 0;
}

