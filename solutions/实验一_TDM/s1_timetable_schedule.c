/* 实验一-1: 时间表调度实验 - 完整代码 */
/* 位间隔识别程序(column 2)的调度表初始化: 100ms周期,每10行执行一次 */
#include  "bconstant.h"
extern "C"  _declspec(dllexport)  void initSchTable(int ScheduleTable[SchTabLen][SchTabWdh])
{
	int i=0;
	int j=0;
	int m=1;
	int n=11;
	/***********摘挂机检测程序的调度表初始化**************/
	for(i=0;i<SchTabLen-1;i++)
	{
		ScheduleTable[i][0]=0;
	}
	ScheduleTable[SchTabLen-1][0]=1;


	/***********脉冲识别程序的调度表初始化**************/
	for(j=0;j<SchTabLen;j++)
	{
		ScheduleTable[j][1]=1;
	}

	/***********位间隔识别程序的调度表初始化**************/
	for(i=0;i<SchTabLen;i+=10)
	{
		ScheduleTable[i][2]=1;
	}


	/*****************************************************/
	return;

}
