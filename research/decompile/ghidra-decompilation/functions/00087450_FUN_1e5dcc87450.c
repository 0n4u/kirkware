/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc87450
 * RVA: 0x87450
 * Ghidra symbol: FUN_1e5dcc87450
 * Signature: undefined FUN_1e5dcc87450(void)
 */

longlong *
FUN_1e5dcc87450(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
               longlong param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined2 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  lVar4 = param_1[2];
  uVar8 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  uVar5 = param_1[3];
  uVar7 = lVar4 + param_2 | 7;
  if ((uVar7 < 0x7fffffffffffffff) && (uVar5 <= 0x7ffffffffffffffe - (uVar5 >> 1))) {
    uVar1 = uVar5 + (uVar5 >> 1);
    uVar8 = uVar7;
    if (uVar7 < uVar1) {
      uVar8 = uVar1;
    }
    uVar7 = uVar8 + 1;
    if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar7 = 0x7fffffffffffffff;
  }
  lVar6 = FUN_1e5dcc108e0(uVar7 * 2);
  param_1[2] = lVar4 + param_2;
  param_1[3] = uVar8;
  lVar2 = lVar4 * 2 + lVar6;
  puVar3 = (undefined2 *)(lVar6 + (param_5 + lVar4) * 2);
  if (uVar5 < 8) {
    FUN_1e5dd16b4d0(lVar6,param_1);
    FUN_1e5dd16b4d0(lVar2,param_4,param_5 * 2);
    *puVar3 = 0;
  }
  else {
    lVar4 = *param_1;
    FUN_1e5dd16b4d0(lVar6,lVar4);
    FUN_1e5dd16b4d0(lVar2,param_4,param_5 * 2);
    *puVar3 = 0;
    FUN_1e5dcc88d00(param_1,lVar4,uVar5);
  }
  *param_1 = lVar6;
  return param_1;
}

