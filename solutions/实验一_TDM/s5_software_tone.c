/* 实验一-5: 软件送音实验 - 完整代码 */
/* 根据状态返回对应的信号音类型 */
#include "bconstant.h"
extern "C"  _declspec(dllexport)  int  decide_ringtype(Userstate state)
{
	switch(state)
	{
		case  caller_ehandup:         return 1;  // 主叫摘机 → 拨号音
		case  caller_calledbusy:      return 4;  // 被叫忙 → 忙音
		case  theother_firstehandon:  return 2;  // 对方先挂机 → 忙音
		case  dial_timer_timeout:     return 4;  // 拨号超时 → 忙音
		case  recvnum_timer_timeout:  return 4;  // 收号超时 → 忙音
		case  connect_timer_timeout:  return 4;  // 连接超时 → 忙音
		case  nulltone_timer_timeout: return 5;  // 空号超时 → 空号音
		case  ringback_timer_timeout: return 4;  // 回铃超时 → 忙音
		case  busytone_timer_timeout: return 4;  // 忙音超时 → 忙音
		case  caller_callednull:      return 5;  // 空号 → 空号音
		case  called_onecallin:       return 3;  // 被叫有来电 → 振铃音
		case  caller_callconnected:   return 0;  // 通话连接 → 无音
	}
	return 0;
}
