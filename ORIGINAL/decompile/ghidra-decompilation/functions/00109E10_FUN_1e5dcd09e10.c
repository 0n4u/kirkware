/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd09e10
 * RVA: 0x109E10
 * Ghidra symbol: FUN_1e5dcd09e10
 * Signature: undefined FUN_1e5dcd09e10(void)
 */

undefined8 * FUN_1e5dcd09e10(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  lVar8 = *param_1;
  lVar9 = param_1[1] - lVar8 >> 6;
  if (lVar9 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar10 = lVar9 + 1;
  uVar7 = param_1[2] - lVar8 >> 6;
  if (0x3ffffffffffffff - (uVar7 >> 1) < uVar7) {
    uVar11 = 0x3ffffffffffffff;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar11 = uVar10;
    if (uVar10 <= uVar7) {
      uVar11 = uVar7;
    }
    if (0x3ffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar6 = FUN_1e5dcc108e0(uVar11 * 0x40);
  uVar7 = param_2 - lVar8 & 0xffffffffffffffc0;
  puVar1 = (undefined8 *)(uVar7 + lVar6);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(uVar7 + lVar6);
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar5 = param_3[1];
  *puVar1 = *param_3;
  puVar1[1] = uVar5;
  uVar5 = param_3[3];
  puVar1[2] = param_3[2];
  puVar1[3] = uVar5;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x24);
  uVar3 = *(undefined4 *)(param_3 + 5);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)((longlong)puVar1 + 0x24) = uVar2;
  *(undefined4 *)(puVar1 + 5) = uVar3;
  *(undefined4 *)((longlong)puVar1 + 0x2c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 7);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((longlong)puVar1 + 0x34) = uVar2;
  *(undefined4 *)(puVar1 + 7) = uVar3;
  *(undefined4 *)((longlong)puVar1 + 0x3c) = uVar4;
  *(undefined1 *)(param_3 + 4) = 0;
  param_3[6] = 0;
  param_3[7] = 0xf;
  lVar8 = param_1[1];
  lVar9 = *param_1;
  if (param_2 != lVar8) {
    FUN_1e5dcd0e680(*param_1,param_2);
    lVar8 = param_1[1];
    lVar9 = param_2;
  }
  FUN_1e5dcd0e680(lVar9,lVar8);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    lVar9 = param_1[1];
    for (; lVar8 != lVar9; lVar8 = lVar8 + 0x40) {
      FUN_1e5dcc10ce0(lVar8 + 0x20);
      FUN_1e5dcc10ce0(lVar8);
    }
    lVar8 = *param_1;
    lVar9 = lVar8;
    if ((0xfff < (param_1[2] - lVar8 & 0xffffffffffffffc0U)) &&
       (lVar9 = *(longlong *)(lVar8 + -8), 0x1f < (lVar8 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar9);
  }
  *param_1 = lVar6;
  param_1[1] = uVar10 * 0x40 + lVar6;
  param_1[2] = uVar11 * 0x40 + lVar6;
  return puVar1;
}

