/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c0d84
 * RVA: 0x4C0D84
 * Ghidra symbol: ExFilterRethrowFH4
 * Signature: int __cdecl ExFilterRethrowFH4(_EXCEPTION_POINTERS * param_1, EHExceptionRecord * param_2, int param_3, int * param_4)
 */

/* Library Function - Single Match
    int __cdecl ExFilterRethrowFH4(struct _EXCEPTION_POINTERS * __ptr64,struct EHExceptionRecord *
   __ptr64,int,int * __ptr64)
   
   Library: Visual Studio 2019 Release */

int __cdecl
ExFilterRethrowFH4(_EXCEPTION_POINTERS *param_1,EHExceptionRecord *param_2,int param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1e5dd0c0cec(param_1,param_2,param_4);
  if (iVar1 == 0) {
    lVar2 = FUN_1e5dd0be3e4();
    *(int *)(lVar2 + 0x78) = param_3;
  }
  return iVar1;
}

