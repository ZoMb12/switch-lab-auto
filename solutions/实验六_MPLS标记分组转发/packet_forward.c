/* 实验六: MPLS标记分组转发实验 - 完整代码 */
/* 根据路由表项、标签信息和当前节点，构造带标签的数据包并转发 */
#include   "mplsconstant.h"
extern  "C"  _declspec(dllexport) struct LabelledDataPack pack_process(struct routertype routenow,struct libtype libnow,int idnow)
{
	LabelledDataPack  ldpv;
	ldpv.iFirstNode = idnow;                    // 源节点 = 当前节点
	ldpv.iEndNode = routenow.nexthop;           // 目的节点 = 下一跳
	ldpv.DataInfo.ipaddress = routenow.ipaddress; // IP地址前缀
	ldpv.DataInfo.labelvalue = libnow.outlabel;   // 标签值 = 出标签

	return   ldpv;

#if 0
	/* 数据结构参考:
	struct routertype {
		double ipaddress;  int nexthop;  int lasthop;
		int inpoint;  int outpoint;
	};
	struct libtype {
		double ipaddress;  int inpoint;  int outpoint;
		int inlabel;  int outlabel;
	};
	struct LabelledDataPack {
		int iFirstNode;  int iEndNode;
		struct MessageType DataInfo;
	};
	struct MessageType {
		double ipaddress;  int labelvalue;
	};
	*/
#endif

}
