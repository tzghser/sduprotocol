一、 实验内容

1.	在 Windows（VS 等编译器）或 Linux 环境编译 OpenSSL-3.6/4.0 源码，生成静态库 / 动态库，官网：https://openssl-library.org/ 
2.	使用 Open 命令行工具完成 6 项操作：
   (1) 生成 2048 位 RSA 密钥；
   (2) 导出公钥；
   (3) 生成证书请求 CSR；
   (4) 签发 X.509 数字证书；
   (5) 生成口令加密的 PKCS12 证书包；
   (6) asn1parse 解析全部生成文件的 ASN.1/DER 编码。 
3.	C/C++ 调用 OpenSSL 库函数，用代码复现上面 6 项工具功能。 
4.	参考 OpenSSL 源码s_client.c / s_server.c，自主编写 SSL 客户端 + 服务器通信程序，配置证书实现加密通信，打印交互日志。 
5.	撰写实验报告：含 OpenSSL 源码架构分析、全部源代码（.h/.c/*.cpp）、实验截图结果、实验总结心得。

二、实验目的

1.	了解 OpenSSL 密码安全库的基本组成与用途
2.	掌握 OpenSSL 工具的常用操作
3.	熟悉 RSA 密钥、CSR、证书、PKCS12 的生成过程
4.	学会使用 OpenSSL API 实现命令行工具功能
5.	了解并实现 SSL/TLS 客户端与服务器安全通信
6.	加深对 ASN.1 编码结构的理解

三、实验环境
3.1 硬件环境

- Lenovo Legion Y7000P IRH8笔记本
- Intel Core i7-13620H CPU
- 16GB内存
- 1TB SSD

3.2 软件环境

- 操作系统：Windows 11 64 位
- 集成开发环境：Visual Studio 2022
- 编程语言：C++
- 编译模式：x64 Debug
- 密码库：OpenSSL 3.6.0
- 辅助工具：PowerShell

3.3 项目配置
（1）OpenSSL 头文件路径:  E:\Program Files\OpenSSL-Win64\include
（2）OpenSSL 库文件路径:  E:\Program Files\OpenSSL-Win64\lib\VC\x64\MTd
（3）依赖库:

- libcrypto.lib
- libssl.lib

（4）C++ 语言标准:  C++17



实验报告全文见word文档
