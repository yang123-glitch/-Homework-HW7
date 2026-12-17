#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define ENTER 13
#define MAX 80

int main()
{
	FILE* ptr;
	char str[MAX], ch;
	int i = 0;
	ptr = fopen("C:/Users/kingm/Desktop/新增 文字文件.txt", "a");
	printf("請輸入字串，按Enter鍵結束輸入:\n");
	while ((ch = _getche()) != ENTER && i < MAX) {
		str[i] = ch;
		i++;
	}
	putc('\n', ptr);
	fwrite(str, sizeof(char), i, ptr);
	fclose(ptr);
	printf("\n檔案附加完成");
	system ("pause");
	return 0;
}

