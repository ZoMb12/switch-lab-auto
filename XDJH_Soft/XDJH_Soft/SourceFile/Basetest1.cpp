#include  "bconstant.h"  
extern "C"  _declspec(dllexport)  void initSchTable(int ScheduleTable[SchTabLen][SchTabWdh])  
{  
	int i=0;  
	int j=0;  
	int m=1;  
	int n=11;  
	/***********摘挂机检测程序的调度列初始化**************/
	for(i=0;i<SchTabLen-1;i++)  
	{
		ScheduleTable[i][0]=0;  
	}
	ScheduleTable[SchTabLen-1][0]=1;  


	/***********脉冲识别程序程序的调度列初始化**************/	
	for(j=0;j<SchTabLen;j++)  
	{
   		ScheduleTable[j][1]=1;
	}
	
	/***********补充位间隔识别程序的调度列初始化代码**************/





	/*****************************************************/
	return;  
  
}  
