/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45040
 * RVA: 0x245040
 * Ghidra symbol: FUN_1e5dce45040
 * Signature: undefined FUN_1e5dce45040(void)
 */

void FUN_1e5dce45040(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  if (lVar1 == 0) {
    uVar3 = 0x400;
  }
  else {
    uVar3 = *param_1 - lVar1;
  }
  for (; uVar3 < param_2; uVar3 = uVar3 * 2) {
  }
  lVar2 = param_1[2];
  uVar3 = uVar3 + 7 & 0xfffffffffffffff8;
  lVar4 = FUN_1e5dd09bee4(uVar3);
  if (param_1[1] != 0) {
    FUN_1e5dd16b4d0(lVar4,param_1[1],lVar2 - lVar1);
  }
  FUN_1e5dcd2e250(param_1[1]);
  param_1[1] = lVar4;
  param_1[2] = lVar4 + (lVar2 - lVar1);
  *param_1 = lVar4 + uVar3;
  return;
}

