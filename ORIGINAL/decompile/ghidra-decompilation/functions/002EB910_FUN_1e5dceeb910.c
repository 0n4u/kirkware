/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeb910
 * RVA: 0x2EB910
 * Ghidra symbol: FUN_1e5dceeb910
 * Signature: undefined FUN_1e5dceeb910(void)
 */

undefined4 * FUN_1e5dceeb910(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar9 = param_2 - DAT_1e5dd76f058;
  lVar6 = (DAT_1e5dd76f060 - DAT_1e5dd76f058 >> 3) * -0x3333333333333333;
  if (lVar6 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar6 + 1;
  uVar10 = (DAT_1e5dd76f068 - DAT_1e5dd76f058 >> 3) * -0x3333333333333333;
  uVar7 = 0x666666666666666 - (uVar10 >> 1);
  if (uVar10 < uVar7 || uVar10 - uVar7 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar7 = uVar1;
    if (uVar1 <= uVar10) {
      uVar7 = uVar10;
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
  puVar2 = (undefined4 *)(lVar8 + (lVar9 / 0x28) * 0x28);
  *puVar2 = *param_3;
  *(undefined8 *)(puVar2 + 2) = 0;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  uVar3 = param_3[3];
  uVar4 = param_3[4];
  uVar5 = param_3[5];
  puVar2[2] = param_3[2];
  puVar2[3] = uVar3;
  puVar2[4] = uVar4;
  puVar2[5] = uVar5;
  uVar3 = param_3[7];
  uVar4 = param_3[8];
  uVar5 = param_3[9];
  puVar2[6] = param_3[6];
  puVar2[7] = uVar3;
  puVar2[8] = uVar4;
  puVar2[9] = uVar5;
  *(undefined1 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *(undefined8 *)(param_3 + 8) = 0xf;
  lVar6 = DAT_1e5dd76f058;
  if (param_2 != DAT_1e5dd76f060) {
    FUN_1e5dcef0670(DAT_1e5dd76f058,param_2);
    lVar6 = param_2;
  }
  FUN_1e5dcef0670(lVar6,DAT_1e5dd76f060);
  lVar9 = DAT_1e5dd76f060;
  lVar6 = DAT_1e5dd76f058;
  if (DAT_1e5dd76f058 != 0) {
    for (; lVar6 != lVar9; lVar6 = lVar6 + 0x28) {
      FUN_1e5dcc10ce0();
    }
    lVar6 = DAT_1e5dd76f058;
    if ((0xfff < (ulonglong)((DAT_1e5dd76f068 - DAT_1e5dd76f058 >> 3) * 8)) &&
       (lVar6 = *(longlong *)(DAT_1e5dd76f058 + -8), 0x1f < (DAT_1e5dd76f058 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  DAT_1e5dd76f058 = lVar8;
  DAT_1e5dd76f060 = lVar8 + uVar1 * 0x28;
  DAT_1e5dd76f068 = uVar7 * 0x28 + lVar8;
  return puVar2;
}

