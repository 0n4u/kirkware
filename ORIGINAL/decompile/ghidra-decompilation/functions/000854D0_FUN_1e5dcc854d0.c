/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc854d0
 * RVA: 0x854D0
 * Ghidra symbol: FUN_1e5dcc854d0
 * Signature: undefined FUN_1e5dcc854d0(void)
 */

longlong * FUN_1e5dcc854d0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  uVar2 = param_1[3];
  if (uVar2 < param_3) {
    uVar5 = 0x7ffffffffffffffe;
    if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar4 = param_3 | 7;
    if ((uVar4 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) {
      uVar1 = uVar2 + (uVar2 >> 1);
      uVar5 = uVar4;
      if (uVar4 < uVar1) {
        uVar5 = uVar1;
      }
      uVar4 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    else {
      uVar4 = 0x7fffffffffffffff;
    }
    lVar3 = FUN_1e5dcc108e0(uVar4 * 2);
    param_1[3] = uVar5;
    param_1[2] = param_3;
    FUN_1e5dd16b4d0(lVar3,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + lVar3) = 0;
    if (7 < uVar2) {
      FUN_1e5dcc88d00(param_1,*param_1,uVar2);
    }
    *param_1 = lVar3;
  }
  else {
    plVar6 = param_1;
    if (7 < uVar2) {
      plVar6 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_1e5dd16b4d0(plVar6,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)plVar6) = 0;
  }
  return param_1;
}

