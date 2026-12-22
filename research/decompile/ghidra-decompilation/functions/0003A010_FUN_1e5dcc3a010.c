/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3a010
 * RVA: 0x3A010
 * Ghidra symbol: FUN_1e5dcc3a010
 * Signature: undefined FUN_1e5dcc3a010(void)
 */

undefined4 * FUN_1e5dcc3a010(longlong *param_1,longlong param_2,undefined4 *param_3)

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
  longlong lVar10;
  undefined4 *puVar11;
  
  lVar10 = *param_1;
  lVar9 = (param_2 - lVar10) / 6 + (param_2 - lVar10 >> 0x3f);
  lVar5 = (param_1[1] - lVar10 >> 4) * -0x5555555555555555;
  if (lVar5 == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar5 + 1;
  uVar8 = (param_1[2] - lVar10 >> 4) * -0x5555555555555555;
  uVar6 = 0x555555555555555 - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar1;
    if (uVar1 <= uVar8) {
      uVar6 = uVar8;
    }
    if (0x555555555555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0x555555555555555;
  }
  lVar7 = FUN_1e5dcc108e0(uVar6 * 0x30);
  puVar11 = (undefined4 *)(((lVar9 >> 3) - (lVar9 >> 0x3f)) * 0x30 + lVar7);
  *puVar11 = *param_3;
  *(undefined8 *)(puVar11 + 2) = 0;
  *(undefined8 *)(puVar11 + 4) = 0;
  *(undefined8 *)(puVar11 + 6) = 0;
  *(undefined8 *)(puVar11 + 8) = 0;
  uVar2 = param_3[3];
  uVar3 = param_3[4];
  uVar4 = param_3[5];
  puVar11[2] = param_3[2];
  puVar11[3] = uVar2;
  puVar11[4] = uVar3;
  puVar11[5] = uVar4;
  uVar2 = param_3[7];
  uVar3 = param_3[8];
  uVar4 = param_3[9];
  puVar11[6] = param_3[6];
  puVar11[7] = uVar2;
  puVar11[8] = uVar3;
  puVar11[9] = uVar4;
  *(undefined1 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *(undefined8 *)(param_3 + 8) = 0xf;
  *(undefined1 *)(puVar11 + 10) = *(undefined1 *)(param_3 + 10);
  lVar10 = param_1[1];
  lVar5 = *param_1;
  if (param_2 != lVar10) {
    FUN_1e5dcc3b9f0(*param_1,param_2);
    lVar10 = param_1[1];
    lVar5 = param_2;
  }
  FUN_1e5dcc3b9f0(lVar5,lVar10);
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar5 = param_1[1];
    for (; lVar10 != lVar5; lVar10 = lVar10 + 0x30) {
      FUN_1e5dcc10ce0(lVar10 + 8);
    }
    lVar10 = *param_1;
    lVar5 = lVar10;
    if ((0xfff < (ulonglong)((param_1[2] - lVar10 >> 4) * 0x10)) &&
       (lVar5 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  *param_1 = lVar7;
  param_1[1] = uVar1 * 0x30 + lVar7;
  param_1[2] = lVar7 + uVar6 * 0x30;
  return puVar11;
}

