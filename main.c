#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 200
int count =0;
int xuehao;
typedef struct student
{
	int num;
	char name[15];
	char sex[5];
	int age;
	char remark[20];
}stu;
stu b[N];
stu* p = b;

void jiemian()
{
	system("chcp 65001>nul");
	printf("*************班级档案管理系统*************\n");
	printf ("*☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆☆*\n");
	printf("^^^^^^^^^^^^[1]学生基本信息录入^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[2]学生基本信息显示^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[3]学生基本信息保存^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[4]学生基本信息删除^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[5]学生基本信息修改^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[6]学生基本信息查询^^^^^^^^^^^^\n");
	printf("^^^^^^^^^^^^[7]退出系统^^^^^^^^^^^^\n");
	printf ("*★★★★★★★★★★★★★★★★★★★★★★★★★★*");
	printf ("   ====>请选择：");
}
void program_1()
{
	system("chcp 65001>nul");

	
	char c[5] = {0};
	
	for (int i = 0;i < N;i++) {
		printf("请输入学生的数据(学号 名字 性别 年龄 备注)：");
		scanf_s("%d %s %s %d %s\n", &b[i].num, b[i].name, (unsigned)sizeof(b[i].name), &b[i].sex, (unsigned)sizeof(b[i].sex),&b[i].age,b[i].remark, (unsigned)sizeof(b[i].remark));
		printf("学生""%s""信息已保存\n", b[i].name);
		printf("是否还要继续输入？（输入是或否）:");
		scanf_s("%s", c,5);
		if (strcmp(c, "是") != 0)
		{
			break;
		}
		c [0] = '\0';
		count ++;
	}
}

void IO(stu b[N]){
	FILE * fp = fopen ("students.txt" , "w");

	if (fp == NULL){
		printf ("打开学生信息文件失败");
		fcolse(fp);
		return;
	}
	
	printf("请输入要保存的学生的学号：");
	scanf("%d",&xuehao);

	for (int i = 0; i <=count ; i++){
		if (xuehao == b[i].num){
		fprintf (fp , "%d%s%s%d%s" ,b[i].num , b[i].name , b[i].sex , b[i].age , b[i].remark);
		}
	}
	fcolse(fp);

}

void delete(){
	FILE * fp = fopen ("students.txt" , "w");
	
	if (fp == NULL){
		printf ("打开学生信息文件失败");
		fclose(fp);
		return;

	for (int i = 0; i <count; i++){
        fscanf (fp , "%d %s %s %d %s" ,b[i].num , b[i].name , b[i].sex , b[i].age , b[i].remark);
    }

	
	}
	//写到从txt内读取


}

int main()
{
	void jiemian();
	void program_1();

	char password[20];int a;
	system("chcp 65001>nul");
	printf("请输入密码：");
	scanf_s("%s", password,20);
	if (strcmp(password, "qwerty") != 0)
	{
		printf("密码错误,请重新进入系统");
		return 0;
	}
	while (1){
    jiemian();
	
	printf("请输入要执行操作的编号：");
	scanf_s("%d", &a);
	switch (a)
	{
	case 1:program_1();break;
	case 2:
	case 3:IO(b);break;
	case 4:
	case 5:
	case 6:
	case 7:return 0;
	default: { printf("没有这个编号，请重新输入"); }
	}
}
}

