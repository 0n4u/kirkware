/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7b830
 * RVA: 0x27B830
 * Ghidra symbol: FUN_1e5dce7b830
 * Signature: undefined FUN_1e5dce7b830(void)
 */

undefined1 * FUN_1e5dce7b830(longlong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  lVar3 = *param_1;
  lVar11 = (longlong)param_2 - lVar3 >> 1;
  lVar6 = param_1[1] - lVar3 >> 1;
  uVar10 = 0x7fffffffffffffff;
  if (lVar6 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar8 = param_1[2] - lVar3 >> 1;
  uVar1 = lVar6 + 1;
  if (uVar8 <= 0x7fffffffffffffff - (uVar8 >> 1)) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar10 = uVar1;
    if (uVar1 <= uVar8) {
      uVar10 = uVar8;
    }
    if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar7 = (undefined1 *)FUN_1e5dcc108e0(uVar10 * 2);
  puVar7[lVar11 * 2] = *param_3;
  puVar2 = puVar7 + lVar11 * 2;
  puVar2[1] = param_3[1];
  puVar4 = (undefined1 *)param_1[1];
  puVar9 = (undefined1 *)*param_1;
  puVar5 = puVar7;
  if (param_2 == puVar4) {
    for (; puVar9 != puVar4; puVar9 = puVar9 + 2) {
      *puVar5 = *puVar9;
      puVar5[1] = puVar9[1];
      puVar5 = puVar5 + 2;
    }
  }
  else {
    for (; puVar9 != param_2; puVar9 = puVar9 + 2) {
      *puVar5 = *puVar9;
      puVar5[1] = puVar9[1];
      puVar5 = puVar5 + 2;
    }
    puVar4 = (undefined1 *)param_1[1];
    for (puVar9 = param_2; puVar9 != puVar4; puVar9 = puVar9 + 2) {
      puVar9[(longlong)(puVar2 + (2 - (longlong)param_2))] = *puVar9;
      puVar9[(longlong)(puVar2 + (3 - (longlong)param_2))] = puVar9[1];
    }
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar6 = lVar3;
    if ((0xfff < (ulonglong)((param_1[2] - lVar3 >> 1) * 2)) &&
       (lVar6 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  *param_1 = (longlong)puVar7;
  param_1[1] = (longlong)(puVar7 + uVar1 * 2);
  param_1[2] = (longlong)(puVar7 + uVar10 * 2);
  return puVar2;
}

