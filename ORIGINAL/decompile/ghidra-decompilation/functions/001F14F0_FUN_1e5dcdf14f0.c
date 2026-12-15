/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf14f0
 * RVA: 0x1F14F0
 * Ghidra symbol: FUN_1e5dcdf14f0
 * Signature: undefined FUN_1e5dcdf14f0(void)
 */

longlong FUN_1e5dcdf14f0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar6 = param_2 - DAT_1e5dd76bd78;
  lVar3 = (DAT_1e5dd76bd80 - DAT_1e5dd76bd78 >> 4) * -0x3333333333333333;
  if (lVar3 == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar7 = (DAT_1e5dd76bd88 - DAT_1e5dd76bd78 >> 4) * -0x3333333333333333;
  uVar4 = 0x333333333333333 - (uVar7 >> 1);
  if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar4 = uVar1;
    if (uVar1 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0x333333333333333 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar4 = 0x333333333333333;
  }
  lVar5 = FUN_1e5dcc108e0(uVar4 * 0x50);
  lVar8 = (lVar6 / 0x50) * 0x50 + lVar5;
  FUN_1e5dcdf5a80(lVar8,param_3);
  lVar2 = DAT_1e5dd76bd80;
  lVar3 = lVar5;
  lVar6 = DAT_1e5dd76bd78;
  if (param_2 == DAT_1e5dd76bd80) {
    for (; lVar6 != lVar2; lVar6 = lVar6 + 0x50) {
      FUN_1e5dcdf5a80(lVar3,lVar6);
      lVar3 = lVar3 + 0x50;
    }
  }
  else {
    FUN_1e5dcdf37e0(DAT_1e5dd76bd78,param_2,lVar5,&DAT_1e5dd76bd78);
    FUN_1e5dcdf37e0(param_2,DAT_1e5dd76bd80);
  }
  lVar3 = DAT_1e5dd76bd80;
  if (DAT_1e5dd76bd78 != 0) {
    if (DAT_1e5dd76bd78 != DAT_1e5dd76bd80) {
      lVar6 = DAT_1e5dd76bd78 + 0x18;
      do {
        FUN_1e5dcc0e9c0(lVar6 + 0x10);
        FUN_1e5dcc0ec70(lVar6);
        lVar2 = lVar6 + 0x38;
        lVar6 = lVar6 + 0x50;
      } while (lVar2 != lVar3);
    }
    lVar3 = DAT_1e5dd76bd78;
    if ((0xfff < (ulonglong)((DAT_1e5dd76bd88 - DAT_1e5dd76bd78 >> 4) * 0x10)) &&
       (lVar3 = *(longlong *)(DAT_1e5dd76bd78 + -8), 0x1f < (DAT_1e5dd76bd78 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  DAT_1e5dd76bd78 = lVar5;
  DAT_1e5dd76bd80 = uVar1 * 0x50 + lVar5;
  DAT_1e5dd76bd88 = uVar4 * 0x50 + lVar5;
  return lVar8;
}

