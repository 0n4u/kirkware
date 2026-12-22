/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3dc90
 * RVA: 0x33DC90
 * Ghidra symbol: FUN_1e5dcf3dc90
 * Signature: undefined FUN_1e5dcf3dc90(void)
 */

undefined4 * FUN_1e5dcf3dc90(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  
  uVar10 = param_2 - (longlong)DAT_1e5dd76bab0;
  lVar7 = (longlong)DAT_1e5dd76bab8 - (longlong)DAT_1e5dd76bab0 >> 4;
  if (lVar7 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar8 = lVar7 + 1;
  uVar5 = (longlong)DAT_1e5dd76bac0 - (longlong)DAT_1e5dd76bab0 >> 4;
  if (0xfffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar9 = 0xfffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar9 = uVar8;
    if (uVar8 <= uVar5) {
      uVar9 = uVar5;
    }
    if (0xfffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar4 = (undefined4 *)FUN_1e5dcc108e0(uVar9 * 0x10);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  puVar11 = (undefined4 *)((uVar10 & 0xfffffffffffffff0) + (longlong)puVar4);
  *puVar11 = *param_3;
  puVar11[1] = uVar1;
  puVar11[2] = uVar2;
  puVar11[3] = uVar3;
  puVar6 = puVar4;
  lVar7 = (longlong)DAT_1e5dd76bab0;
  if ((undefined4 *)param_2 != DAT_1e5dd76bab8) {
    FUN_1e5dd16b4d0(puVar4,DAT_1e5dd76bab0,param_2 - (longlong)DAT_1e5dd76bab0);
    puVar6 = puVar11 + 4;
    lVar7 = param_2;
  }
  FUN_1e5dd16b4d0(puVar6,lVar7);
  if (DAT_1e5dd76bab0 != (undefined4 *)0x0) {
    lVar7 = (longlong)DAT_1e5dd76bab0;
    if ((0xfff < ((longlong)DAT_1e5dd76bac0 - (longlong)DAT_1e5dd76bab0 & 0xfffffffffffffff0U)) &&
       (lVar7 = *(longlong *)((longlong)DAT_1e5dd76bab0 + -8),
       0x1f < ((longlong)DAT_1e5dd76bab0 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar7);
  }
  DAT_1e5dd76bab8 = puVar4 + uVar8 * 4;
  DAT_1e5dd76bab0 = puVar4;
  DAT_1e5dd76bac0 = puVar4 + uVar9 * 4;
  return puVar11;
}

