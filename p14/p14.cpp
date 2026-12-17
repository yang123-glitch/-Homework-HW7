#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main()
{
	FILE* fptr;
	char ch;
	int count = 0;
	
	fptr = fopen("C:/Users/kingm/Desktop/新增 文字文件.txt", "r");
	if (fptr != NULL)
	{
		while ((ch = getc(fptr)) != EOF)
		{
			printf("%c", ch);
			count++;
		}
		fclose(fptr);
		printf("\n總共印出%d個位元\n", count);
	}
	else
		printf("檔案開啟失敗!!\n");

	system("pause");
	return 0;



}

