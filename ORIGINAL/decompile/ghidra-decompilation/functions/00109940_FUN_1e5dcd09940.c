/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd09940
 * RVA: 0x109940
 * Ghidra symbol: FUN_1e5dcd09940
 * Signature: undefined FUN_1e5dcd09940(void)
 */

longlong FUN_1e5dcd09940(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  lVar9 = *param_1;
  lVar7 = (param_2 - lVar9) / 6 + (param_2 - lVar9 >> 0x3f);
  uVar8 = 0x2aaaaaaaaaaaaaa;
  lVar2 = (param_1[1] - lVar9 >> 5) * -0x5555555555555555;
  if (lVar2 == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar2 + 1;
  uVar6 = (param_1[2] - lVar9 >> 5) * -0x5555555555555555;
  uVar3 = 0x2aaaaaaaaaaaaaa - (uVar6 >> 1);
  if (uVar6 < uVar3 || uVar6 - uVar3 == 0) {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar8 = uVar1;
    if (uVar1 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x2aaaaaaaaaaaaaa < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar4 = FUN_1e5dcc108e0(uVar8 * 0x60);
  lVar5 = ((lVar7 >> 4) - (lVar7 >> 0x3f)) * 0x60 + lVar4;
  FUN_1e5dccdfb60(lVar5,param_3);
  lVar9 = param_1[1];
  lVar2 = *param_1;
  lVar7 = lVar4;
  if (param_2 == lVar9) {
    for (; lVar2 != lVar9; lVar2 = lVar2 + 0x60) {
      FUN_1e5dccdfb60(lVar7,lVar2);
      lVar7 = lVar7 + 0x60;
    }
  }
  else {
    for (; lVar2 != param_2; lVar2 = lVar2 + 0x60) {
      FUN_1e5dccdfb60(lVar7,lVar2);
      lVar7 = lVar7 + 0x60;
    }
    lVar9 = param_1[1];
    lVar2 = lVar5;
    for (; param_2 != lVar9; param_2 = param_2 + 0x60) {
      lVar2 = lVar2 + 0x60;
      FUN_1e5dccdfb60(lVar2,param_2);
    }
  }
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar2 = param_1[1];
    for (; lVar9 != lVar2; lVar9 = lVar9 + 0x60) {
      FUN_1e5dccdfd10(lVar9);
    }
    lVar9 = *param_1;
    lVar2 = lVar9;
    if ((0xfff < (ulonglong)((param_1[2] - lVar9 >> 5) * 0x20)) &&
       (lVar2 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x60 + lVar4;
  param_1[2] = lVar4 + uVar8 * 0x60;
  return lVar5;
}

