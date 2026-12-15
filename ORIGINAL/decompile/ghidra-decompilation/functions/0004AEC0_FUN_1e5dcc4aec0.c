/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4aec0
 * RVA: 0x4AEC0
 * Ghidra symbol: FUN_1e5dcc4aec0
 * Signature: undefined FUN_1e5dcc4aec0(void)
 */

longlong * FUN_1e5dcc4aec0(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = param_1[3];
  lVar4 = *param_1;
  if (((longlong)uVar3 < 0) && (uVar3 != 0)) {
    lVar2 = -((~uVar3 >> 5) * 4 + 4);
  }
  else {
    lVar2 = (uVar3 >> 5) * 4;
  }
  uVar1 = (uVar3 & 0x1f) - 1;
  if ((uVar3 & 0x1f) == 0) {
    *param_2 = lVar4 + lVar2 + -4;
    param_2[1] = 0x1f;
    return param_2;
  }
  param_2[1] = (ulonglong)((uint)uVar1 & 0x1f);
  *param_2 = lVar4 + lVar2 + (uVar1 >> 5) * 4;
  return param_2;
}

