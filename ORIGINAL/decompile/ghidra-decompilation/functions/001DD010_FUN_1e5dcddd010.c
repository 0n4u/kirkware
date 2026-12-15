/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd010
 * RVA: 0x1DD010
 * Ghidra symbol: FUN_1e5dcddd010
 * Signature: undefined FUN_1e5dcddd010(void)
 */

void FUN_1e5dcddd010(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd3ea8c8;
  if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x4d34) & 1) == 0) {
    FUN_1e5dcdd2910();
  }
  if (*(int *)(lVar1 + 0x4d54) == -1) {
    FUN_1e5dcddcdc0();
  }
  *(undefined1 *)(lVar1 + 0x4d31) = 0;
  return;
}

