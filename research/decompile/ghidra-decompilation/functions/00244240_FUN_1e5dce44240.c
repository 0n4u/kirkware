/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44240
 * RVA: 0x244240
 * Ghidra symbol: FUN_1e5dce44240
 * Signature: undefined FUN_1e5dce44240(void)
 */

longlong FUN_1e5dce44240(void)

{
  int *piVar1;
  longlong lVar2;
  uint7 uVar3;
  
  lVar2 = DAT_1e5dd76b7c0;
  uVar3 = (uint7)((ulonglong)DAT_1e5dd76b7c0 >> 8);
  if (((*(char *)(DAT_1e5dd76b7c0 + 0x6f0) != '\0') &&
      (piVar1 = (int *)(DAT_1e5dd76b7c0 + 0x6f8), *piVar1 != 0)) &&
     (*(int *)(DAT_1e5dd76b7c0 + 0x6fc) != 0)) {
    *(undefined4 *)(DAT_1e5dd76b7c0 + 0x700) = 2;
    if (*piVar1 == 2) {
      *(undefined4 *)(lVar2 + 0x6f4) = 0;
      *(undefined4 *)(lVar2 + 0x6fc) = 0;
      *(undefined8 *)(lVar2 + 0x710) = 0;
      *(undefined8 *)(lVar2 + 0x718) = 0;
      return CONCAT71(uVar3,1);
    }
    return (ulonglong)uVar3 << 8;
  }
  return (ulonglong)uVar3 << 8;
}

