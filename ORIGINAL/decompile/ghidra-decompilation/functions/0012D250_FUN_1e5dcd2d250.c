/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2d250
 * RVA: 0x12D250
 * Ghidra symbol: FUN_1e5dcd2d250
 * Signature: undefined FUN_1e5dcd2d250(void)
 */

void FUN_1e5dcd2d250(void)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar1 = DAT_1e5dd769808;
  uVar5 = 1;
  if (DAT_1e5dd769800 != 0) {
    uVar5 = DAT_1e5dd769800;
  }
  for (; (uVar5 == DAT_1e5dd769800 || (uVar5 < 8)); uVar5 = uVar5 * 2) {
    if (0x1ffffffffffffff - uVar5 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc153c0();
    }
  }
  if (0x1fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  lVar2 = FUN_1e5dcc108e0(uVar5 * 8);
  lVar4 = uVar1 * 8;
  uVar3 = uVar5 >> 1;
  for (; uVar5 <= uVar3; uVar5 = uVar5 * 2) {
  }
  uVar5 = uVar5 - DAT_1e5dd769800;
  lVar6 = (DAT_1e5dd769800 * 8 - (DAT_1e5dd7697f8 + lVar4)) + DAT_1e5dd7697f8;
  FUN_1e5dd16b4d0(lVar4 + lVar2,DAT_1e5dd7697f8 + lVar4,lVar6);
  lVar6 = lVar4 + lVar2 + lVar6;
  if (uVar5 < uVar1) {
    FUN_1e5dd16b4d0(lVar6,DAT_1e5dd7697f8,uVar5 * 8);
    lVar6 = uVar5 * 8 + DAT_1e5dd7697f8;
    lVar4 = (DAT_1e5dd7697f8 - lVar6) + lVar4;
    FUN_1e5dd16b4d0(lVar2,lVar6,lVar4);
    lVar4 = lVar4 + lVar2;
  }
  else {
    FUN_1e5dd16b4d0(lVar6,DAT_1e5dd7697f8,lVar4);
    FUN_1e5dd16b110(lVar4 + lVar6,0,(uVar5 - uVar1) * 8);
    lVar4 = lVar2;
  }
  FUN_1e5dd16b110(lVar4,0);
  if (DAT_1e5dd7697f8 != 0) {
    lVar4 = DAT_1e5dd7697f8;
    if ((0xfff < DAT_1e5dd769800 * 8) &&
       (lVar4 = *(longlong *)(DAT_1e5dd7697f8 + -8), 0x1f < (DAT_1e5dd7697f8 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  DAT_1e5dd769800 = DAT_1e5dd769800 + uVar5;
  DAT_1e5dd7697f8 = lVar2;
  return;
}

