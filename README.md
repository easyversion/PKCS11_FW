# PKCS11_FW

这是一个PKCS#11的实现框架
This is an implementation framework for PKCS # 11

目的是通过替换底层来适配不同的平台
The purpose is to adapt to different platforms by replacing the underlying layer.

当前支持的PKCS11标准版本：v3.2
Currently, Supporting version PKCS#11 is v3.2
https://docs.oasis-open.org/pkcs11/pkcs11-spec/v3.2/include/pkcs11-v3.2/

# 第一阶段目标：
# first stage：
Using CryptoLib of OpenSSL as underlying layer to implement


# 第二阶段目标：
# Second stage：
Using OPTEE as underlying layer to implement

