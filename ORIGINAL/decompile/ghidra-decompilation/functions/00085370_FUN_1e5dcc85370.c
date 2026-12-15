/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc85370
 * RVA: 0x85370
 * Ghidra symbol: FUN_1e5dcc85370
 * Signature: undefined FUN_1e5dcc85370(void)
 */

void FUN_1e5dcc85370(longlong *param_1,undefined2 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    if (7 < uVar3) {
      param_1 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)param_1 + uVar2 * 2) = param_2;
    *(undefined2 *)((longlong)param_1 + uVar2 * 2 + 2) = 0;
    return;
  }
  uVar8 = 0x7ffffffffffffffe;
  if (uVar2 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  uVar7 = uVar2 + 1 | 7;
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
  lVar6 = FUN_1e5dcc108e0(uVar7 * 2);
  lVar5 = uVar2 * 2;
  param_1[2] = uVar2 + 1;
  param_1[3] = uVar8;
  if (uVar3 < 8) {
    FUN_1e5dd16b4d0(lVar6,param_1,lVar5);
    *(undefined2 *)(lVar5 + lVar6) = param_2;
    *(undefined2 *)(lVar5 + 2 + lVar6) = 0;
  }
  else {
    lVar4 = *param_1;
    FUN_1e5dd16b4d0(lVar6,lVar4,lVar5);
    *(undefined2 *)(lVar5 + lVar6) = param_2;
    *(undefined2 *)(lVar5 + 2 + lVar6) = 0;
    FUN_1e5dcc88d00(param_1,lVar4,uVar3);
  }
  *param_1 = lVar6;
  return;
}

