/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeb6e0
 * RVA: 0x2EB6E0
 * Ghidra symbol: FUN_1e5dceeb6e0
 * Signature: undefined FUN_1e5dceeb6e0(void)
 */

longlong FUN_1e5dceeb6e0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar5 = param_2 - DAT_1e5dd3d5f30;
  lVar2 = (DAT_1e5dd3d5f38 - DAT_1e5dd3d5f30 >> 3) * 0x4ec4ec4ec4ec4ec5;
  if (lVar2 == 0x276276276276276) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar2 + 1;
  uVar6 = (DAT_1e5dd3d5f40 - DAT_1e5dd3d5f30 >> 3) * 0x4ec4ec4ec4ec4ec5;
  uVar3 = 0x276276276276276 - (uVar6 >> 1);
  if (uVar6 < uVar3 || uVar6 - uVar3 == 0) {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar3 = uVar1;
    if (uVar1 <= uVar6) {
      uVar3 = uVar6;
    }
    if (0x276276276276276 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar3 = 0x276276276276276;
  }
  lVar4 = FUN_1e5dcc108e0(uVar3 * 0x68);
  lVar8 = (lVar5 / 0x68) * 0x68 + lVar4;
  lVar2 = lVar8 + 0x68;
  FUN_1e5dcef13b0(lVar8,param_3);
  lVar5 = lVar4;
  lVar7 = DAT_1e5dd3d5f30;
  lVar9 = DAT_1e5dd3d5f38;
  if (param_2 == DAT_1e5dd3d5f38) {
    lVar2 = lVar4;
    lVar5 = DAT_1e5dd3d5f30;
    lVar7 = DAT_1e5dd3d5f38;
    if (DAT_1e5dd3d5f30 != DAT_1e5dd3d5f38) {
      do {
        FUN_1e5dcef13b0(lVar2);
        lVar2 = lVar2 + 0x68;
        lVar5 = lVar5 + 0x68;
      } while (lVar5 != lVar7);
    }
  }
  else {
    for (; DAT_1e5dd3d5f38 = lVar9, lVar7 != param_2; lVar7 = lVar7 + 0x68) {
      FUN_1e5dcef13b0(lVar5);
      lVar5 = lVar5 + 0x68;
      lVar9 = DAT_1e5dd3d5f38;
    }
    if (param_2 != lVar9) {
      do {
        FUN_1e5dcef13b0(lVar2,param_2);
        lVar2 = lVar2 + 0x68;
        param_2 = param_2 + 0x68;
      } while (param_2 != lVar9);
    }
  }
  lVar5 = DAT_1e5dd3d5f38;
  lVar2 = DAT_1e5dd3d5f30;
  if (DAT_1e5dd3d5f30 != 0) {
    for (; lVar2 != lVar5; lVar2 = lVar2 + 0x68) {
      FUN_1e5dcc10ce0(lVar2 + 0x48);
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = DAT_1e5dd3d5f30;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5f40 - DAT_1e5dd3d5f30 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(DAT_1e5dd3d5f30 + -8), 0x1f < (DAT_1e5dd3d5f30 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  DAT_1e5dd3d5f38 = uVar1 * 0x68 + lVar4;
  DAT_1e5dd3d5f30 = lVar4;
  DAT_1e5dd3d5f40 = uVar3 * 0x68 + lVar4;
  return lVar8;
}

