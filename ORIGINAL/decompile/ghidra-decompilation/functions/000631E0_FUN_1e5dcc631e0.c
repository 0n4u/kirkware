/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc631e0
 * RVA: 0x631E0
 * Ghidra symbol: FUN_1e5dcc631e0
 * Signature: undefined FUN_1e5dcc631e0(void)
 */

longlong FUN_1e5dcc631e0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar1 = *param_1;
  lVar6 = (param_1[1] - lVar1 >> 3) * -0x3333333333333333;
  if (lVar6 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = lVar6 + 1;
  uVar4 = (param_1[2] - lVar1 >> 3) * -0x3333333333333333;
  uVar2 = 0x666666666666666 - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar7;
    if (uVar7 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x666666666666666;
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 0x28);
  lVar1 = lVar3 + ((param_2 - lVar1) / 0x28) * 0x28;
  FUN_1e5dcc57a00(lVar1,param_3);
  lVar6 = param_1[1];
  lVar5 = *param_1;
  if (param_2 != lVar6) {
    FUN_1e5dcc638a0(*param_1,param_2);
    lVar6 = param_1[1];
    lVar5 = param_2;
  }
  FUN_1e5dcc638a0(lVar5,lVar6);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar5 = param_1[1];
    for (; lVar6 != lVar5; lVar6 = lVar6 + 0x28) {
      FUN_1e5dcc579e0(lVar6);
    }
    lVar6 = *param_1;
    lVar5 = lVar6;
    if ((0xfff < (ulonglong)((param_1[2] - lVar6 >> 3) * 8)) &&
       (lVar5 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  *param_1 = lVar3;
  param_1[1] = lVar3 + uVar7 * 0x28;
  param_1[2] = lVar3 + uVar2 * 0x28;
  return lVar1;
}

