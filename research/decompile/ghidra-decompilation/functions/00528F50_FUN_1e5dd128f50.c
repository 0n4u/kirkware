/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128f50
 * RVA: 0x528F50
 * Ghidra symbol: FUN_1e5dd128f50
 * Signature: undefined FUN_1e5dd128f50(void)
 */

longlong FUN_1e5dd128f50(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  uVar3 = uVar2;
  if (param_2 != 0) {
    do {
      lVar1 = uVar2 * 8;
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 | *(ulonglong *)(param_1 + lVar1);
    } while (uVar2 < param_2);
  }
  return (longlong)(-((DAT_1e5dd3e8ab8 ^ uVar3) >> 1) | -(DAT_1e5dd3e8ab8 ^ uVar3)) >> 0x3f;
}

