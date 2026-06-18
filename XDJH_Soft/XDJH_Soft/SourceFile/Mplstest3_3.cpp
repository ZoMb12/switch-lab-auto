#include   "mplsconstant.h"
extern  "C"  _declspec(dllexport) struct LabelledDataPack pack_process(struct routertype routenow,struct libtype libnow,int idnow)
{
	LabelledDataPack  ldpv;
	ldpv.iFirstNode =             ;			
	ldpv.iEndNode =                              ;		
	ldpv.DataInfo.ipaddress = routenow.ipaddress;
	ldpv.DataInfo.labelvalue =                         ;
	
	return   ldpv;

#if 0
函数要求:   该函数要求根据提供的路由表表项、标签信息表表项和当前节点号，构造出一个标签数据信息包。
过程描述：该标签信息包的源节点、目的节点、IP地址前缀和标签值均可由当前节点号、路由表表项和标签信息表表项构成；
struct  routertype
{
	double ipaddress;  //网络层目的地址前缀
	int  nexthop;  //下一跳节点
	int  lasthop;   //上一跳节点
	int  inpoint;   //入端口号
	int  outpoint;   //出端口号
};
struct  libtype
{
	double ipaddress;   //网络层目的地址前缀
	int  inpoint;     //入端口号
	int  outpoint;    //出端口号
	int  inlabel;     //入标记值
	int  outlabel;    //出标记值
};
struct  LabelledDataPack
{ 
  int iFirstNode;                //源节点号
  int iEndNode;                //目的节点号
  struct MessageType  DataInfo;  //包含的标记分组类型信息
};
struct MessageType
{ 
  double ipaddress;   //网络层目的地址前缀
  int labelvalue;     //输出标签值
};

#endif
  
}
