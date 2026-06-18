#include "stdio.h"
#include "bconstant.h"
extern "C" _declspec(dllexport)  void  scandigit(int linestate2[LINEMAX],int linestate100[LINEMAX],int pulsenum[LINEMAX],int fchange[LINEMAX],int lfchange[LINEMAX],Digitnode * head2,Digitnode * end2)
{
	int i;
	Digitnode * p;
	for(i=0;i<LINEMAX;i++)
	{
		/***********************位间隔判别********************************/
		/*********首次变化=0，说明上一周期内无变化;  ***************/
		/*********前次"首次变化"=1，说明再上一个周期有过变化; ***************/
		if (                                           )
		{  
			if(                            )	// 非"中途挂机"检测
			{ 
				p=new Digitnode;
				p->num=pulsenum[i];
				p->linenum=i;
				p->next=0;
				end2->next=p;
				end2=p;
				pulsenum[i]=0;
			}
		}
	}

	for(i=0;i<LINEMAX;i++)
	{
		lfchange[i]=fchange[i];
		fchange[i]=0;		//每次96ms程序都把它清"0"
		linestate100[i]=linestate2[i];
	}
	
	return; 
 }

//此函数不需要修改
extern "C" _declspec(dllexport)   void  freedigitnode(Digitnode * b)
{
     delete  b;
}
