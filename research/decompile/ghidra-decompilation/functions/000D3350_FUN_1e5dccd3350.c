/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd3350
 * RVA: 0xD3350
 * Ghidra symbol: FUN_1e5dccd3350
 * Signature: undefined FUN_1e5dccd3350(void)
 */

undefined8 * FUN_1e5dccd3350(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  
  lVar10 = *param_1;
  lVar6 = (param_1[1] - lVar10 >> 4) * -0x3333333333333333;
  if (lVar6 == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar6 + 1;
  uVar9 = (param_1[2] - lVar10 >> 4) * -0x3333333333333333;
  uVar7 = 0x333333333333333 - (uVar9 >> 1);
  if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar7 = uVar1;
    if (uVar1 <= uVar9) {
      uVar7 = uVar9;
    }
    if (0x333333333333333 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar7 = 0x333333333333333;
  }
  lVar8 = FUN_1e5dcc108e0(uVar7 * 0x50);
  puVar11 = (undefined8 *)(((param_2 - lVar10) / 0x50) * 0x50 + lVar8);
  *puVar11 = *param_3;
  puVar11[1] = param_3[1];
  puVar11[2] = 0;
  puVar11[3] = 0;
  puVar11[4] = 0;
  puVar11[5] = 0;
  uVar5 = param_3[3];
  puVar11[2] = param_3[2];
  puVar11[3] = uVar5;
  uVar5 = param_3[5];
  puVar11[4] = param_3[4];
  puVar11[5] = uVar5;
  param_3[5] = 0xf;
  *(undefined1 *)(param_3 + 2) = 0;
  param_3[4] = 0;
  puVar11[6] = 0;
  puVar11[7] = 0;
  puVar11[8] = 0;
  puVar11[9] = 0;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 7);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((longlong)puVar11 + 0x34) = uVar2;
  *(undefined4 *)(puVar11 + 7) = uVar3;
  *(undefined4 *)((longlong)puVar11 + 0x3c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x44);
  uVar3 = *(undefined4 *)(param_3 + 9);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x4c);
  *(undefined4 *)(puVar11 + 8) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)((longlong)puVar11 + 0x44) = uVar2;
  *(undefined4 *)(puVar11 + 9) = uVar3;
  *(undefined4 *)((longlong)puVar11 + 0x4c) = uVar4;
  *(undefined1 *)(param_3 + 6) = 0;
  param_3[8] = 0;
  param_3[9] = 0xf;
  lVar10 = param_1[1];
  lVar6 = *param_1;
  if (param_2 != lVar10) {
    FUN_1e5dccd4f70(*param_1,param_2);
    lVar10 = param_1[1];
    lVar6 = param_2;
  }
  FUN_1e5dccd4f70(lVar6,lVar10);
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar6 = param_1[1];
    for (; lVar10 != lVar6; lVar10 = lVar10 + 0x50) {
      FUN_1e5dcc944c0(lVar10);
    }
    lVar10 = *param_1;
    lVar6 = lVar10;
    if ((0xfff < (ulonglong)((param_1[2] - lVar10 >> 4) * 0x10)) &&
       (lVar6 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  *param_1 = lVar8;
  param_1[1] = uVar1 * 0x50 + lVar8;
  param_1[2] = lVar8 + uVar7 * 0x50;
  return puVar11;
}

