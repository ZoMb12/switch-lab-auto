"""
自动化公共模块 v2 — 运行时检测窗口位置 + 相对坐标
每次启动自动检测仿真软件窗口位置，坐标全量相对于窗口左上角
"""
import pyautogui
import pyperclip
import time
import os
import sys

pyautogui.FAILSAFE = True
pyautogui.PAUSE = 0.25

# ======== 相对坐标（相对于窗口左上角）========
# 菜单栏
MENU_SELECT = (36, 46)        # "选择实验"
MENU_COMPILE = (209, 46)      # "编译运行"

# "选择实验" → "基础实验"
BASE_EXP = (74, 76)

# 基础实验子项
SUB_EXPS = {
    "时间表调度实验":   (267, 74),
    "摘挂机检测实验":   (273, 99),
    "脉冲计数实验":     (257, 132),
    "位间隔检测实验":    (272, 159),
    "软件送音实验":     (262, 181),
    "驱动交换网络实验": (279, 216),
}

# "编译运行"下拉项
COMPILE_ITEMS = {
    "编译": (235, 68),
    "链接": (232, 105),
    "运行": (234, 133),
    "演示": (226, 157),
}

# 运行时窗口坐标缓存
_win = None
_ox = 0
_oy = 0


def detect_window():
    """检测仿真软件窗口位置，返回 (left, top, width, height)"""
    global _win, _ox, _oy
    try:
        wins = pyautogui.getWindowsWithTitle('现代交换')
        if wins:
            w = wins[0]
            _win = w
            _ox = w.left
            _oy = w.top
            print(f"📐 检测到窗口: ({_ox}, {_oy}), {w.width}x{w.height}")
            return (_ox, _oy, w.width, w.height)
    except Exception as e:
        print(f"  ⚠ 窗口自动检测失败: {e}")

    # 手动校准
    print("\n⚠ 未找到仿真软件窗口")
    print("请把鼠标移到【窗口左上角（标题栏左侧）】，然后按 Enter")
    input("按 Enter...")
    x1, y1 = pyautogui.position()
    print(f"请移到【窗口右下角】，按 Enter")
    input("按 Enter...")
    x2, y2 = pyautogui.position()
    _ox, _oy = x1, y1
    print(f"📐 手动校准: ({_ox},{_oy}), {x2-x1}x{y2-y1}")
    return (x1, y1, x2-x1, y2-y1)


def abs_pos(rel_x, rel_y):
    """相对坐标 → 绝对屏幕坐标"""
    return (_ox + rel_x, _oy + rel_y)


def click(rel_xy):
    """点击相对坐标"""
    x, y = abs_pos(rel_xy[0], rel_xy[1])
    pyautogui.click(x, y)
    time.sleep(0.4)


def focus_window():
    """激活软件窗口"""
    try:
        if _win:
            _win.activate()
            time.sleep(0.5)
    except:
        pass
    # 点击标题栏确保激活
    pyautogui.click(_ox + 100, _oy + 10)
    time.sleep(0.5)
    print("  ↪ 窗口已激活")


def select_experiment(name):
    """选择基础实验下的子实验"""
    if name not in SUB_EXPS:
        print(f"  ❌ 未知实验: {name}")
        return False
    click(MENU_SELECT)
    time.sleep(0.4)
    click(BASE_EXP)
    time.sleep(0.4)
    click(SUB_EXPS[name])
    time.sleep(1)
    print(f"  ↪ 已选择: {name}")
    return True


def compile_code():
    """编译"""
    click(MENU_COMPILE)
    time.sleep(0.4)
    click(COMPILE_ITEMS["编译"])
    time.sleep(2)
    print("  ↪ 编译完成")


def link_code():
    """链接"""
    click(MENU_COMPILE)
    time.sleep(0.4)
    click(COMPILE_ITEMS["链接"])
    time.sleep(2)
    print("  ↪ 链接完成")


def run_program():
    """运行"""
    click(MENU_COMPILE)
    time.sleep(0.4)
    click(COMPILE_ITEMS["运行"])
    time.sleep(2)
    print("  ↪ 运行启动")


def demo_program():
    """演示"""
    click(MENU_COMPILE)
    time.sleep(0.4)
    click(COMPILE_ITEMS["演示"])
    time.sleep(2)
    print("  ↪ 演示启动")


def paste_code(code_text):
    """粘贴代码到编辑器"""
    pyperclip.copy(code_text)
    time.sleep(0.3)
    pyautogui.hotkey('ctrl', 'a')
    time.sleep(0.3)
    pyautogui.hotkey('ctrl', 'v')
    time.sleep(0.5)
    print("  ↪ 代码已粘贴")


def screenshot(name):
    """截图"""
    os.makedirs("D:/CC-Test/xiandaijiaohuan/screenshots", exist_ok=True)
    path = f"D:/CC-Test/xiandaijiaohuan/screenshots/{name}.png"
    pyautogui.screenshot(path)
    print(f"  ↪ 截图: {name}.png")
    return path


def wait_enter(msg="按 Enter 继续..."):
    input(f"  ⏸ {msg}")


print("✅ auto_common v2 加载完成")
