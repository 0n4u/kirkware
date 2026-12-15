/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdae410
 * RVA: 0x1AE410
 * Ghidra symbol: FUN_1e5dcdae410
 * Signature: undefined FUN_1e5dcdae410(void)
 */

longlong *
FUN_1e5dcdae410(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = DAT_1e5dd76b658 - DAT_1e5dd76b650 >> 5;
  uVar3 = lVar2 * 0x4ec4ec4ec4ec4ec5;
  if (uVar3 != 0) {
    if (0x9d89d89d89d89d < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = lVar2 * 0x20;
    lVar4 = FUN_1e5dcc108e0(lVar2);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar2 + lVar4;
    lVar1 = DAT_1e5dd76b658;
    lVar2 = lVar4;
    plVar6 = param_1;
    for (lVar5 = DAT_1e5dd76b650; lVar5 != lVar1; lVar5 = lVar5 + 0x1a0) {
      FUN_1e5dccd59f0(lVar4,lVar5,param_3,param_4,lVar2,lVar4,plVar6);
      lVar4 = lVar4 + 0x1a0;
    }
    param_1[1] = lVar4;
  }
  return param_1;
}

