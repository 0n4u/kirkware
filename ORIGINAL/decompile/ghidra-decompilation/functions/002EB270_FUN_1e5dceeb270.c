/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeb270
 * RVA: 0x2EB270
 * Ghidra symbol: FUN_1e5dceeb270
 * Signature: undefined FUN_1e5dceeb270(void)
 */

longlong FUN_1e5dceeb270(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  lVar8 = (param_2 - DAT_1e5dd76b840) / 6 + (param_2 - DAT_1e5dd76b840 >> 0x3f);
  lVar10 = (DAT_1e5dd76b848 - DAT_1e5dd76b840 >> 3) * -0x5555555555555555;
  lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
  if (lVar10 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar11 = lVar10 + 1;
  uVar7 = (DAT_1e5dd76b850 - DAT_1e5dd76b840 >> 3) * -0x5555555555555555;
  uVar5 = 0xaaaaaaaaaaaaaaa - (uVar7 >> 1);
  if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar5 = uVar11;
    if (uVar11 <= uVar7) {
      uVar5 = uVar7;
    }
    if (0xaaaaaaaaaaaaaaa < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar5 = 0xaaaaaaaaaaaaaaa;
  }
  lVar6 = FUN_1e5dcc108e0(uVar5 * 0x18);
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  puVar1 = (undefined4 *)(lVar6 + lVar8 * 0x18);
  *puVar1 = *param_3;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  lVar8 = lVar6 + lVar8 * 0x18;
  *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(param_3 + 4);
  lVar10 = lVar6;
  lVar9 = DAT_1e5dd76b840;
  if (param_2 != DAT_1e5dd76b848) {
    FUN_1e5dd16b4d0(lVar6,DAT_1e5dd76b840,param_2 - DAT_1e5dd76b840);
    lVar10 = lVar8 + 0x18;
    lVar9 = param_2;
  }
  FUN_1e5dd16b4d0(lVar10,lVar9);
  if (DAT_1e5dd76b840 != 0) {
    if ((0xfff < (ulonglong)((DAT_1e5dd76b850 - DAT_1e5dd76b840 >> 3) * 8)) &&
       (0x1f < (DAT_1e5dd76b840 - *(longlong *)(DAT_1e5dd76b840 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  DAT_1e5dd76b840 = lVar6;
  DAT_1e5dd76b850 = uVar5 * 0x18 + lVar6;
  DAT_1e5dd76b848 = lVar6 + uVar11 * 0x18;
  return lVar8;
}

