/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0a0b0
 * RVA: 0x10A0B0
 * Ghidra symbol: FUN_1e5dcd0a0b0
 * Signature: undefined FUN_1e5dcd0a0b0(void)
 */

undefined8 * FUN_1e5dcd0a0b0(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  
  lVar9 = *param_1;
  lVar5 = (param_1[1] - lVar9 >> 4) * -0x3333333333333333;
  if (lVar5 == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar5 + 1;
  uVar8 = (param_1[2] - lVar9 >> 4) * -0x3333333333333333;
  uVar6 = 0x333333333333333 - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar1;
    if (uVar1 <= uVar8) {
      uVar6 = uVar8;
    }
    if (0x333333333333333 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0x333333333333333;
  }
  lVar7 = FUN_1e5dcc108e0(uVar6 * 0x50);
  puVar10 = (undefined8 *)(((param_2 - lVar9) / 0x50) * 0x50 + lVar7);
  *puVar10 = *param_3;
  puVar10[1] = param_3[1];
  puVar10[2] = param_3[2];
  puVar10[3] = param_3[3];
  puVar10[4] = 0;
  puVar10[5] = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x24);
  uVar3 = *(undefined4 *)(param_3 + 5);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)((longlong)puVar10 + 0x24) = uVar2;
  *(undefined4 *)(puVar10 + 5) = uVar3;
  *(undefined4 *)((longlong)puVar10 + 0x2c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 7);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(puVar10 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((longlong)puVar10 + 0x34) = uVar2;
  *(undefined4 *)(puVar10 + 7) = uVar3;
  *(undefined4 *)((longlong)puVar10 + 0x3c) = uVar4;
  *(undefined1 *)(param_3 + 4) = 0;
  param_3[6] = 0;
  param_3[7] = 0xf;
  *(undefined4 *)(puVar10 + 8) = *(undefined4 *)(param_3 + 8);
  puVar10[9] = param_3[9];
  lVar9 = param_1[1];
  lVar5 = *param_1;
  if (param_2 != lVar9) {
    FUN_1e5dcd0e720(*param_1,param_2);
    lVar9 = param_1[1];
    lVar5 = param_2;
  }
  FUN_1e5dcd0e720(lVar5,lVar9);
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar5 = param_1[1];
    for (; lVar9 != lVar5; lVar9 = lVar9 + 0x50) {
      FUN_1e5dcce9d80(lVar9);
    }
    lVar9 = *param_1;
    lVar5 = lVar9;
    if ((0xfff < (ulonglong)((param_1[2] - lVar9 >> 4) * 0x10)) &&
       (lVar5 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  *param_1 = lVar7;
  param_1[1] = uVar1 * 0x50 + lVar7;
  param_1[2] = lVar7 + uVar6 * 0x50;
  return puVar10;
}

