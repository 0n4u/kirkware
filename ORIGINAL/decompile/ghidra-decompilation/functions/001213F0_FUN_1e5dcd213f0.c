/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd213f0
 * RVA: 0x1213F0
 * Ghidra symbol: FUN_1e5dcd213f0
 * Signature: undefined FUN_1e5dcd213f0(void)
 */

void FUN_1e5dcd213f0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  param_1[4] = param_1[4] + param_2;
  lVar3 = param_1[5] * 0x10 + *param_1;
  while ((lVar3 != param_1[1] && (param_2 != 0))) {
    uVar1 = *(ulonglong *)(lVar3 + 8);
    uVar2 = param_1[6];
    uVar5 = uVar2;
    if (uVar1 <= uVar2) {
      uVar5 = uVar1;
    }
    if (param_2 < uVar1 - uVar5) {
      lVar4 = uVar2 + param_2;
      param_2 = 0;
    }
    else {
      param_1[5] = param_1[5] + 1;
      param_2 = param_2 + (uVar5 - uVar1);
      lVar3 = lVar3 + 0x10;
      lVar4 = 0;
    }
    param_1[6] = lVar4;
  }
  return;
}

