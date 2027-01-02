#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//写一个函数，使用冒泡排序的算法模拟qsort函数的功能，要求能够对任意类型的数据进行排序


void _swap(char*a,char*b,size_t size)
{
	for (int i = 0;i < size;i++)
	{
		char tmp = a[i];
		a[i] = b[i];
		b[i] = tmp;
	}
}

//整数的比较函数
int cmp_int (const int* a, const int* b)
{
	return *a - *b;
}

//浮点数的比较函数
int cmp_float(const float* a, const float* b)
{
	return  (*a > *b) - (*a < *b);
}

//字符串的比较函数
int cmp_str(const char* a, const char* b)
{
	return strcmp(a, b);
}

//结构体的比较函数
struct Student
{
	char name[20];
	int age;
};
typedef struct Student Student;

//按年龄比较的函数
int cmp_student_age(const Student* a, const Student* b)
{
	return a->age - b->age;
}

//按姓名比较的函数
int cmp_student_name(const Student* a, const Student* b)
{
	return strcmp(a->name, b->name);
}

void bubble_sort(void* base, size_t num, size_t size, int cmp(const void* a, void* b))
{
	for (int i = 0;i < num - 1;i++)
	{
		for (int j = 0;j < num - 1 - i;j++)
		{
			if (cmp((char*)base + j * size, (char*)base + (j + 1) * size) > 0)
			{
				//交换的函数
				_swap((char*)base + j * size, (char*)base + (j + 1) * size, size);
			}
		}
	}
}

void test1()
{
	printf("请输入你要排序的整数个数:\n ");
	printf("它们分别是：\n");
	int n = 0;
	scanf("%d", &n);
	int* arr = (int*)malloc(n * sizeof(int));
	if (arr == NULL)
	{
		printf("内存分配失败\n");
		return 0;
	}
	for (int i = 0;i < n;i++)
	{
		scanf("%d", &arr[i]);
	}
	bubble_sort(arr, n, sizeof(int), cmp_int);
	printf("排序后的整数是：\n");
	for (int i = 0;i < n;i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	free(arr);
}

void test2()
{
	printf("请输入你要排序的浮点数个数:\n ");
	printf("它们分别是：\n");
	int n = 0;
	scanf("%d", &n);
	float* arr = (float*)malloc(n * sizeof(float));
	if (arr == NULL)
	{
		printf("内存分配失败\n");
		return 0;
	}
	for (int i = 0;i < n;i++)
	{
		scanf("%f", &arr[i]);
	}
	bubble_sort(arr, n, sizeof(float), cmp_float);
	printf("排序后的浮点数是：\n");
	for (int i = 0;i < n;i++)
	{
		printf("%f ", arr[i]);
	}
	printf("\n");
	free(arr);
}

void test3()
{
	printf("请输入你要排序的字符串个数:\n ");
	printf("它们分别是：\n");
	int n = 0;
	scanf("%d", &n);
	char** arr = (char**)malloc(n * sizeof(char*));  //创建一个指针数组，每个指针指向一个字符串
	if (arr == NULL)
	{
		printf("内存分配失败\n");
		return 0;
	}
	for (int i = 0;i < n;i++)
	{
		arr[i] = (char*)malloc(100 * sizeof(char));
		if (arr[i] == NULL)
		{
			printf("内存分配失败\n");
			return 0;
		}
		scanf("%s", arr[i]);
	}
	bubble_sort(arr, n, sizeof(char*), cmp_str);
	printf("排序后的字符串是：\n");
	for (int i = 0;i < n;i++)
	{
		printf("%s ", arr[i]);
		free(arr[i]);
	}
	printf("\n");
	free(arr);
}

void test4()
{
	printf("请输入你要排序的学生信息个数:\n ");
	int n = 0;
	scanf("%d", &n);
	printf("它们分别是：\n");
	Student* arr = (Student*)malloc(n * sizeof(Student));
	if (arr == NULL)
	{
		printf("内存分配失败\n");
		return 0;
	}
	for (int i = 0;i < n;i++)
	{
		printf("请输入第%d个学生的姓名和年龄:\n", i + 1);
		scanf("%s %d", arr[i].name, &arr[i].age);
	}
	
	printf("请选择排序方式：\n");
	int choice=0;
	printf("---------1. 按年龄排序----------\n");
	printf("---------2. 按姓名排序----------\n");
	scanf("%d", &choice);

	switch(choice)
	{
	case 1:
		bubble_sort(arr, n, sizeof(Student), cmp_student_age);
		break;
	case 2:
		bubble_sort(arr, n, sizeof(Student), cmp_student_name);
		break;
	default:
		printf("输入错误，请重新输入\n");
		break;
	}
	printf("排序后的学生信息是：\n");
	for (int i = 0;i < n;i++)
	{
		printf("姓名：%-15s，年龄：%3d\n", arr[i].name, arr[i].age);
	}
	free(arr);
}

int main()
{
	printf("------请输入你要排序的类型------\n");
	printf("------------1. 整数-------------\n");
	printf("------------2. 浮点数-----------\n");
	printf("------------3. 字符串-----------\n");
	printf("------------4. 学生信息---------\n");
	printf("------------0. 退出程序---------\n");
	int choice;
	scanf("%d", &choice);
	int (*arrtest[5])() = {0, test1, test2, test3, test4};
	if (choice >= 1 && choice <= 4)
	{
		arrtest[choice]();
	}
	else if (choice == 0)
	{
		printf("退出程序\n");
	}
	else
	{
		printf("输入错误，请重新输入\n");
	}
	return 0;
}