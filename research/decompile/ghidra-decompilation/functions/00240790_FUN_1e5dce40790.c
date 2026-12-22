/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40790
 * RVA: 0x240790
 * Ghidra symbol: FUN_1e5dce40790
 * Signature: undefined FUN_1e5dce40790(void)
 */

longlong * FUN_1e5dce40790(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = *param_1;
    lVar1 = *param_2;
    uVar2 = param_2[1] - lVar1 >> 3;
    if ((ulonglong)(param_1[2] - lVar5 >> 3) < uVar2) {
      FUN_1e5dce43030(param_1,uVar2);
      lVar5 = *param_1;
      lVar3 = uVar2 * 8;
      FUN_1e5dd16b4d0(lVar5,lVar1,lVar3);
    }
    else {
      uVar4 = param_1[1] - lVar5 >> 3;
      if (uVar4 < uVar2) {
        FUN_1e5dd16b4d0(lVar5,lVar1,uVar4 * 8);
        lVar5 = param_1[1];
        lVar3 = (uVar2 - uVar4) * 8;
        FUN_1e5dd16b4d0(lVar5,uVar4 * 8 + lVar1,lVar3);
      }
      else {
        lVar3 = uVar2 * 8;
        FUN_1e5dd16b4d0(lVar5,lVar1,lVar3);
      }
    }
    param_1[1] = lVar3 + lVar5;
  }
  return param_1;
}

