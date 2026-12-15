/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce42e60
 * RVA: 0x242E60
 * Ghidra symbol: FUN_1e5dce42e60
 * Signature: undefined FUN_1e5dce42e60(void)
 */

longlong FUN_1e5dce42e60(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  lVar2 = *param_1;
  lVar11 = (param_1[1] - lVar2 >> 3) * -0x3333333333333333;
  lVar10 = (param_2 - lVar2) / 0x28;
  if (lVar11 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar12 = lVar11 + 1;
  uVar9 = (param_1[2] - lVar2 >> 3) * -0x3333333333333333;
  uVar7 = 0x666666666666666 - (uVar9 >> 1);
  if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar7 = uVar12;
    if (uVar12 <= uVar9) {
      uVar7 = uVar9;
    }
    if (0x666666666666666 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar7 = 0x666666666666666;
  }
  lVar8 = FUN_1e5dcc108e0(uVar7 * 0x28);
  uVar6 = param_3[1];
  puVar1 = (undefined8 *)(lVar8 + lVar10 * 0x28);
  *puVar1 = *param_3;
  puVar1[1] = uVar6;
  lVar2 = lVar8 + lVar10 * 0x28;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar4 = *(undefined4 *)(param_3 + 3);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(lVar2 + 0x14) = uVar3;
  *(undefined4 *)(lVar2 + 0x18) = uVar4;
  *(undefined4 *)(lVar2 + 0x1c) = uVar5;
  *(undefined8 *)(lVar2 + 0x20) = param_3[4];
  lVar10 = *param_1;
  lVar11 = lVar8;
  if (param_2 != param_1[1]) {
    FUN_1e5dd16b4d0(lVar8,lVar10,param_2 - lVar10);
    lVar11 = lVar2 + 0x28;
    lVar10 = param_2;
  }
  FUN_1e5dd16b4d0(lVar11,lVar10);
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar11 = lVar10;
    if ((0xfff < (ulonglong)((param_1[2] - lVar10 >> 3) * 8)) &&
       (lVar11 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar11) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar11);
  }
  *param_1 = lVar8;
  param_1[1] = lVar8 + uVar12 * 0x28;
  param_1[2] = uVar7 * 0x28 + lVar8;
  return lVar2;
}

