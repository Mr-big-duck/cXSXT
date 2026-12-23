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
char c[5] = { 0 };
stu* p = b;
int a;
int count =0;
int xuehao;

void jiemian()
{
	system("chcp 65001>nul");
	printf("*************班级档案管理系统*************\n");
	printf("*☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆ ☆*\n");
	printf("^^^^^^^^^^^^[1]学生基本信息录入^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[2]学生基本信息显示^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[3]学生基本信息保存^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[4]学生基本信息删除^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[5]学生基本信息修改^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[6]学生基本信息查询^^^^^^^^^^^^\n");
	printf("*★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★ ★*\n");
}


//输入缓冲，改结构体b
void program_1()
{
	system("chcp 65001>nul");
	
	for (int i = 0;i < N;i++) {
		printf("请输入学生的数据(学号 名字 性别 年龄 备注)：");
		scanf_s("%d%s%s%d%s", &b[i].num, b[i].name, (unsigned)sizeof(b[i].name), &b[i].sex, (unsigned)sizeof(b[i].sex), &b[i].age, b[i].remark, (unsigned)sizeof(b[i].remark));
		printf("学生""%s""信息已保存\n", b[i].name);
		count ++;
	}
}

//列出全部人的信息

void program_2()
{
	system("chcp 65001>nul");


	FILE* p = fopen("students.txt", "r");
	char c[10000];
	printf("本次录入学生的信息：\n");
	printf("学号 姓名 性别 年龄 备注\n");
	while (fgets(c, sizeof(c), p) != NULL)
	{
		printf("%s", c);
		printf("\n");
	}
}


//保存可以做一键保存已录入信息，还有特定保存
void program_3()

{
	system("chcp 65001>nul");
	FILE* p = fopen("students.txt", "a");
	if (p == NULL)
	{
		printf("文件打开失败！\n");
		return;
	}
	printf("若需一键保存请输入1\n若需保存特定学生请输入2");

	int baocun;
	scanf("%d" , baocun);
	if (baocun==1){
		for (int i = 0; i <=count ; i++){
		fprintf(p, "%d %s %s %d %s\n", b[i].num, b[i].name, b[i].sex, b[i].age, b[i].remark);
		}
		printf("学生信息已被保存到“students.txt”\n");
	}else if (baocun == 2){
	printf("请输入要保存的学生的学号：");
	scanf("%d",&xuehao);

	for (int i = 0; i <=count ; i++){
		if (xuehao == b[i].num){
		fprintf(p, "%d %s %s %d %s\n", b[i].num, b[i].name, b[i].sex, b[i].age, b[i].remark);
		printf("学生信息已被保存到“students.txt”\n");
		}else {
			printf ("学号输入错误");
			return;
		}
		
	}

	}
	fclose(p);
	system("cd");
}




void program_6()
{
	system("chcp 65001>nul");
	int a;
	char j[7];
	printf("[1]学号查询");
	printf("[2]姓名查询");
	printf("请选择一种方式：");
	scanf_s("%d", a);
	if (a == 1)
	{
		FILE* p = fopen("students.txt", "r");
		char c[1000];
		printf("请输入你要查寻的学号：");
		scanf_s("%s", j);
		if (strcmp(fgets(c, 999, p),j) == 0)
		{
			printf("%s", c);
			while (c == '\0') 
			{
				break;
			}
		}
	}
	else if(a==2)
	{

	}
	else
	{
		printf("没有这个选项！");
	}
}

void modify(){
	char password[20];
	printf("请输入密码：");
	scanf_s("%s", password, 20);
	if (strcmp(password, "qwerty") != 0)
	{
		printf("密码错误,请重新进入系统");
		return 0;
	}
}




int main(){
	
	system("chcp 65001>nul");
	;
	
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
		case 4:
		case 5:
		case 6:
		case 7:return 0;
		default: { printf("没有这个编号，请重新输入"); }
		}
		}
	}






