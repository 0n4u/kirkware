/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0a7b0
 * RVA: 0x10A7B0
 * Ghidra symbol: FUN_1e5dcd0a7b0
 * Signature: undefined FUN_1e5dcd0a7b0(void)
 */

undefined4 *
FUN_1e5dcd0a7b0(longlong *param_1,longlong param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  lVar10 = *param_1;
  lVar6 = (param_1[1] - lVar10 >> 3) * -0x3333333333333333;
  if (lVar6 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar6 + 1;
  uVar9 = (param_1[2] - lVar10 >> 3) * -0x3333333333333333;
  uVar7 = 0x666666666666666 - (uVar9 >> 1);
  if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar7 = uVar1;
    if (uVar1 <= uVar9) {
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
  puVar2 = (undefined4 *)(lVar8 + ((param_2 - lVar10) / 0x28) * 0x28);
  *puVar2 = *param_3;
  *(undefined8 *)(puVar2 + 2) = 0;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  puVar2[2] = *param_4;
  puVar2[3] = uVar3;
  puVar2[4] = uVar4;
  puVar2[5] = uVar5;
  uVar3 = param_4[5];
  uVar4 = param_4[6];
  uVar5 = param_4[7];
  puVar2[6] = param_4[4];
  puVar2[7] = uVar3;
  puVar2[8] = uVar4;
  puVar2[9] = uVar5;
  *(undefined1 *)param_4 = 0;
  *(undefined8 *)(param_4 + 4) = 0;
  *(undefined8 *)(param_4 + 6) = 0xf;
  lVar10 = param_1[1];
  lVar6 = *param_1;
  if (param_2 != lVar10) {
    FUN_1e5dcd0e850(*param_1,param_2);
    lVar10 = param_1[1];
    lVar6 = param_2;
  }
  FUN_1e5dcd0e850(lVar6,lVar10);
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar6 = param_1[1];
    for (; lVar10 != lVar6; lVar10 = lVar10 + 0x28) {
      FUN_1e5dcc10ce0(lVar10 + 8);
    }
    lVar10 = *param_1;
    lVar6 = lVar10;
    if ((0xfff < (ulonglong)((param_1[2] - lVar10 >> 3) * 8)) &&
       (lVar6 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  *param_1 = lVar8;
  param_1[1] = lVar8 + uVar1 * 0x28;
  param_1[2] = lVar8 + uVar7 * 0x28;
  return puVar2;
}

