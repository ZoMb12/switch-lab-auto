/* 实验二: ATM路由表查询实验 - pack_switch */
/* 根据输入端口/LCN查询路由表，确定输出端口/LCN */
#include   "pconstant.h"
extern "C"  _declspec(dllexport) bool pack_switch ( int In_port_lcn[],int Out_port_lcn[], RoutTableType Table[])
{
	for(int i=0; i<MaxRouterNum; i++)
	{
		// 匹配输入端口和输入LCN
		if(Table[i].in_port == In_port_lcn[0] && Table[i].in_lcn == In_port_lcn[1])
		{
			// 找到匹配，设置输出端口和输出LCN
			Out_port_lcn[0] = Table[i].out_port;
			Out_port_lcn[1] = Table[i].out_lcn;
			return true;
		}
	}
	return false;  // 未找到路由
}
