# test.py
import polymul_toy

# 测试用例 1: (1 + 2x) * (3 + 4x) = 3 + 10x + 8x^2
a = [1, 2]
b = [3, 4]
result = polymul_toy.polymul(a, b)
print(f"Test 1: {result}") # 应该输出 [3, 10, 8]

print(polymul_toy.__doc__)
print(dir(polymul_toy))
print(polymul_toy.polymul.__doc__)