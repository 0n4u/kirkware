/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce83c70
 * RVA: 0x283C70
 * Ghidra symbol: FUN_1e5dce83c70
 * Signature: undefined FUN_1e5dce83c70(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce83c70(void)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  float fVar5;
  
  uVar1 = DAT_1e5dd76b1b8;
  fVar5 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76b190 + 1) / _DAT_1e5dd76b180);
  lVar2 = 0;
  if ((9.223372e+18 <= fVar5) && (fVar5 = fVar5 - 9.223372e+18, fVar5 < 9.223372e+18)) {
    lVar2 = -0x8000000000000000;
  }
  uVar3 = 8;
  if (8 < (ulonglong)((longlong)fVar5 + lVar2)) {
    uVar3 = (longlong)fVar5 + lVar2;
  }
  uVar4 = uVar1;
  if ((uVar1 < uVar3) && ((0x1ff < uVar1 || (uVar4 = uVar1 * 8, uVar1 * 8 < uVar3)))) {
    uVar4 = uVar3;
  }
  FUN_1e5dce83fc0(uVar3,uVar4);
  return;
}

