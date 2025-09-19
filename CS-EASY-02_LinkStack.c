#include<stdlib.h>
#include<stdio.h>

typedef char ElemType1;

typedef struct LinkStack//定义链表型栈节点
{
	ElemType1 data;
	struct LinkStack* next;
}Stack;

Stack* initlist()//初始化链表型栈
{
	Stack* s = (Stack*)malloc(sizeof(Stack));
	(*s).data = NULL;
	s->next = NULL;
	return s;
}

int isEmpty(Stack* s)//检查栈是否为空
{
	if (s->next == NULL) 
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int pushStack (Stack* s, ElemType1 e)//头插法在栈顶进栈，即操作1
{
	Stack* p = (Stack*)malloc(sizeof(Stack));
	p->next = s->next;
	p->data = e;
	s->next = p;
	return 1;
}

char outStack(Stack* s)//取出栈顶数据并打印，执行两次即操作2
{
	int a = isEmpty(s);
	if (a == 1) {
		printf("!");
		return NULL;
	}
	Stack* q = s->next;
	ElemType1 p = s->next->data;
	s->next = s->next->next;
	printf("%c", p);
	free(q);
}

char getStack(Stack* s)//获得栈顶数据并打印，即操作0
{
	int a = isEmpty(s);
	if (a==1) {
		return NULL;
	}
	else if (a==0) {
		Stack* q = s->next;
		ElemType1 p = s->next->data;
		printf("%c", p);
		return p;
	}
}

int main() {
	Stack* s = initlist();
	
	pushStack(s, 'c');
	pushStack(s, 'e');
	pushStack(s, 'w');

	outStack(s);
	outStack(s);

	pushStack(s, 'l');

	outStack(s);
	outStack(s);

	pushStack(s, 'r');
	pushStack(s, 'o');

	getStack(s);

	pushStack(s, 't');
    pushStack(s, 'e');
    pushStack(s, 'm');

	outStack(s);
	outStack(s);

	outStack(s);
	outStack(s);

	pushStack(s, 'e');
    pushStack(s, 'l');
    pushStack(s, 'g');

	outStack(s);
	outStack(s);

	pushStack(s, 'm');
    pushStack(s, 'i');

	outStack(s);
	outStack(s);
	
    pushStack(s, 'm');

	outStack(s);
	outStack(s);

	outStack(s);
	outStack(s);

	return 0;
}
