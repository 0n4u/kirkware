/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ac80
 * RVA: 0x10AC80
 * Ghidra symbol: FUN_1e5dcd0ac80
 * Signature: undefined FUN_1e5dcd0ac80(void)
 */

undefined4 * FUN_1e5dcd0ac80(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  
  lVar7 = *param_1;
  lVar8 = param_1[1] - lVar7 >> 4;
  if (lVar8 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = lVar8 + 1;
  uVar5 = param_1[2] - lVar7 >> 4;
  if (0xfffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar10 = 0xfffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar10 = uVar9;
    if (uVar9 <= uVar5) {
      uVar10 = uVar5;
    }
    if (0xfffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar4 = (undefined4 *)FUN_1e5dcc108e0(uVar10 * 0x10);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  puVar11 = (undefined4 *)((param_2 - lVar7 & 0xfffffffffffffff0U) + (longlong)puVar4);
  *puVar11 = *param_3;
  puVar11[1] = uVar1;
  puVar11[2] = uVar2;
  puVar11[3] = uVar3;
  lVar7 = *param_1;
  puVar6 = puVar4;
  if (param_2 != param_1[1]) {
    FUN_1e5dd16b4d0(puVar4,lVar7,param_2 - lVar7);
    puVar6 = puVar11 + 4;
    lVar7 = param_2;
  }
  FUN_1e5dd16b4d0(puVar6,lVar7);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar8 = lVar7;
    if ((0xfff < (param_1[2] - lVar7 & 0xfffffffffffffff0U)) &&
       (lVar8 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar4 + uVar9 * 4);
  param_1[2] = (longlong)(puVar4 + uVar10 * 4);
  return puVar11;
}

