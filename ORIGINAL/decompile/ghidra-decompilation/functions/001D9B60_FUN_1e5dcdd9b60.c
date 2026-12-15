/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd9b60
 * RVA: 0x1D9B60
 * Ghidra symbol: FUN_1e5dcdd9b60
 * Signature: undefined FUN_1e5dcdd9b60(void)
 */

void FUN_1e5dcdd9b60(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(DAT_1e5dd3ea8c8 + 0x4ba9) = 0;
  FUN_1e5dcdd9520();
  if ((*(char *)(lVar1 + 0x4ba9) == '\0') && (*(char *)(lVar1 + 0x4b65) == '\0')) {
    *(undefined1 *)(lVar1 + 0x4b64) = 0;
    return;
  }
  *(undefined1 *)(lVar1 + 0x4b64) = 1;
  return;
}

