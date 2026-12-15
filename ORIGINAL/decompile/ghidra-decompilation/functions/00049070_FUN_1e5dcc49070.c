/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49070
 * RVA: 0x49070
 * Ghidra symbol: FUN_1e5dcc49070
 * Signature: undefined FUN_1e5dcc49070(void)
 */

void FUN_1e5dcc49070(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_1e5dcc49aa0(param_1,param_1,*(undefined8 *)(lVar1 + 8));
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  param_1[1] = 0;
  return;
}

