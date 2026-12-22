/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3a230
 * RVA: 0x3A230
 * Ghidra symbol: FUN_1e5dcc3a230
 * Signature: undefined FUN_1e5dcc3a230(void)
 */

longlong FUN_1e5dcc3a230(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  lVar2 = *param_1;
  lVar9 = (param_2 - lVar2) / 6 + (param_2 - lVar2 >> 0x3f);
  lVar10 = (param_1[1] - lVar2 >> 3) * -0x5555555555555555;
  lVar9 = (lVar9 >> 2) - (lVar9 >> 0x3f);
  if (lVar10 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar11 = lVar10 + 1;
  uVar8 = (param_1[2] - lVar2 >> 3) * -0x5555555555555555;
  uVar6 = 0xaaaaaaaaaaaaaaa - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar11;
    if (uVar11 <= uVar8) {
      uVar6 = uVar8;
    }
    if (0xaaaaaaaaaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0xaaaaaaaaaaaaaaa;
  }
  lVar7 = FUN_1e5dcc108e0(uVar6 * 0x18);
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  puVar1 = (undefined4 *)(lVar7 + lVar9 * 0x18);
  *puVar1 = *param_3;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  lVar2 = lVar7 + lVar9 * 0x18;
  *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(param_3 + 4);
  lVar9 = *param_1;
  lVar10 = lVar7;
  if (param_2 != param_1[1]) {
    FUN_1e5dd16b4d0(lVar7,lVar9,param_2 - lVar9);
    lVar10 = lVar2 + 0x18;
    lVar9 = param_2;
  }
  FUN_1e5dd16b4d0(lVar10,lVar9);
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar10 = lVar9;
    if ((0xfff < (ulonglong)((param_1[2] - lVar9 >> 3) * 8)) &&
       (lVar10 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar10);
  }
  *param_1 = lVar7;
  param_1[1] = lVar7 + uVar11 * 0x18;
  param_1[2] = uVar6 * 0x18 + lVar7;
  return lVar2;
}

