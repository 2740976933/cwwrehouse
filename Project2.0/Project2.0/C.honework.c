#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <ctype.h>


////1.输入一个整数，统计该整数的位数，并将该整数倒序输出。
////  例如输入1234，输出4,4321
// 
// 
//int main()
//{
//	int num1 = 0;
//	scanf("%d", &num1);
//
//	int digit = 0;
//	int num2 = 0;
//	   //对0做特殊处理
//	if (num1 == 0)
//	{
//		digit = 1;
//		num2 = 0;
//	}
//	else
//	{
//		//倒叙输出数字
//		while (num1 > 0)
//		{
//			num2 = num2 *10+ (num1 % 10);
//			num1 /= 10;
//			digit++;
//		}
//	}
//	printf("%d,%d", digit, num2);
//	return 0;
//}




////2.输入一个整数，判断该整数是否为素数，如果是素数输出1，否则输出0
// 
// 
//#include <stdio.h>
//int main()
//{
//    int i = 3, j = 2, num = 1;
//    int flag = 1;
//    while (i <= 100)
//    {
//        flag = 1;
//        j = 2;
//
//        while (j * j <= i)
//        {
//            if (i % j == 0)
//            {
//                flag = 0;
//                break;
//            }
//            j++;
//        }
//        if (flag == 1)
//            num++;
//        i++;
//    }
//    printf("%d", num);
//    return 0;
//}




////3.输入一个整数x，若x<0，则输出-x；若0<=x<10，则输出x+5；若10<=x<20，则输出x+10；若x>=20，则输出x+20
// 
// 
//#include <stdio.h>
//int main()
//{
//    int x, y;
//    scanf("%d", &x);
//    if (x < 0)
//        y = -x;
//    else if (x < 10)
//        y = x + 5;
//    else if (x < 20)
//        y = x + 10;
//    else
//        y = x + 20;
//    printf("%d", y);
//    return 0;
//}




////4.输入一个整数，判断该整数是否为水仙花数。
//    水仙花数是指一个n位数，其各位数字的n次方和等于它本身。
//    例如153是一个三位数，1^3+5^3+3^3=153，因此153是一个水仙花数
// 
// 
//#include <stdio.h>
//int main()
//{
//    int i = 1000;
//    for (;i <= 1100;i++)
//    {
//        if (!(i % 3 == 2))
//            continue;
//        if (!(i % 5 == 4))
//            continue;
//        if (!(i % 7 == 6))
//            continue;
//        break;
//    }
//    printf("%d", i);
//    return 0;
//}




////5.输入一个整数，判断该整数是否为回文数。回文数是指正着读和反着读都一样的数。
//    例如121是一个回文数，而123不是
// 
// 
//int main()
//{
//	double term = 1;
//	double pi = 0.0;
//	int sign = 1;
//	int b = 1;
//	while (fabs(term) > 1e-6)
//	{
//		pi += term;
//		sign = -sign;
//		b += 2;
//		term = sign*(1.0 / b );
//	}
//	pi *= 4;
//	printf("%.50lf", pi);
//	return 0;
//
//}




////6.输入一个整数，判断该整数是否为完全平方数，并且该完全平方数的各位数字中至少有两个数字相同。
//    例如16是一个完全平方数，但是它的各位数字1和6不同，因此不符合要求；
//    而49是一个完全平方数，它的各位数字4和9不同，因此也不符合要求；
//    但是121是一个完全平方数，它的各位数字1和2相同，因此符合要求
// 
// 
//int main()
//{
//    int arr[4] = { 0 };
//    int resoult[4];
//    int count = 0;
//    for (int i = 0;i < 4;i++)
//    {
//        scanf("%d", &arr[i]);
//    }
//    for (int i = 0;i < 4;i++)
//    {
//        int issquart = 0;
//        for (int n = 10;n < 32;n++)
//        {
//            if (n * n == arr[i])
//            {
//                issquart = 1;
//                break;
//            }
//        }
//
//        if (issquart == 1)
//        {
//            int a = arr[i] % 10;
//            int b = (arr[i] / 10) % 10;
//            int c = (arr[i] / 100) % 10;
//            if (a == b || a == c || b == c)
//            {
//                resoult[count] = arr[i];
//                count++;
//            }
//        }
//    }
//    for (int j = 0;j< count - 1;j++)
//    {
//        for (int i = 0;i < count - j - 1;i++)
//        {
//            if (resoult[i] < resoult[i + 1])
//            {
//                int tmp = resoult[i];
//                resoult[i] = resoult[i + 1];
//                resoult[i + 1] = tmp;
//            }
//        }
//    }
//
//    for (int j = 0;j < count;j++)
//    {
//        printf("%d\n", resoult[j]);
//    }
//
//    return 0;
//}




////7.输入一个字符串，判断该字符串是否为回文字符串。回文字符串是指正着读和反着读都一样的字符串。
//    例如“abcba”是一个回文字符串，而“abcd”不是
// 
// 
//int main()
//{
//    char arr1[50];
//    scanf("%s", arr1);
//    int len = strlen(arr1);
//    int flag = 1;
//    for (int i = 0;i < len / 2;i++)
//    {
//        if (strlwr(arr1[i]) != strlwr(arr1[(len - 1 - i)]))
//        {
//            flag = 0;
//            break;
//        }
//    }
//    if (flag == 1)
//        printf("Yes");
//    else
//        printf("No");
//    return 0;
//}




////8. 用指针编程复制字符串，要求每复制三个字符后插入一个空格。
//     例如输入字符串copyright，复制后的字符串为cop yri ght.
// 
// 
//int main()
//{
//	char arr1[100];
//	char arr2[100];
//	char *p1 = arr1;
//	char *p2 = arr2;
//	int count = 0;
//	fgets(arr1, sizeof(arr1), stdin);
//	while (*p1 != '\0')
//	{
//		if (count == 3)
//		{
//			*p2 = ' ';
//			p2++;
//			count = 0;
//		}
//		else
//		{
//			*p2 = *p1;
//			p1++;
//			p2++;
//			count++;
//		}
//	}
//	*p2 = '\0';
//	printf("%s", arr2);
//	return 0;
//}




////9. 输入一行英文，统计其中单词的个数，每个单词之间用空格、标点符号分隔，空格、标点符号可以是多个。
// 
// 
//int main()
//{
//	char arr[100];
//	char *p = arr;
//	int count = 0;
//	int flag = 0;
//	fgets(arr, sizeof(arr), stdin);
//	while (*p != '\0')
//	{
//		if (isalpha(*p))
//		{
//			if (flag == 0)
//			{
//				count++;
//				flag = 1;
//			}
//		}
//		else
//		{
//			flag = 0;
//		}
//		p++;
//	}
//	printf("%d", count);
//	return 0;
//}




////10.定义int num[26]统计输入的字符串中小写字母的个数，其中num[0]中统计字母a的个数，
//     num[1]中统计字母b的个数，以此类推。用指针编程解决这一问题。
// 
// 
//int main()
//{
//	char arr[100];
//	int num[26] = { 0 };
//	char *p = arr;
//	fgets(arr, sizeof(arr), stdin);
//	while (*p != '\0')
//	{
//		if (islower(*p))
//		{
//			num[*p - 'a']++;
//		}
//		p++;
//	}
//	for (int i = 0;i < 26;i++)
//	{
//		if (num[i] > 0)
//			printf("%c:%d\n", i + 'a', num[i]);
//	}
//	return 0;
//}




////11.用指针编程输入一个最多包含5位的八进制数字字符串，将其转换成十进制数。
// 
// 
//int main()
//{
//	char arr[6];
//	char *p = arr;
//	int num = 0;
//	fgets(arr, sizeof(arr), stdin);
//	while (*p != '\0' && *p != '\n')
//	{
//		num = num * 8 + (*p - '0');
//		p++;
//	}
//	printf("%d", num);
//	return 0;
//}




////12.编写程序输入n个整数，查找并删除重复的数字留一个，并按从小到大的顺序打印重复的数字是几,
//     这个数字重复了几次，打印完后再打印删除重复数字后的数组。
// 
// 
//int main()
//{
//	int arr[100];    //定义一个数组，用于存储输入的整数
//	int n;
//	scanf("%d", &n);
//	for (int i = 0;i < n;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//
//	//统计重复数字的个数
//	for (int i = 0;i < n;i++)           //遍历数组中的每个数字
//	{
//		int count = 1;                  //统计当前数字的个数，初始为1
//		if (arr[i] == -1)               //如果该数字已经被标记为-1，说明已经统计过了，直接跳过
//			continue;                   
//		//从当前数字的下一个数字开始遍历，查找是否有相同的数字
//		for (int j = i + 1;j < n;j++)   //遍历当前数字的下一个数字到数组末尾
//		{
//			if (arr[i] == arr[j])       //如果找到了相同的数字
//			{
//				count++;                //将当前数字的个数加1
//				arr[j] = -1;            //将重复的数字标记为-1，表示已经统计过了
//			}
//		}
//		//如果当前数字的个数大于1，说明有重复的数字，打印该数字和它的个数
//		if (count > 1)
//			printf("%d:%d\n", arr[i], count);
//	}
//
//	int newarr[100];     //定义一个新数组，用于存储不重复的数字
//	int newcount = 0;    //新数组的长度，初始为0
//
//	//将不重复的数字存入新数组中
//	for (int i = 0;i < n;i++)
//	{
//		if (arr[i] != -1)               //如果该数字没有被标记为-1，说明它是一个不重复的数字
//		{
//			newarr[newcount] = arr[i];  //将该数字存入新数组中
//			newcount++;                 //新数组的长度加1
//		}
//	}
//
//	////对新数组进行冒泡排序，从小到大排列
//	//for (int i = 0;i < newcount - 1;i++)
//	//{
//	//	for (int j = 0;j < newcount - i - 1;j++)  //遍历新数组中的每个数字
//	//	{
//	//		if (newarr[j] > newarr[j + 1])
//	//		{
//	//			int tmp = newarr[j];
//	//			newarr[j] = newarr[j + 1];
//	//			newarr[j + 1] = tmp;
//	//		}
//	//	}
//	//}
//
//	//对新数组进行选择排序，从小到大排列
//	for (int i = 0;i < newcount - 1;i++)
//	{
//		int minindex = i;   //假设当前数字是最小的
//		for (int j = i + 1;j < newcount;j++)  //遍历新数组中的每个数字
//		{
//			if (newarr[j] < newarr[minindex])  //如果找到了更小的数字
//			{
//				minindex = j;                  //更新最小数字的下标
//			}
//		}
//		if (minindex != i)                     //如果最小数字不是当前数字
//		{
//			int tmp = newarr[i];               //交换当前数字和最小数字的位置
//			newarr[i] = newarr[minindex];
//			newarr[minindex] = tmp;
//		}
//	}
//
//
//	//打印新数组中的数字
//	for (int i = 0;i < newcount;i++)
//	{
//		printf("%d ", newarr[i]);
//	}
//	return 0;
//}




////13编写函数 int prime(int i): 当i为素数时，函数返回i，否则返回0。
////  试用主函数调用prime函数求1~n之间所有素数的和，n在主函数中输入。
// 
// 
//#include <stdio.h>
//
//int prime(int n)
//{
//    if (n == 1)
//        return 0;
//    for (int i = 2;i < n;i++)
//    {
//        if (n % i == 0)
//            return 0;
//    }
//    return n;
//}
//
//int main()
//{
//    int n = 0;
//    scanf("%d", &n);
//    int sum = 0;
//    for (int i = 1;i <= n;i++)
//        sum += prime(i);
//    printf("%d", sum);
//    return 0;
//}




////14编写一个函数void invert(int *p, int n)，他的功能是：按逆序重新放置p数组中元素的值。
////  在main函数中属于数组元素，调用invert，输出结果。
// 
// 
//#include <stdio.h>
//
//void invert(int* p, int n)
//{
//    for (int j = 0;j < n / 2;j++)
//    {
//        int tmp = 0;
//        tmp = p[j];
//        p[j] = p[n - 1 - j];
//        p[n - 1 - j] = tmp;
//    }
//}
//
//int main()
//{
//    int arr[10] = { 0 };
//    for (int i = 0;i < 10;i++)
//        scanf("%d", &arr[i]);
//    invert(arr, 10);
//    for (int i = 0;i < 10;i++)
//        printf("%d ", arr[i]);
//    return 0;
//}




////15编写函数void sort(int* num, int n)，将num数组用选择排序的顺序排列。
////  在main函数中输入数组元素，调用sort函数，输出结果。
// 
// 
//#include <stdio.h>
//#include <stdlib.h>
//
//void sort(int* num, int n)
//{
//    for (int i = 0;i < n;i++)
//        for (int j = i + 1;j < n;j++)
//            if (num[j] < num[i])
//            {
//                int tmp = 0;
//                tmp = num[i];
//                num[i] = num[j];
//                num[j] = tmp;
//            }
//}
//
//int main()
//{
//    int n = 0;
//	scanf("%d", &n);
//    int *arr = (int*)malloc(n * sizeof(int));
//	if (arr == NULL)
//	{
//		printf("Memory allocation failed\n");
//		return 1;
//	}
//    for (int i = 0;i < n;i++)
//        scanf("%d", &arr[i]);
//    sort(arr, n);
//    for (int i = 0;i < n;i++)
//        printf("%d ", arr[i]);
//    free(arr);
//    return 0;
//}




////16编写函数int judge(int num)，判断num是否为完美数，若是返回1，否则返回0。
////  完美数是指一个正整数等于它的因子之和（不包括自身）
////  例如6=1+2+3，28=1+2+4+7+14。试用主函数调用judge函数求1000以内所有完美数。
// 
// 
//#include <stdio.h>
//
//int judge(int num)
//{
//    int sum = 0;
//    for (int i = 1;i < num;i++)
//    {
//        if (num % i == 0)
//            sum += i;
//    }
//    if (sum == num)
//        return 1;
//    return 0;
//}
//
//int main()
//{
//    for (int i = 1;i < 1000;i++)
//    {
//        if (judge(i) == 1)
//            printf("%d ", i);
//    }
//    return 0;
//}




////17编写函数void sort(char** str, int n)，将str数组按字典顺序排列。
// 
// 
//#include <stdio.h>
//#include <string.h>
//void sort(char** str, int n)
//{
//    char* tmp;
//    int i, j;
//    for (i = 0; i < n - 1; i++)
//        for (j = 0; j < n - i - 1; j++)
//            if (strcmp(str[j], str[j + 1]) > 0)
//                tmp = str[j], str[j] = str[j + 1], str[j + 1] = tmp;
//}
//void main(void)
//{
//    char** ps, * str[3] = { "BOOK", "COMPUTER", "CHINA" };
//        int i;
//    ps = str;
//    sort(ps, 3);
//    for (i = 0; i < 3; i++)
//        printf("%d %s ", i + 1, str[i]);
//}




//////17函数fun将指定的自然数分解成质因子的连乘积，
////    如：88 = 2×2×2×11。请根据函数功能将程序补充完整
// 
// 
//void fun(int n)
//{
//    int i;
//    printf("%d=", n);
//    for (i = 2; i <= n; i++)
//        while (n != i)
//        {
//            if (n % i == 0)
//            {
//                printf("%d*", i);
//                n = n / i;
//            }
//            else
//                break;
//        }
//    printf("%d", n);
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	fun(n);
//	return 0;
//}




////18函数mycmp实现了库函数strcmp比较两个字符串的功能。请根据函数功能将程序补充完整。
// 
// 
//int mycmp(char* p1, char* p2)
//{
//    while (*p1 && *p2 && *p1 == *p2)
//        p1++, p2++;
//    return *p1 - *p2;
//}
//
//int main()
//{
//    char str1[100], str2[100];
//    scanf("%s %s", str1, str2);
//    int result = mycmp(str1, str2);
//    if (result < 0)
//        printf("str1 < str2\n");
//    else if (result > 0)
//        printf("str1 > str2\n");
//    else
//        printf("str1 == str2\n");
//    return 0;
//}