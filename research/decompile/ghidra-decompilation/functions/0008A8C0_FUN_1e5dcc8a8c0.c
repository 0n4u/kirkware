/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8a8c0
 * RVA: 0x8A8C0
 * Ghidra symbol: FUN_1e5dcc8a8c0
 * Signature: undefined FUN_1e5dcc8a8c0(void)
 */

ulonglong FUN_1e5dcc8a8c0(longlong param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  int iVar1;
  
  iVar1 = _Strcoll(param_2,param_3,param_4,param_5,(_Collvec *)(param_1 + 0x10));
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return (ulonglong)(iVar1 != 0);
}

