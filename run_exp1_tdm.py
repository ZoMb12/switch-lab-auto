"""
实验一：TDM交换原理 — 自动运行（相对坐标版）
每次启动自动检测窗口位置
"""
import sys
sys.path.insert(0, "D:/CC-Test/xiandaijiaohuan")
from auto_common import *


def run_one(name, code_file):
    """运行一个TDM子实验"""
    print(f"\n{'='*55}")
    print(f"🔬 {name}")
    print(f"{'='*55}")

    focus_window()
    select_experiment(name)
    wait_enter("看看菜单选对了没？按 Enter 继续")

    with open(code_file, "r", encoding="utf-8") as f:
        code = f.read()
    paste_code(code)
    wait_enter("代码已粘贴，按 Enter 编译")

    compile_code()
    wait_enter("看编译结果（下半窗口有无报错），按 Enter 链接")

    link_code()
    wait_enter("看链接结果，按 Enter 运行")

    run_program()
    wait_enter("看 Flash 动画效果，看完按 Enter")

    s = input("  看演示对比？Enter=看, s=跳过: ")
    if s != "s":
        demo_program()
        wait_enter("演示看完按 Enter")

    screenshot(f"exp1_{name}")
    print(f"✅ {name} 完成！")


def main():
    print("=" * 55)
    print("实验一：TDM交换原理 — 6个子实验")
    print("=" * 55)

    # 第一步：检测窗口位置
    detect_window()
    print()

    sol = "D:/CC-Test/xiandaijiaohuan/solutions/实验一_TDM"
    exps = [
        ("时间表调度实验",   f"{sol}/s1_timetable_schedule.c"),
        ("摘挂机检测实验",   f"{sol}/s2_hook_detect.c"),
        ("脉冲计数实验",     f"{sol}/s3_pulse_count.c"),
        ("位间隔检测实验",    f"{sol}/s4_bit_interval.c"),
        ("软件送音实验",     f"{sol}/s5_software_tone.c"),
        ("驱动交换网络实验", f"{sol}/s6_switch_network.c"),
    ]

    for i, (name, path) in enumerate(exps):
        print(f"\n--- 第 {i+1}/6 ---")
        run_one(name, path)
        if i < len(exps) - 1:
            wait_enter("下一个实验，按 Enter 继续")

    print(f"\n🎉 实验一全部完成！截图在 screenshots/")


if __name__ == "__main__":
    main()
