/* 实验四: MPLS标记请求实验 - 完整代码 */
/* 根据当前节点和路由表项，构造标记请求包 */
#include "mplsconstant.h"
extern  "C"  _declspec(dllexport) struct ReqType req_process(int idnow,struct routertype routenow)
{
	ReqType  tri;                     // 修正类型名为ReqType
	tri.iFirstNode = idnow;           // 源节点 = 当前节点
	tri.iEndNode  = routenow.nexthop; // 目的节点 = 下一跳
	tri.ipaddress  = routenow.ipaddress; // IP地址前缀
	return   tri;
}
