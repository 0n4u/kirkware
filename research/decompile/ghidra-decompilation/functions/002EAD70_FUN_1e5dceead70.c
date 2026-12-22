/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceead70
 * RVA: 0x2EAD70
 * Ghidra symbol: FUN_1e5dceead70
 * Signature: undefined FUN_1e5dceead70(void)
 */

void FUN_1e5dceead70(longlong *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar6 = param_1[2] - *param_1 >> 4;
  lVar9 = param_1[1] - *param_1 >> 4;
  if (0xfffffffffffffff - (uVar6 >> 1) < uVar6) {
    uVar8 = 0xfffffffffffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar8 = param_2;
    if ((param_2 <= uVar6) && (uVar8 = uVar6, 0xfffffffffffffff < uVar6)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar5 = FUN_1e5dcc108e0(uVar8 * 0x10);
  puVar4 = (undefined4 *)(lVar9 * 0x10 + lVar5);
  for (lVar7 = param_2 - lVar9; lVar7 != 0; lVar7 = lVar7 + -1) {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    *puVar4 = *param_3;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4 = puVar4 + 4;
  }
  FUN_1e5dd16b4d0(lVar5);
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar7 = lVar9;
    if ((0xfff < (param_1[2] - lVar9 & 0xfffffffffffffff0U)) &&
       (lVar7 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar7);
  }
  *param_1 = lVar5;
  param_1[1] = param_2 * 0x10 + lVar5;
  param_1[2] = uVar8 * 0x10 + lVar5;
  return;
}

