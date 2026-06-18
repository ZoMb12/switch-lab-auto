"""Step 0 v2: 窗口校准（无视觉版）"""
import pyautogui
import time

pyautogui.FAILSAFE = True

print("=" * 50)
print("窗口校准工具（无视觉版）")
print("=" * 50)

# 先检测屏幕
screen_w, screen_h = pyautogui.size()
print(f"屏幕分辨率: {screen_w}x{screen_h}")

# 查找仿真软件窗口
print("\n正在搜索仿真软件窗口...")
time.sleep(1)

try:
    windows = pyautogui.getWindowsWithTitle('现代交换')
    if windows:
        win = windows[0]
        print(f"找到窗口: '{win.title}'")
        print(f"窗口位置: left={win.left}, top={win.top}")
        print(f"窗口大小: {win.width}x{win.height}")
    else:
        print("未找到'现代交换'窗口，请先打开软件")
        print("正在搜索所有可见窗口...")
        all_wins = pyautogui.getAllWindows()
        for w in all_wins:
            if w.visible and w.title.strip():
                print(f"  - '{w.title}'")
except Exception as e:
    print(f"窗口搜索暂不可用: {e}")
    print("将使用手动校准模式")

# 手动校准
print("\n请将鼠标移到仿真软件窗口的【左上角】，然后按 Enter")
input("准备好后按 Enter...")
x1, y1 = pyautogui.position()
print(f"左上角: ({x1}, {y1})")

print("\n请将鼠标移到仿真软件窗口的【右下角】，然后按 Enter")
input("准备好后按 Enter...")
x2, y2 = pyautogui.position()
print(f"右下角: ({x2}, {y2})")

win_w = x2 - x1
win_h = y2 - y1
print(f"\n窗口尺寸: {win_w}x{win_h}")

# 保存校准数据
with open("D:/CC-Test/xiandaijiaohuan/calibration.txt", "w", encoding="utf-8") as f:
    f.write(f"screen={screen_w}x{screen_h}\n")
    f.write(f"win_left={x1}\nwin_top={y1}\n")
    f.write(f"win_w={win_w}\nwin_h={win_h}\n")
    f.write(f"win_right={x2}\nwin_bottom={y2}\n")

    # 估算编辑器区域（上方约60%区域）
    editor_left = x1 + int(win_w * 0.02)
    editor_top = y1 + int(win_h * 0.12)
    editor_w = int(win_w * 0.96)
    editor_h = int(win_h * 0.48)
    f.write(f"editor_x={editor_left}\neditor_y={editor_top}\n")
    f.write(f"editor_w={editor_w}\neditor_h={editor_h}\n")

    # 估算结果区域（下方约30%区域）
    result_top = y1 + int(win_h * 0.65)
    f.write(f"result_x={editor_left}\nresult_y={result_top}\n")
    f.write(f"result_w={editor_w}\nresult_h={int(win_h*0.30)}\n")

print("\n校准数据已保存！")
print(f"编辑器区域估算: ({editor_left}, {editor_top}) - ({editor_left+editor_w}, {editor_top+editor_h})")
print("\n现在回复AI，告诉它窗口尺寸是 {}x{}".format(win_w, win_h))
