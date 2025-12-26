# 简介

这是一个简单的玩具级库，用于演示如何使用 pybind11 将 C++ 代码打包为 Python 库并进行调用。

本项目建议在 Linux 系统和 conda 环境（如 miniforge3）下编译和运行。

## 使用步骤

1. **创建新的 conda 环境**

   ```bash
   conda create --name pybind python=3.12
   ```

2. **激活环境**

   ```bash
   conda activate pybind
   ```

3. **安装 pybind11**

   ```bash
   pip install pybind11
   ```

4. **编译库**

   ```bash
   python setup.py build_ext --inplace
   ```
   编译完成后，会生成一个类似于 `polymul_toy.cpython-312-x86_64-linux-gnu.so` 的文件。

5. **运行测试**

   测试只需要上一步生成的 `.so` 文件：

   ```bash
   python test.py
   ```

---