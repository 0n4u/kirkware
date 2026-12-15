/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceebcd0
 * RVA: 0x2EBCD0
 * Ghidra symbol: FUN_1e5dceebcd0
 * Signature: undefined FUN_1e5dceebcd0(void)
 */

void FUN_1e5dceebcd0(longlong *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  
  if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  lVar10 = param_1[1] - *param_1 >> 3;
  uVar7 = (param_1[2] - *param_1 >> 3) * -0x5555555555555555;
  uVar4 = 0xaaaaaaaaaaaaaaa - (uVar7 >> 1);
  if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar4 = param_2;
    if ((param_2 <= uVar7) && (uVar4 = uVar7, 0xaaaaaaaaaaaaaaa < uVar7)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar4 = 0xaaaaaaaaaaaaaaa;
  }
  lVar5 = FUN_1e5dcc108e0(uVar4 * 0x18);
  lVar9 = param_2 + lVar10 * 0x5555555555555555;
  if (lVar9 != 0) {
    puVar8 = (undefined8 *)(lVar5 + lVar10 * 8 + 0x10);
    do {
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8 = puVar8 + 3;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  puVar8 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  if (puVar6 != puVar8) {
    puVar11 = (undefined8 *)(lVar5 + 0x10);
    do {
      uVar1 = puVar6[2];
      uVar2 = puVar6[1];
      uVar3 = *puVar6;
      puVar6[2] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 3;
      puVar11[-2] = uVar3;
      puVar11[-1] = uVar2;
      *puVar11 = uVar1;
      puVar11 = puVar11 + 3;
    } while (puVar6 != puVar8);
  }
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar9 = param_1[1];
    for (; lVar10 != lVar9; lVar10 = lVar10 + 0x18) {
      FUN_1e5dcc3be00(lVar10);
    }
    lVar10 = *param_1;
    lVar9 = lVar10;
    if ((0xfff < (ulonglong)((param_1[2] - lVar10 >> 3) * 8)) &&
       (lVar9 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar9);
  }
  *param_1 = lVar5;
  param_1[1] = lVar5 + param_2 * 0x18;
  param_1[2] = uVar4 * 0x18 + lVar5;
  return;
}

