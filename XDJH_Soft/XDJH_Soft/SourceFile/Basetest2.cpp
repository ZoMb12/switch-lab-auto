#include "bconstant.h"
extern  "C"  _declspec(dllexport) void  scanfor200(int  linestate200[LINEMAX], int linestate[LINEMAX],UpOnnode * head1,UpOnnode * end1)
{
	int temp; 
	for (int i=0;i <=LINEMAX;i++) 
	{ 
	/**********************摘机检测程序**************************************/
		temp=1-linestate200[i]; 		// 前次状态取非
		temp=temp*linestate[i]; 		// 这次状态和“前次非状态”相与
		if (temp==1)			// 相与结果为“1”，说明摘机操作
		{ 
			UpOnnode*n=new UpOnnode; 	// 申请内存
			n->phonestate=ehandup; 	// 赋值：摘机操作
			n->linenum=i; 		// 赋值：线路编号
			n->next=end1->next; 	// 或n->next = 0;此举作为“单向链表遍历操作结束的判断依据”。
			end1->next=n; 		// 将节点n插入到单向链表的尾端
			end1=n; 			// 按照要求，保证end1始终指向单向链表的尾端。
		} 

	/**********************挂机检测程序**************************************/









	} 

	for (i=0;i <=LINEMAX;i++) 		//将当前状态保存为历史状态，为下一次检测做准备
	{
		linestate200[i]=linestate[i];
	}	
	return;  
}

//此函数不需修改
extern "C" _declspec(dllexport)  void   freenode(UpOnnode * node) 
{
	delete  node;
}


