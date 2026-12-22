/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd09b70
 * RVA: 0x109B70
 * Ghidra symbol: FUN_1e5dcd09b70
 * Signature: undefined FUN_1e5dcd09b70(void)
 */

undefined8 *
FUN_1e5dcd09b70(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  
  lVar8 = *param_1;
  lVar12 = ((longlong)param_2 - lVar8) / 6 + ((longlong)param_2 - lVar8 >> 0x3f);
  uVar13 = 0xaaaaaaaaaaaaaaa;
  lVar6 = (param_1[1] - lVar8 >> 3) * -0x5555555555555555;
  if (lVar6 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar6 + 1;
  uVar10 = (param_1[2] - lVar8 >> 3) * -0x5555555555555555;
  uVar7 = 0xaaaaaaaaaaaaaaa - (uVar10 >> 1);
  if (uVar10 < uVar7 || uVar10 - uVar7 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar13 = uVar1;
    if (uVar1 <= uVar10) {
      uVar13 = uVar10;
    }
    if (0xaaaaaaaaaaaaaaa < uVar13) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar8 = FUN_1e5dcc108e0(uVar13 * 0x18);
  puVar3 = (undefined8 *)(lVar8 + ((lVar12 >> 2) - (lVar12 >> 0x3f)) * 0x18);
  uVar4 = *param_5;
  *param_5 = 0;
  uVar5 = *param_4;
  *puVar3 = *param_3;
  puVar3[1] = uVar5;
  puVar3[2] = uVar4;
  puVar14 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)*param_1;
  if (param_2 == puVar14) {
    if (puVar9 != puVar14) {
      puVar11 = (undefined8 *)(lVar8 + 0x10);
      do {
        puVar11[-2] = *puVar9;
        puVar11[-1] = puVar9[1];
        uVar4 = puVar9[2];
        puVar9[2] = 0;
        puVar9 = puVar9 + 3;
        *puVar11 = uVar4;
        puVar11 = puVar11 + 3;
      } while (puVar9 != puVar14);
    }
  }
  else {
    if (puVar9 != param_2) {
      puVar14 = (undefined8 *)(lVar8 + 0x10);
      do {
        puVar14[-2] = *puVar9;
        puVar14[-1] = puVar9[1];
        uVar4 = puVar9[2];
        puVar9[2] = 0;
        puVar9 = puVar9 + 3;
        *puVar14 = uVar4;
        puVar14 = puVar14 + 3;
      } while (puVar9 != param_2);
    }
    puVar14 = (undefined8 *)param_1[1];
    if (param_2 != puVar14) {
      puVar11 = param_2 + 2;
      puVar9 = puVar3;
      do {
        puVar9[3] = puVar11[-2];
        puVar9[4] = puVar11[-1];
        uVar4 = *puVar11;
        *puVar11 = 0;
        puVar9[5] = uVar4;
        puVar2 = puVar11 + 1;
        puVar11 = puVar11 + 3;
        puVar9 = puVar9 + 3;
      } while (puVar2 != puVar14);
    }
  }
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar12 = param_1[1];
    for (; lVar6 != lVar12; lVar6 = lVar6 + 0x18) {
      if (*(longlong *)(lVar6 + 0x10) != 0) {
        FUN_1e5dcd08680();
      }
    }
    lVar6 = *param_1;
    lVar12 = lVar6;
    if ((0xfff < (ulonglong)((param_1[2] - lVar6 >> 3) * 8)) &&
       (lVar12 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar12);
  }
  *param_1 = lVar8;
  param_1[1] = lVar8 + uVar1 * 0x18;
  param_1[2] = uVar13 * 0x18 + lVar8;
  return puVar3;
}

