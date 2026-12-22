/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37730
 * RVA: 0x37730
 * Ghidra symbol: FUN_1e5dcc37730
 * Signature: undefined FUN_1e5dcc37730(void)
 */

ulonglong FUN_1e5dcc37730(longlong *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x30))();
  if ((int)uVar2 == -1) {
    return uVar2;
  }
  *(int *)param_1[10] = *(int *)param_1[10] + -1;
  pbVar1 = *(byte **)param_1[7];
  *(byte **)param_1[7] = pbVar1 + 1;
  return (ulonglong)*pbVar1;
}

