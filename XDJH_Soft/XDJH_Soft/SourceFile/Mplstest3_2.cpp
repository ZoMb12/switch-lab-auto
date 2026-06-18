#include   "mplsconstant.h"
extern  "C"  _declspec(dllexport) struct funcusedtype label_process(struct routertype routenow,int labelout,int idnow)
{
	funcusedtype  sfi;					
	sfi.libinfo.ipaddress = routenow.ipaddress;
	sfi.libinfo.inpoint = routenow.inpoint;		
	sfi.libinfo.outpoint = routenow.outpoint;
	sfi.libinfo.inlabel = 2;			//1-9的整数
	sfi.libinfo.outlabel =                  ;			
	sfi.labelinfo.iFirstNode = idnow;		//当前节点号
	sfi.labelinfo.iEndNode =                         ;	
	sfi.labelinfo.labelvalue =             ;		
	return   sfi;
#if 0
struct  routertype
{
	double ipaddress;  //网络层目的地址前缀
	int  nexthop;  //下一跳节点
	int  lasthop;   //上一跳节点
	int  inpoint;   //入端口号
	int  outpoint;   //出端口号
};
struct  funcusedtype
{
	struct libtype libinfo;    //包含的标记信息表项
	struct LabelPack labelinfo; //包含的标记信息包数据结构
};
struct  libtype
{
	double ipaddress;   //网络层目的地址前缀
	int  inpoint;     //入端口号
	int  outpoint;    //出端口号
	int  inlabel;     //入标记值
	int  outlabel;    //出标记值
};
//发送的标记信息包数据结构
struct  LabelPack
{
	int iFirstNode;  //源节点号
	int iEndNode;  //目的节点号
	int labelvalue;  //标签值
};
该函数要求根据提供的路由表当前表项、分配的输出标签号和当前节点号，构造一funcusedtype信息包。注：各节点的输入标签可以自由选定，但必须是1-9的整数；
过程描述：该funcusedtype信息包的libinfo部分可由当前的路由表表项、当前分配的标签号的有关部分构成；labelinfo部分由当前节点号和当前的路由表表项的有关部分构成；   
#endif

}
 