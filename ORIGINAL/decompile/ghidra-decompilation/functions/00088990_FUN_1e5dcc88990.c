/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc88990
 * RVA: 0x88990
 * Ghidra symbol: FUN_1e5dcc88990
 * Signature: undefined FUN_1e5dcc88990(void)
 */

longlong *
FUN_1e5dcc88990(longlong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
               undefined2 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined2 *puVar9;
  
  lVar2 = param_1[2];
  uVar8 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  uVar3 = param_1[3];
  uVar7 = lVar2 + param_2 | 7;
  if ((uVar7 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
    uVar1 = uVar3 + (uVar3 >> 1);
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
  lVar4 = FUN_1e5dcc108e0(uVar7 * 2);
  param_1[3] = uVar8;
  param_1[2] = lVar2 + param_2;
  puVar9 = (undefined2 *)(lVar2 * 2 + lVar4);
  if (uVar3 < 8) {
    FUN_1e5dd16b4d0(lVar4,param_1);
    lVar6 = param_4;
    if (param_4 != 0) {
      for (; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar9 = param_5;
        puVar9 = puVar9 + 1;
      }
    }
    *(undefined2 *)(lVar4 + (lVar2 + param_4) * 2) = 0;
  }
  else {
    lVar6 = *param_1;
    FUN_1e5dd16b4d0(lVar4,lVar6);
    lVar5 = param_4;
    if (param_4 != 0) {
      for (; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar9 = param_5;
        puVar9 = puVar9 + 1;
      }
    }
    *(undefined2 *)(lVar4 + (lVar2 + param_4) * 2) = 0;
    FUN_1e5dcc88d00(param_1,lVar6,uVar3);
  }
  *param_1 = lVar4;
  return param_1;
}

