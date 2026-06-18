/* 实验五: MPLS标记分配与分发实验 - 完整代码 */
/* 根据路由表项、出标签和当前节点，构造标记分配与分发信息 */
#include   "mplsconstant.h"
extern  "C"  _declspec(dllexport) struct funcusedtype label_process(struct routertype routenow,int labelout,int idnow)
{
	funcusedtype  sfi;
	sfi.libinfo.ipaddress = routenow.ipaddress;
	sfi.libinfo.inpoint = routenow.inpoint;
	sfi.libinfo.outpoint = routenow.outpoint;
	sfi.libinfo.inlabel = 2;              // 入标签（1-9范围内可选）
	sfi.libinfo.outlabel = labelout;      // 出标签 = 传入的标签值
	sfi.labelinfo.iFirstNode = idnow;     // 当前节点号
	sfi.labelinfo.iEndNode = routenow.nexthop;   // 目的节点 = 下一跳
	sfi.labelinfo.labelvalue = labelout;   // 标签值 = 传出标签
	return   sfi;
#if 0
	/* 数据结构参考:
	struct routertype {
		double ipaddress;  int nexthop;  int lasthop;
		int inpoint;  int outpoint;
	};
	struct funcusedtype {
		struct libtype libinfo;      // 标签信息表项
		struct LabelPack labelinfo;  // 标签信息包
	};
	struct libtype {
		double ipaddress;  int inpoint;  int outpoint;
		int inlabel;  int outlabel;
	};
	struct LabelPack {
		int iFirstNode;  int iEndNode;  int labelvalue;
	};
	*/
#endif

}
