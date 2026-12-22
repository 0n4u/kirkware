/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b1b0
 * RVA: 0x10B1B0
 * Ghidra symbol: FUN_1e5dcd0b1b0
 * Signature: undefined FUN_1e5dcd0b1b0(void)
 */

void FUN_1e5dcd0b1b0(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  
  if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  lVar11 = param_1[1] - *param_1 >> 3;
  uVar8 = (param_1[2] - *param_1 >> 3) * -0x3333333333333333;
  uVar6 = 0x666666666666666 - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = param_2;
    if ((param_2 <= uVar8) && (uVar6 = uVar8, 0x666666666666666 < uVar8)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0x666666666666666;
  }
  lVar7 = FUN_1e5dcc108e0(uVar6 * 0x28);
  lVar10 = param_2 + lVar11 * 0x3333333333333333;
  if (lVar10 != 0) {
    puVar9 = (undefined8 *)(lVar7 + (lVar11 + 2) * 8);
    do {
      puVar9[-2] = 0;
      *(undefined4 *)((longlong)puVar9 + 0x12) = 0;
      *(undefined2 *)((longlong)puVar9 + 0x16) = 0;
      puVar9[-1] = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      *(undefined2 *)(puVar9 + 2) = 0;
      puVar9 = puVar9 + 5;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar13 = (undefined4 *)*param_1;
  if (puVar13 != puVar2) {
    puVar9 = (undefined8 *)(puVar13 + 4);
    puVar12 = (undefined8 *)(lVar7 + 0x10);
    do {
      uVar1 = *puVar13;
      puVar13 = puVar13 + 10;
      *(undefined4 *)(puVar12 + -2) = uVar1;
      uVar3 = puVar9[-1];
      uVar4 = puVar9[1];
      uVar5 = *puVar9;
      puVar9[1] = 0;
      *puVar9 = 0;
      puVar9[-1] = 0;
      puVar12[-1] = uVar3;
      *puVar12 = uVar5;
      puVar12[1] = uVar4;
      *(undefined2 *)(puVar12 + 2) = *(undefined2 *)(puVar9 + 2);
      puVar9 = puVar9 + 5;
      puVar12 = puVar12 + 5;
    } while (puVar13 != puVar2);
  }
  lVar11 = *param_1;
  if (lVar11 != 0) {
    lVar10 = param_1[1];
    for (; lVar11 != lVar10; lVar11 = lVar11 + 0x28) {
      FUN_1e5dcd14fe0(lVar11 + 8);
    }
    lVar11 = *param_1;
    lVar10 = lVar11;
    if ((0xfff < (ulonglong)((param_1[2] - lVar11 >> 3) * 8)) &&
       (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar10);
  }
  *param_1 = lVar7;
  param_1[1] = lVar7 + param_2 * 0x28;
  param_1[2] = uVar6 * 0x28 + lVar7;
  return;
}

