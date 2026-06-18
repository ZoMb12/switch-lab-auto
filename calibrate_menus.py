"""
菜单坐标校准工具
记录"选择实验"菜单下每个子实验的准确点击位置
"""
import pyautogui
import time

print("=" * 50)
print("菜单坐标校准工具")
print("=" * 50)
print()
print("请确保仿真软件已打开并可见")
print()

# 读取窗口坐标
try:
    with open("D:/CC-Test/xiandaijiaohuan/calibration.txt", "r", encoding="utf-8") as f:
        data = {}
        for line in f:
            if "=" in line:
                k, v = line.strip().split("=", 1)
                data[k] = v
    WIN_LEFT = int(data["win_left"])
    WIN_TOP = int(data["win_top"])
    print(f"窗口左上角: ({WIN_LEFT}, {WIN_TOP})")
except:
    print("请先运行 step0_calibrate_v2.py")
    exit(1)

# 步骤1: 记录"选择实验"菜单位置
print("\n【第1步】请点击菜单栏上的【选择实验】文字位置")
print("然后把鼠标移到【选择实验】上不要点，按 Enter")
input("准备好后按 Enter...")
menu_select_x, menu_select_y = pyautogui.position()
print(f"  → 选择实验坐标: ({menu_select_x}, {menu_select_y})")

# 点击打开菜单
pyautogui.click(menu_select_x, menu_select_y)
time.sleep(1)
print("  菜单已打开！")

# 步骤2: 记录"基础实验"位置
print("\n【第2步】现在把鼠标移到下拉菜单的【基础实验】文字上")
print("（不要点！移过去就好，按 Enter 记录位置）")
input("准备好后按 Enter...")
base_exp_x, base_exp_y = pyautogui.position()
print(f"  → 基础实验坐标: ({base_exp_x}, {base_exp_y})")

# 移过去打开二级菜单（不点击，悬停即可打开）
pyautogui.moveTo(base_exp_x, base_exp_y)
time.sleep(1)
print("  二级菜单已打开！")

# 步骤3: 记录每个子实验的位置
print("\n【第3步】现在把鼠标移到每个子实验上，记录位置")

sub_experiments = [
    "时间表调度实验",
    "摘挂机检测实验",
    "脉冲计数实验",
    "位间隔检测实验",
    "软件送音实验",
    "驱动交换网络实验",
    "--- 以上为基础实验 ---"
]

sub_coords = []
for i, name in enumerate(sub_experiments):
    print(f"\n  子实验 {i+1}: {name}")
    print("  把鼠标移到这个文字上，按 Enter 记录")
    input("  按 Enter...")
    x, y = pyautogui.position()
    sub_coords.append((x, y, name))
    print(f"  → 坐标: ({x}, {y})")

# 按下ESC关闭菜单
pyautogui.press('esc')
time.sleep(0.3)
pyautogui.press('esc')

# 步骤4: 记录工具栏按钮
print("\n【第4步】工具栏校准")
toolbar_items = [
    ("编译", "请点击【编译】按钮"),
    ("链接", "请点击【链接】按钮"),
    ("运行", "请点击【运行】按钮"),
    ("演示", "请点击【演示】按钮"),
]
toolbar_coords = []
for btn_name, prompt in toolbar_items:
    print(f"\n  {btn_name}: {prompt}")
    input("  鼠标移上去然后按 Enter...")
    x, y = pyautogui.position()
    toolbar_coords.append((x, y, btn_name))
    print(f"  → {btn_name}坐标: ({x}, {y})")

# 保存校准结果
with open("D:/CC-Test/xiandaijiaohuan/menu_calibration.txt", "w", encoding="utf-8") as f:
    f.write(f"# 菜单校准数据\n")
    f.write(f"menu_select={menu_select_x},{menu_select_y}\n")
    f.write(f"base_exp={base_exp_x},{base_exp_y}\n")
    for i, (x, y, name) in enumerate(sub_coords):
        f.write(f"sub_{i}={x},{y},{name}\n")
    for btn_name, prompt in toolbar_items:
        # Find the corresponding coords
        for cx, cy, cn in toolbar_coords:
            if cn == btn_name:
                f.write(f"toolbar_{btn_name}={cx},{cy}\n")

print("\n✅ 菜单校准完成！")
print(f"\n记录的数据:")
print(f"  选择实验: ({menu_select_x}, {menu_select_y})")
print(f"  基础实验: ({base_exp_x}, {base_exp_y})")
for i, (x, y, name) in enumerate(sub_coords):
    print(f"  {name}: ({x}, {y})")
for cx, cy, cn in toolbar_coords:
    print(f"  工具栏-{cn}: ({cx}, {cy})")
