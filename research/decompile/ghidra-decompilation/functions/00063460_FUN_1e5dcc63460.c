/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc63460
 * RVA: 0x63460
 * Ghidra symbol: FUN_1e5dcc63460
 * Signature: undefined FUN_1e5dcc63460(void)
 */

undefined4 * FUN_1e5dcc63460(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar11 = *param_1;
  lVar10 = (param_2 - lVar11) / 0x28;
  lVar7 = (param_1[1] - lVar11 >> 3) * -0x3333333333333333;
  if (lVar7 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar7 + 1;
  uVar9 = (param_1[2] - lVar11 >> 3) * -0x3333333333333333;
  uVar8 = 0x666666666666666 - (uVar9 >> 1);
  if (uVar9 < uVar8 || uVar9 - uVar8 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar8 = uVar1;
    if (uVar1 <= uVar9) {
      uVar8 = uVar9;
    }
    if (0x666666666666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar8 = 0x666666666666666;
  }
  lVar7 = FUN_1e5dcc108e0(uVar8 * 0x28);
  puVar2 = (undefined8 *)(lVar7 + lVar10 * 0x28);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar3 = (undefined4 *)(lVar7 + lVar10 * 0x28);
  *(undefined8 *)(puVar3 + 4) = 0;
  *(undefined8 *)(puVar3 + 6) = 0;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  *puVar3 = *param_3;
  puVar3[1] = uVar4;
  puVar3[2] = uVar5;
  puVar3[3] = uVar6;
  uVar4 = param_3[5];
  uVar5 = param_3[6];
  uVar6 = param_3[7];
  puVar3[4] = param_3[4];
  puVar3[5] = uVar4;
  puVar3[6] = uVar5;
  puVar3[7] = uVar6;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(param_3 + 8);
  lVar11 = param_1[1];
  lVar10 = *param_1;
  if (param_2 != lVar11) {
    FUN_1e5dcc63830(*param_1,param_2);
    lVar11 = param_1[1];
    lVar10 = param_2;
  }
  FUN_1e5dcc63830(lVar10,lVar11);
  lVar11 = *param_1;
  if (lVar11 != 0) {
    lVar10 = param_1[1];
    for (; lVar11 != lVar10; lVar11 = lVar11 + 0x28) {
      FUN_1e5dcc10ce0(lVar11);
    }
    lVar11 = *param_1;
    lVar10 = lVar11;
    if ((0xfff < (ulonglong)((param_1[2] - lVar11 >> 3) * 8)) &&
       (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar10);
  }
  *param_1 = lVar7;
  param_1[1] = lVar7 + uVar1 * 0x28;
  param_1[2] = lVar7 + uVar8 * 0x28;
  return puVar3;
}

