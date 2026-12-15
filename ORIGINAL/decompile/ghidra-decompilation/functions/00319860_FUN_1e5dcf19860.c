/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf19860
 * RVA: 0x319860
 * Ghidra symbol: FUN_1e5dcf19860
 * Signature: undefined FUN_1e5dcf19860(void)
 */

undefined4 *
FUN_1e5dcf19860(undefined8 param_1,longlong param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  lVar7 = param_2 - (longlong)DAT_1e5dd76ba10;
  lVar10 = ((longlong)DAT_1e5dd76ba18 - (longlong)DAT_1e5dd76ba10 >> 2) * -0x3333333333333333;
  if (lVar10 == 0xccccccccccccccc) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar11 = lVar10 + 1;
  uVar8 = ((longlong)DAT_1e5dd76ba20 - (longlong)DAT_1e5dd76ba10 >> 2) * -0x3333333333333333;
  uVar5 = 0xccccccccccccccc - (uVar8 >> 1);
  if (uVar8 < uVar5 || uVar8 - uVar5 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar5 = uVar11;
    if (uVar11 <= uVar8) {
      uVar5 = uVar8;
    }
    if (0xccccccccccccccc < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar5 = 0xccccccccccccccc;
  }
  puVar6 = (undefined4 *)FUN_1e5dcc108e0(uVar5 * 0x14);
  puVar1 = puVar6 + (lVar7 / 0x14) * 5;
  *puVar1 = *param_3;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  uVar4 = param_4[3];
  puVar1[1] = *param_4;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar4;
  puVar9 = puVar6;
  lVar7 = (longlong)DAT_1e5dd76ba10;
  if ((undefined4 *)param_2 != DAT_1e5dd76ba18) {
    FUN_1e5dd16b4d0(puVar6,DAT_1e5dd76ba10,param_2 - (longlong)DAT_1e5dd76ba10);
    puVar9 = puVar1 + 5;
    lVar7 = param_2;
  }
  FUN_1e5dd16b4d0(puVar9,lVar7);
  if (DAT_1e5dd76ba10 != (undefined4 *)0x0) {
    lVar7 = (longlong)DAT_1e5dd76ba10;
    if ((0xfff < (ulonglong)(((longlong)DAT_1e5dd76ba20 - (longlong)DAT_1e5dd76ba10 >> 2) * 4)) &&
       (lVar7 = *(longlong *)((longlong)DAT_1e5dd76ba10 + -8),
       0x1f < ((longlong)DAT_1e5dd76ba10 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar7);
  }
  DAT_1e5dd76ba10 = puVar6;
  DAT_1e5dd76ba18 = puVar6 + uVar11 * 5;
  DAT_1e5dd76ba20 = puVar6 + uVar5 * 5;
  return puVar1;
}

