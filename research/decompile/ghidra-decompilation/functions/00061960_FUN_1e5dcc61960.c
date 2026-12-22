/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc61960
 * RVA: 0x61960
 * Ghidra symbol: FUN_1e5dcc61960
 * Signature: undefined FUN_1e5dcc61960(void)
 */

longlong FUN_1e5dcc61960(longlong *param_1,undefined1 param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  if (param_1[1] == 0) {
    return -1;
  }
  uVar2 = param_1[1] - 1;
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  lVar5 = lVar1 + 1 + param_3;
  lVar3 = thunk_FUN_1e5dd09e520(lVar1,lVar5,param_2);
  lVar4 = -1;
  if (lVar3 != lVar5) {
    lVar4 = lVar3 - lVar1;
  }
  return lVar4;
}

