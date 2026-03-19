#include <iostream>
#include <conio.h>
#include<stdlib.h>

int g_num1 = 10;

int adder(int num1, int num2){
    int temp=50;
    temp= num1 + num2;

    return temp;
}

int main(){
    int *ptr1 = (int *)malloc(sizeof(int) *1);
    *ptr1 = 5;
    int a=3, b=5, c=100;
    int *ptr2 = (int *)malloc(sizeof(int) *1);
	*ptr2 = 10;
    delete(ptr1);
    c=adder(a,b);
    delete(ptr2);

return 0;
}
