# setup.py
from setuptools import setup, Extension
import pybind11

print("pybind11:", pybind11.get_include())


# 定义扩展模块
ext_modules = [
    Extension(
        'polymul_toy',  # 模块名
        ['main.cpp'],   # 源文件
        include_dirs=[  # 包含路径
            pybind11.get_include(),
            # 这里可以加其他头文件路径
        ],
        language='c++',
        extra_compile_args=['-O3', '-std=c++11'], # 优化编译
    ),
]

setup(
    name='polymul_toy',
    ext_modules=ext_modules,
    requires=['pybind11'], # 依赖
    zip_safe=False,
)