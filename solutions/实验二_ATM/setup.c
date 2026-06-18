/* 实验二: ATM路由表查询实验 - 完整代码 */
/* setup: 根据地址查询DTE路由表,建立连接 */
#include   "pconstant.h"
#include  "string.h"
extern "C"  _declspec(dllexport) bool setup(char * address, int port_lcn[2], DTERoutTbaleType DTERoutTbale[])
{
	// 遍历DTE路由表查找匹配地址
	for(int i=0; i<MaxAddressNum; i++)
	{
		if(DTERoutTbale[i].Address[0] != NULL)
		{
			if(strcmp(address, DTERoutTbale[i].Address[0]) == 0)
			{
				// 找到匹配地址，查询可用LCN
				for(int j=0; j<MaxLcnNum; j++)
				{
					if(DTERoutTbale[i].lcn_state[j] == true)
					{
						port_lcn[0] = i;      // 端口号
						port_lcn[1] = j;      // LCN号
						return true;
					}
				}
			}
		}
	}
	return false;  // 未找到匹配或LCN已满
}
