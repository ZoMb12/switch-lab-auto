/* 实验一-4: 位间隔识别实验 - 完整代码 */
/* 补充位间隔检测条件：有变化且脉冲数不为0时识别为一个号码 */
#include "stdio.h"
#include "bconstant.h"
extern "C" _declspec(dllexport)  void  scandigit(int linestate2[LINEMAX],int linestate100[LINEMAX],int pulsenum[LINEMAX],int fchange[LINEMAX],int lfchange[LINEMAX],Digitnode * head2,Digitnode * end2)
{
	int i;
	Digitnode * p;
	for(i=0;i<LINEMAX;i++)
	{
		/***********************位间隔判别********************************/
		/*********首次变化=0，说明这一周期内无变化；***************/
		/*********前一周期"首次变化"=1，说明上一周期内有过变化；***************/
		if (fchange[i]==1)                           // 上一周期有变化
		{
			if(pulsenum[i]!=0)                       // 脉冲数不为0（非中途挂机）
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
		fchange[i]=0;		//每96ms周期都把它清"0"
		linestate100[i]=linestate2[i];
	}

	return;
 }

//此函数不需要修改
extern "C" _declspec(dllexport)   void  freedigitnode(Digitnode * b)
{
     delete  b;
}
