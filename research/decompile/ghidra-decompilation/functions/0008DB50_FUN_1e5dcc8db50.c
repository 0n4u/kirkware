/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8db50
 * RVA: 0x8DB50
 * Ghidra symbol: FUN_1e5dcc8db50
 * Signature: undefined FUN_1e5dcc8db50(void)
 */

void FUN_1e5dcc8db50(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar4 = (param_1[2] - *param_1 >> 3) * -0x5555555555555555;
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar2 = 0xaaaaaaaaaaaaaaa - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = param_2;
    if ((param_2 <= uVar4) && (uVar2 = uVar4, 0xaaaaaaaaaaaaaaa < uVar4)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0xaaaaaaaaaaaaaaa;
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 0x18);
  puVar1 = (undefined8 *)(lVar3 + lVar6 * 8);
  for (lVar5 = param_2 + lVar6 * 0x5555555555555555; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
  }
  FUN_1e5dd16b4d0(lVar3);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar5 = lVar6;
    if ((0xfff < (ulonglong)((param_1[2] - lVar6 >> 3) * 8)) &&
       (lVar5 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  *param_1 = lVar3;
  param_1[1] = lVar3 + param_2 * 0x18;
  param_1[2] = uVar2 * 0x18 + lVar3;
  return;
}

