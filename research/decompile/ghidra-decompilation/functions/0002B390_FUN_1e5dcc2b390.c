/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2b390
 * RVA: 0x2B390
 * Ghidra symbol: FUN_1e5dcc2b390
 * Signature: undefined FUN_1e5dcc2b390(void)
 */

ulonglong FUN_1e5dcc2b390(float *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  float fVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 0xe);
  fVar4 = (float)FUN_1e5dd0d37f0((float)param_2 / *param_1);
  lVar2 = 0;
  if ((9.223372e+18 <= fVar4) && (fVar4 = fVar4 - 9.223372e+18, fVar4 < 9.223372e+18)) {
    lVar2 = -0x8000000000000000;
  }
  uVar3 = 8;
  if (8 < (ulonglong)((longlong)fVar4 + lVar2)) {
    uVar3 = (longlong)fVar4 + lVar2;
  }
  if (uVar3 <= uVar1) {
    return uVar1;
  }
  if ((uVar1 < 0x200) && (uVar3 <= uVar1 * 8)) {
    uVar3 = uVar1 * 8;
  }
  return uVar3;
}

