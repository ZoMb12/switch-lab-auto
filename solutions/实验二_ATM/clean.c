/* 实验二: ATM路由表查询实验 - clean */
/* clean: 清理连接，释放LCN资源 */
#include   "pconstant.h"
#include  "string.h"
extern "C"  _declspec(dllexport) bool clean(char * address, int port_lcn[2], DTERoutTbaleType DTERoutTbale[])
{
	// 释放LCN
	if(port_lcn[0] >= 0 && port_lcn[0] < MaxAddressNum)
	{
		if(port_lcn[1] >= 0 && port_lcn[1] < MaxLcnNum)
		{
			DTERoutTbale[port_lcn[0]].lcn_state[port_lcn[1]] = true;
		}
	}
	return true;
}
