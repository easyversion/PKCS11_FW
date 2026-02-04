#ifdef __cplusplus
extern "C" {
#endif

#define CK_PTR *
#define CK_DECLARE_FUNCTION(returnType, name) \
    returnType name
#define CK_DECLARE_FUNCTION_POINTER(returnType, name) \
    returnType (* name)
#define CK_CALLBACK_FUNCTION(returnType, name) \
    returnType (* name)
#ifndef NULL_PTR
#define NULL_PTR 0
#endif

#include "pkcs11/pkcs11.h"

CK_FUNCTION_LIST g_p11_funcs = {0};

CK_RV C_Initialize(CK_VOID_PTR pInitArgs)
{
    return CKR_OK;
}

CK_RV C_Finalize(CK_VOID_PTR pReserved)
{
    return CKR_OK;
}

CK_RV C_GetFunctionList(CK_FUNCTION_LIST_PTR_PTR ppFunctionList)
{
    g_p11_funcs.C_Initialize = C_Initialize;
    g_p11_funcs.C_Finalize = C_Finalize;
    
    return CKR_OK;
}

#ifdef __cplusplus
}
#endif