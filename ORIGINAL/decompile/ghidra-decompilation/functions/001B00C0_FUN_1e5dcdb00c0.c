/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb00c0
 * RVA: 0x1B00C0
 * Ghidra symbol: FUN_1e5dcdb00c0
 * Signature: undefined FUN_1e5dcdb00c0(void)
 */

undefined4 * FUN_1e5dcdb00c0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  lVar11 = (param_2 - DAT_1e5dd76b610) / 0x28;
  lVar8 = (DAT_1e5dd76b618 - DAT_1e5dd76b610 >> 3) * -0x3333333333333333;
  if (lVar8 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar8 + 1;
  uVar10 = (DAT_1e5dd76b620 - DAT_1e5dd76b610 >> 3) * -0x3333333333333333;
  uVar9 = 0x666666666666666 - (uVar10 >> 1);
  if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar9 = uVar1;
    if (uVar1 <= uVar10) {
      uVar9 = uVar10;
    }
    if (0x666666666666666 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar9 = 0x666666666666666;
  }
  lVar8 = FUN_1e5dcc108e0(uVar9 * 0x28);
  puVar2 = (undefined8 *)(lVar8 + lVar11 * 0x28);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar3 = (undefined4 *)(lVar8 + lVar11 * 0x28);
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
  *(undefined1 *)(puVar3 + 8) = *(undefined1 *)(param_3 + 8);
  lVar11 = DAT_1e5dd76b610;
  if (param_2 != DAT_1e5dd76b618) {
    FUN_1e5dcdb1050(DAT_1e5dd76b610,param_2);
    lVar11 = param_2;
  }
  FUN_1e5dcdb1050(lVar11,DAT_1e5dd76b618);
  lVar7 = DAT_1e5dd76b618;
  lVar11 = DAT_1e5dd76b610;
  if (DAT_1e5dd76b610 != 0) {
    for (; lVar11 != lVar7; lVar11 = lVar11 + 0x28) {
      FUN_1e5dcc10ce0();
    }
    lVar11 = DAT_1e5dd76b610;
    if ((0xfff < (ulonglong)((DAT_1e5dd76b620 - DAT_1e5dd76b610 >> 3) * 8)) &&
       (lVar11 = *(longlong *)(DAT_1e5dd76b610 + -8), 0x1f < (DAT_1e5dd76b610 - lVar11) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar11);
  }
  DAT_1e5dd76b610 = lVar8;
  DAT_1e5dd76b618 = lVar8 + uVar1 * 0x28;
  DAT_1e5dd76b620 = uVar9 * 0x28 + lVar8;
  return puVar3;
}

