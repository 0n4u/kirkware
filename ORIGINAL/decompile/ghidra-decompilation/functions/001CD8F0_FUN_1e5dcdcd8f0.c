/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcd8f0
 * RVA: 0x1CD8F0
 * Ghidra symbol: FUN_1e5dcdcd8f0
 * Signature: undefined FUN_1e5dcdcd8f0(void)
 */

longlong FUN_1e5dcdcd8f0(void)

{
  uint7 uVar1;
  bool bVar2;
  
  uVar1 = (uint7)((ulonglong)DAT_1e5dd3ea8c8 >> 8);
  if ((*(uint *)(DAT_1e5dd3ea8c8 + 0x49c0) & 0x20) == 0) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40d8) != *(int *)(DAT_1e5dd3ea8c8 + 0x49b8)) ||
       (*(int *)(DAT_1e5dd3ea8c8 + 0x40d8) == 0)) goto LAB_1e5dcdcd944;
    bVar2 = *(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8);
  }
  else {
    bVar2 = (*(uint *)(DAT_1e5dd3ea8c8 + 0x49c0) >> 6 & 1) == 0;
  }
  if ((!bVar2) &&
     ((*(char *)(DAT_1e5dd3ea8c8 + 0x40dd) != '\0' ||
      ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0 && (*(char *)(DAT_1e5dd3ea8c8 + 0x40b8) != '\0')))))
     ) {
    return CONCAT71(uVar1,1);
  }
LAB_1e5dcdcd944:
  return (ulonglong)uVar1 << 8;
}

