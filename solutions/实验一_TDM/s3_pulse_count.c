/* 实验一-3: 脉冲计数实验 - 完整代码 */
/* 补充脉冲计数条件：检测到状态变化时计数值加1 */
#include   "bconstant.h"
int nor_op(int a,int b);
int or_op(int  a,int b);
extern "C"  _declspec(dllexport)  void  scanpulse(int linestate[LINEMAX],int linestate10[LINEMAX],int change[LINEMAX],int fchange[LINEMAX],int pulsenum[LINEMAX])
{
	int i;
	for(i=0;i<LINEMAX;i++)
	{
		change[i]=nor_op(linestate10[i],linestate[i]);  //检测状态变化
		fchange[i]=or_op(change[i],fchange[i]);         //累计变化标记

		if(change[i]==1)                                //检测到变化则脉冲计数+1
		{
			pulsenum[i]=pulsenum[i]+1;
		}
	}
	for(i=0;i<LINEMAX;i++)
	{
		linestate10[i]=linestate[i];
	}
}
int nor_op(int a,int b)
{
   if(a==b)
        return 0;
   else
        return 1;
}
int or_op(int  a,int b)
{
   if((a==0)&&(b==0))
        return  0;
    else
        return  1;
}

