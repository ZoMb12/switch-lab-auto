/* 实验一-6: 驱动交换网络实验 - 完整代码 */
/* 建立连接时将双方时隙互相映射，拆除连接时清零 */
#include "bconstant.h"
#include <stdio.h>
#include <stdlib.h>
extern "C" _declspec(dllexport) void connect_network(int timeslice_tnet[TIMESLICEMAX],int timeslice1,int timeslice2,int tag)
{
       if(timeslice1<TIMESLICEMAX&&timeslice2<TIMESLICEMAX)
       {
		if( 1==tag )
		{
			// 建立连接：将双方的时隙互相映射
			timeslice_tnet[timeslice2] = timeslice1;
			timeslice_tnet[timeslice1] = timeslice2;
		}
		else
		{
			// 拆除连接：清零
			timeslice_tnet[timeslice2] = 0;
			timeslice_tnet[timeslice1] = 0;
		}
       }
       return;
}
