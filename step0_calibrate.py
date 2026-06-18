"""Step 0: 屏幕校准 - 截取软件界面，让AI分析坐标"""
import pyautogui
import time

print("=" * 50)
print("屏幕校准工具")
print("=" * 50)
print(f"屏幕分辨率: {pyautogui.size()}")
print()

print("请按以下步骤操作：")
print("1. 打开 '高等院校现代交换原理仿真实验系统.exe'")
print("2. 等待软件完全启动（看到主界面）")
print("3. 按 Ctrl+Shift+S 截图（或者直接按 PrintScreen）")
print("4. 然后回到这个命令行窗口，按 Enter 继续")
input("按 Enter 继续...")

# 等待用户切换到软件窗口
print("请在 5 秒内切换到仿真软件窗口...")
for i in range(5, 0, -1):
    print(f"{i}...")
    time.sleep(1)

# 截取全屏
screenshot = pyautogui.screenshot()
path = "D:/CC-Test/xiandaijiaohuan/screenshot_main.png"
screenshot.save(path)
print(f"截图已保存: {path}")

# 再截取一个小区域用于校准
print()
print("现在请点击软件窗口的左上角（菜单栏开始的位置）")
print("鼠标移过去后按 Enter，脚本会记录坐标")
input("按 Enter 记录坐标...")
x1, y1 = pyautogui.position()
print(f"左上角坐标: ({x1}, {y1})")

print()
print("现在请点击软件窗口的右下角")
input("按 Enter 记录坐标...")
x2, y2 = pyautogui.position()
print(f"右下角坐标: ({x2}, {y2})")

# 保存校准数据
with open("D:/CC-Test/xiandaijiaohuan/calibration.txt", "w", encoding="utf-8") as f:
    f.write(f"screen_size={pyautogui.size()[0]}x{pyautogui.size()[1]}\n")
    f.write(f"window_top_left={x1},{y1}\n")
    f.write(f"window_bottom_right={x2},{y2}\n")
    f.write(f"window_width={x2-x1}\n")
    f.write(f"window_height={y2-y1}\n")

print(f"校准数据已保存!")
print(f"窗口大小: {x2-x1} x {y2-y1}")
print()
print("现在请将 screenshot_main.png 发给 AI 分析")
