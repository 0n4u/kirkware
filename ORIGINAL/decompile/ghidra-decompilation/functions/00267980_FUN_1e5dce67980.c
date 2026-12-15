/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67980
 * RVA: 0x267980
 * Ghidra symbol: FUN_1e5dce67980
 * Signature: undefined FUN_1e5dce67980(void)
 */

void FUN_1e5dce67980(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (0x1c71c71c71c71c7 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  lVar9 = param_1[1] - *param_1 >> 4;
  uVar7 = (param_1[2] - *param_1 >> 4) * -0x71c71c71c71c71c7;
  uVar5 = 0x1c71c71c71c71c7 - (uVar7 >> 1);
  if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar5 = param_2;
    if ((param_2 <= uVar7) && (uVar5 = uVar7, 0x1c71c71c71c71c7 < uVar7)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar5 = 0x1c71c71c71c71c7;
  }
  lVar6 = FUN_1e5dcc108e0(uVar5 * 0x90);
  FUN_1e5dce67be0(lVar9 * 0x10 + lVar6,param_2 + lVar9 * 0x71c71c71c71c71c7);
  lVar9 = param_1[1];
  lVar8 = lVar6;
  for (lVar10 = *param_1; lVar10 != lVar9; lVar10 = lVar10 + 0x90) {
    FUN_1e5dcc0f400(lVar8,lVar10);
    *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(lVar10 + 0x20);
    *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)(lVar10 + 0x28);
    FUN_1e5dcc0f400(lVar8 + 0x30,lVar10 + 0x30);
    *(undefined8 *)(lVar8 + 0x50) = *(undefined8 *)(lVar10 + 0x50);
    *(undefined8 *)(lVar8 + 0x58) = *(undefined8 *)(lVar10 + 0x58);
    uVar4 = *(undefined8 *)(lVar10 + 0x68);
    *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)(lVar10 + 0x60);
    *(undefined8 *)(lVar8 + 0x68) = uVar4;
    *(undefined8 *)(lVar8 + 0x70) = *(undefined8 *)(lVar10 + 0x70);
    uVar1 = *(undefined4 *)(lVar10 + 0x7c);
    uVar2 = *(undefined4 *)(lVar10 + 0x80);
    uVar3 = *(undefined4 *)(lVar10 + 0x84);
    *(undefined4 *)(lVar8 + 0x78) = *(undefined4 *)(lVar10 + 0x78);
    *(undefined4 *)(lVar8 + 0x7c) = uVar1;
    *(undefined4 *)(lVar8 + 0x80) = uVar2;
    *(undefined4 *)(lVar8 + 0x84) = uVar3;
    *(undefined8 *)(lVar8 + 0x88) = *(undefined8 *)(lVar10 + 0x88);
    lVar8 = lVar8 + 0x90;
  }
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar10 = param_1[1];
    for (; lVar9 != lVar10; lVar9 = lVar9 + 0x90) {
      FUN_1e5dcc10ce0(lVar9 + 0x30);
      FUN_1e5dcc10ce0(lVar9);
    }
    lVar9 = *param_1;
    lVar10 = lVar9;
    if ((0xfff < (ulonglong)((param_1[2] - lVar9 >> 4) * 0x10)) &&
       (lVar10 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar10);
  }
  *param_1 = lVar6;
  param_1[1] = param_2 * 0x90 + lVar6;
  param_1[2] = uVar5 * 0x90 + lVar6;
  return;
}

