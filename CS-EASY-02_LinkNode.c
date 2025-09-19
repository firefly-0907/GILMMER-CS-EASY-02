#include<stdio.h>
#include<stdlib.h>

typedef int ElemType;

typedef struct _node//定义表示链表节点的结构体
{
	ElemType data;
	struct _node* next;
}Node;

Node* initlist()//初始化链表
{
	Node* L = (Node*)malloc(sizeof(Node));
	(*L).data = 0;
	L->next = NULL;
	return L;
}

int addlist_head(Node**L, ElemType e1,ElemType e2,ElemType e3)//H操作
{
	Node* p = (Node*)malloc(sizeof(Node));
	Node* q= (Node*)malloc(sizeof(Node));
	Node* z = (Node*)malloc(sizeof(Node));
	p->next = q;
	p->data = e1;
	q->next = z;
	q->data = e2;
	z->next = (*L);
	z->data = e3;
	*L = p;
}
//-----------------------------------------------------------
Node* GetTail(Node* L)//获得尾节点的指针
{
	Node* p = L;
	while (p->next != NULL)
	{
		p = p->next;
	}
	return p;
}

int addlist_tail(Node* L, ElemType e1, ElemType e2, ElemType e3) //尾插法添加节点
{
	Node* tail = GetTail(L);
	Node* p = (Node*)malloc(sizeof(Node));
	Node* q = (Node*)malloc(sizeof(Node));
	Node* z = (Node*)malloc(sizeof(Node));
	tail->next = p;
	p->data = e1;
	p->next = q;
	q->data = e2;
	q->next = z;
	z->data = e3;
	z->next = NULL;
}
//-----------------------------------------------------------
//以上为T操作

int Deletelist(Node** L, int LOCATION)//删除指定位置的节点，即D操作
{
	Node* p = *L;
	if (LOCATION > 1) {
		for (int i = 3; i <= LOCATION; i++)//找到删除节点前一个节点的指针p
		{
			p = p->next;
			if (p == NULL) {
				return 0;
			}
		}
		if (p->next == NULL)
		{
			printf("要删除的位置错误\n");
			return 0;
		}

		Node* temp = p->next;
		p->next = p->next->next;
		free(temp);
	}
	else if (LOCATION == 1) {
		Node* temp1 = *L;
		*L = (*L)->next;
		free(temp1);
	}
	return 1;
}

Node* reverselist(Node* L)//反转列表,即R操作
{
	Node* first = NULL;
	Node* second = L;
	Node* third;

	while (second != NULL)
	{
		third = second->next;
		second->next = first;
		first = second;
		second = third;
	}
	
	return first;
}

void List(Node* L) //遍历链表
{
	Node* p = L;
	while (p != NULL)
	{
		printf("%d ", p->data);
		p = p->next;
	}
	printf("\n");
}

//-----------------------------------------------------------
//-----------------------------------------------------------

//以下是使用操作变换并遍历数组的代码
int main() {
	Node* L = initlist();

	addlist_head(&L,2,1,1);

	addlist_tail(L, 1,0,2);

	Deletelist(&L, 3);

	addlist_tail(L, 2,1,1);

	Deletelist(&L, 7);
	
	L = reverselist(L);

	Deletelist(&L, 3);

	addlist_tail(L,1,2,2);

	L = reverselist(L);

	Deletelist(&L, 1);

	addlist_tail(L, 1,2,2);
	
	addlist_tail(L, 1,1,1);
	
	L = reverselist(L);

	Deletelist(&L, 11);

	addlist_head(&L, 1,2,1);
	
	Deletelist(&L, 3);

	addlist_tail(L, 1,1,1);
	
	addlist_head(&L, 1,2,1);
	
	addlist_head(&L, 2,0,2);
	
	Deletelist(&L, 2);

	L = reverselist(L);

	List(L);
}