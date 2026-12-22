/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128ef0
 * RVA: 0x528EF0
 * Ghidra symbol: FUN_1e5dd128ef0
 * Signature: undefined FUN_1e5dd128ef0(void)
 */

longlong FUN_1e5dd128ef0(longlong param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  param_2 = param_2 + -1;
  lVar1 = (longlong)param_2;
  if (-1 < param_2) {
    do {
      if (*(longlong *)(param_1 + lVar1 * 8) != 0) {
        uVar2 = 0x8000000000000000;
        uVar3 = 0;
        goto LAB_1e5dd128f25;
      }
      param_2 = param_2 + -1;
      lVar1 = lVar1 + -1;
    } while (-1 < lVar1);
  }
  return 0;
  while( true ) {
    uVar2 = uVar2 >> 1;
    uVar3 = uVar3 + 1;
    if (0x3f < uVar3) break;
LAB_1e5dd128f25:
    if ((uVar2 & *(ulonglong *)(param_1 + (longlong)param_2 * 8)) != 0) break;
  }
  return ((longlong)param_2 + 1) * 0x40 - uVar3;
}

