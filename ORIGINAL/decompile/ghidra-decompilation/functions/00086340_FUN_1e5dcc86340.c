/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc86340
 * RVA: 0x86340
 * Ghidra symbol: FUN_1e5dcc86340
 * Signature: undefined FUN_1e5dcc86340(void)
 */

ulonglong FUN_1e5dcc86340(longlong *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  
  pbVar1 = *(byte **)param_1[7];
  if ((pbVar1 != (byte *)0x0) && (pbVar1 < pbVar1 + *(int *)param_1[10])) {
    return (ulonglong)*pbVar1;
  }
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1);
  if ((int)uVar2 == -1) {
    return uVar2;
  }
  (**(code **)(*param_1 + 0x20))(param_1,uVar2 & 0xffffffff);
  return uVar2 & 0xffffffff;
}

