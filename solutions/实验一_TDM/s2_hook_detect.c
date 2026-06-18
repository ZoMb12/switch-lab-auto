/* 实验一-2: 摘挂机检测实验 - 完整代码 */
/* 补充挂机检测(1→0变化检测) */
#include "bconstant.h"
extern  "C"  _declspec(dllexport) void  scanfor200(int  linestate200[LINEMAX], int linestate[LINEMAX],UpOnnode * head1,UpOnnode * end1)
{
	int temp;
	for (int i=0;i <=LINEMAX;i++)
	{
	/**********************摘机检测**************************************/
		temp=1-linestate200[i]; 		// 前次状态取反
		temp=temp*linestate[i]; 		// 当前状态相"与"
		if (temp==1)			// 结果为"1"说明发生摘机事件
		{
			UpOnnode*n=new UpOnnode; 	// 分配内存
			n->phonestate=ehandup; 	// 赋值摘机事件
			n->linenum=i; 		// 赋值线路号
			n->next=end1->next; 	// 队列操作
			end1->next=n; 		// 将节点n插入链表尾部
			end1=n; 			// 保证end1始终指向链表尾端
		}

	/**********************挂机检测**************************************/
		temp=1-linestate[i]; 			// 当前状态取反
		temp=temp*linestate200[i]; 		// 前次状态相"与"
		if (temp==1)				// 结果为"1"说明发生挂机事件
		{
			UpOnnode*n=new UpOnnode; 	// 分配内存
			n->phonestate=ehandon; 	// 赋值挂机事件
			n->linenum=i; 		// 赋值线路号
			n->next=end1->next; 	// 队列操作
			end1->next=n; 		// 将节点n插入链表尾部
			end1=n; 			// 保证end1始终指向链表尾端
		}

	}

	for (i=0;i <=LINEMAX;i++) 		//更新历史状态为下一次检测准备
	{
		linestate200[i]=linestate[i];
	}
	return;
}

//此函数不需要修改
extern "C" _declspec(dllexport)  void   freenode(UpOnnode * node)
{
	delete  node;
}

