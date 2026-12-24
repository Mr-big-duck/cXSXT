#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 200

typedef struct student
{
	int num;
	char name[15];
	char sex[5];
	int age;
	char remark[20];
}stu;

stu b[N];
stu read[N];
char c[5] = { 0 };
stu* p = b;
int a;
int count = 0;
int xuehao;

FILE* openfile(const char* word)
{
	FILE* p = fopen("students.txt", word);
	if (p == NULL)
	{
		printf("文件打开失败！\n");
		return NULL;
	}
	return p;

}

int  loadstudents() 
{
	int txtcount = 0;
	FILE* p = openfile("r");
	if (p == NULL) 
	{
		printf("无文件");
		return 0;
	}
	while (txtcount < N && fscanf(p, "%d %s %s %d %s\n", &read[txtcount].num, read[txtcount].name, read[txtcount].sex, &read[txtcount].age, read[txtcount].remark) == 5) {
		txtcount++;
	}
	fclose(p);
	return txtcount;

}


void jiemian()
{
	system("chcp 65001>nul");
	printf("********************班级档案管理系统********************\n");
	printf("*☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆*\n");
	printf("^^^^^^^^^^^^[1]学生基本信息录入^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[2]学生基本信息显示^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[3]学生基本信息保存（注：请先录入再保存）^^^^^^\n");
	printf("^^^^^^^^^^^^[4]学生基本信息删除^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[5]学生基本信息修改^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[6]学生基本信息查询（注：请先录入再保存）^^^^^^\n");
	printf("^^^^^^^^^^^^[7]退出系统^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
	printf("*★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★*\n");
}


//输入缓冲，改结构体b
void program_1()
{
	system("chcp 65001>nul");

	for (int i = count;i < N;i++) 
	{
		printf("请输入学生的数据(学号 名字 性别 年龄 备注)：");
		scanf_s("%d%s%s%d%s", &b[i].num, b[i].name, (unsigned)sizeof(b[i].name), &b[i].sex, (unsigned)sizeof(b[i].sex), &b[i].age, b[i].remark, (unsigned)sizeof(b[i].remark));
		printf("学生""%s""信息已录入\n", b[i].name);
		count++;
		printf("是否还要继续输入？（输入是或否）:");
		scanf_s("%s", c, 5);
		if (strcmp(c, "是") != 0)
		{
			break;
		}
		c[0] = '\0';
	}

}

//列出全部人的信息

void program_2()
{
	system("chcp 65001>nul");

	FILE* p = openfile("r");
	if (p == NULL) 
	{
		printf("无文件");
		return;
	}

	char c[10000];
	printf("本次录入学生的信息：\n");
	printf("学号 姓名 性别 年龄 备注\n");
	while (fgets(c, sizeof(c), p) != NULL)//换行符也被打印

	{
		printf("%s", c);
		printf("\n");
	}
	fclose(p);
}

//保存可以做一键保存已录入信息，还有特定保存
void program_3()

{
	system("chcp 65001>nul");
	FILE* p = openfile("a");
	if (p == NULL) 
	{
		printf("无文件");
		return;
	}
	printf("***若需一键保存请输入1***\n***若需保存特定学生请输入2***\n");
	printf("请输入");

	int baocun;
	scanf("%d", &baocun);
	if (baocun == 1) 
	{
		for (int i = 0; i < count; i++)
		{
			fprintf(p, "%d %s %s %d %s\n", b[i].num, b[i].name, b[i].sex, b[i].age, b[i].remark);
		}
		printf("学生信息已被保存到“students.txt”\n");
	}
	else if (baocun == 2) 
	{
		printf("请输入要保存的学生的学号：");
		scanf("%d", &xuehao);

		for (int i = 0; i < count; i++)
		{
			if (xuehao == b[i].num) 
			{
				fprintf(p, "%d %s %s %d %s\n", b[i].num, b[i].name, b[i].sex, b[i].age, b[i].remark);
				printf("学生信息已被保存到“students.txt”\n");
			}
		}
	}
	fclose(p);
	system("cd");
}

void program_4_del()
{
	system("chcp 65001>nul");

	int txtcount = loadstudents();

	printf("请输入要删除的学号：");
	scanf("%d", &xuehao);

	FILE* p = openfile("w");
	if (p == NULL) 
	{
		printf("无文件");
		return;
	}

	for (int i = 0; i < txtcount; i++)
	{
		if (xuehao != read[i].num) 
		{
			fprintf(p, "%d %s %s %d %s\n", read[i].num, read[i].name, read[i].sex, read[i].age, read[i].remark);
		}
		else {
			printf("已删除%s的信息\n", read[i].name);
		}
	}

	fclose(p);
	return;
}

void program_5_modify() {
	char password[20];
	int txtcount = loadstudents();
	while (1) {

		printf("请输入密码：");
		scanf_s("%s", password, 20);
		if (strcmp(password, "quit") == 0)
		{
			return;
		}
		if (strcmp(password, "qwerty") != 0)
		{
			printf("密码错误,请重新输入");
			printf("若要返回主菜单请输入quit");

			continue;
		}
		else {
			break;
		}
	}
	while (1) 
	{
		int x;
		printf("请输入需修改学生的学号：");
		scanf("%d", &xuehao);
		for (int i = 0; i < txtcount; i++)
		{
			if (xuehao == read[i].num)
			{
				x = 0;
				break;
			}
		}
		if (x == 0) 
		{
			break;
		}
		printf("文件中没有记载此学号");
		printf("是否要重新输入(输入是或否)：");
		scanf_s("%s", c, 5);
		if (strcmp(c, "是") == 0) 
		{
			continue;
		}
		else {
			return;

		}
	}
	while (1)
	{
		for (int i = 0; i < txtcount; i++) 
		{
			if (xuehao == read[i].num) 
			{
				printf("请确认/“%d %s %s %d %s/”为您所要修改\n", read[i].num, read[i].name, read[i].sex, read[i].age, read[i].remark);
				printf("输入是或否:");
				scanf_s("%s", c, 5);
				if (strcmp(c, "是") == 0) 
				{
					printf("请输入新的学生数据(学号 名字 性别 年龄 备注)：");
					FILE* p = openfile("w");//打开文件
					if (p == NULL)
					{
						printf("无文件");
						return;
					}//非就输入是就修改
					for (int i = 0; i < txtcount; i++) 
					{
						if (xuehao != read[i].num) 
						{
							fprintf(p, "%d %s %s %d %s\n", read[i].num, read[i].name, read[i].sex, read[i].age, read[i].remark);
						}
						else if (xuehao == read[i].num) 
						{
							scanf_s("%d%s%s%d%s", &b[i].num, b[i].name, (unsigned)sizeof(b[i].name), &b[i].sex, (unsigned)sizeof(b[i].sex), &b[i].age, b[i].remark, (unsigned)sizeof(b[i].remark));
							fprintf(p, "%d %s %s %d %s\n", b[i].num, b[i].name, b[i].sex, b[i].age, b[i].remark);
						}
					}
					printf("已完成修改\n");
					c[0] = '\0';
					fclose(p);
					return;
				}
				else 
				{
					c[0] = '\0';

					continue;
				}
			}
		}
	}
}


void program_6()
{
	system("chcp 65001>nul");

	int a;
	int txtcount = loadstudents();


	while (1) {
		FILE* p = openfile("r");
		if (p == NULL) {
			printf("无文件");
			return;
		}
		printf("[1]按学号查询");
		printf("[2]按姓名查询");
		printf("[3]按性别查询");
		printf("[4]按年龄查询");

		printf("请选择一种方式：");
		scanf_s("%d", &a);
		if (a == 1)
		{

			printf("请输入学号：");
			scanf("%d", &xuehao);
			for (int i = 0; i < txtcount; i++) {
				if (xuehao == read[i].num) {
					printf("%d %s %s %d %s\n", read[i].num, read[i].name, read[i].sex, read[i].age, read[i].remark);
				}
			}
			fclose(p);
			return;
		}
		else if (a == 2)
		{

			char Name[15];

			printf("请输入姓名：");
			scanf("%s", Name);
			for (int i = 0; i < txtcount; i++) {
				if (strcmp(Name, read[i].name) == 0) {
					printf("%d %s %s %d %s\n", read[i].num, read[i].name, read[i].sex, read[i].age, read[i].remark);
				}
			}
			fclose(p);
			return;
		}
		else if (a == 3) {

			char Sex[15];

			printf("请输入性别：");
			scanf("%s", Sex);
			for (int i = 0; i < txtcount; i++) {
				if (strcmp(Sex, read[i].sex) == 0) {
					printf("%d %s %s %d %s\n", read[i].num, read[i].name, read[i].sex, read[i].age, read[i].remark);
				}
			}
			fclose(p);
			return;
		}

		else if (a == 4) {
			int Age;
			printf("请输入年龄：");
			scanf("%d", &Age);
			for (int i = 0; i < txtcount; i++) {
				if (Age == read[i].age) {
					printf("%d %s %s %d %s\n", read[i].num, read[i].name, read[i].sex, read[i].age, read[i].remark);
				}
			}
			fclose(p);
			return;

		}
		else {
			printf("输入错误，请重新输入（1~4阿拉伯数字）");
			continue;
		}
	}
}

int main() {

	system("chcp 65001>nul");
	char password[20];
	printf("请输入密码：");
	scanf_s("%s", password, 20);
	if (strcmp(password, "qwerty") != 0)
	{
		printf("密码错误,请重新进入系统");
		return 0;
	}

	while (1)
	{
		jiemian();
		printf("请输入要执行操作的编号：");
		scanf_s("%d", &a);
		switch (a)
		{
		case 1:program_1();break;
		case 2:program_2();break;
		case 3:program_3();break;
		case 4:program_4_del();break;
		case 5:program_5_modify();break;
		case 6:program_6();break;
		case 7:return 0;
		default: { printf("没有这个编号，请重新输入"); }
		}
	}
}