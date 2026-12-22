/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8650
 * RVA: 0x1D8650
 * Ghidra symbol: FUN_1e5dcdd8650
 * Signature: undefined FUN_1e5dcdd8650(void)
 */

void FUN_1e5dcdd8650(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_1e5dd3ea8c8;
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (((*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) == lVar1) &&
      (*(char *)(DAT_1e5dd3ea8c8 + 0x4ba9) != '\0')) && (*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) == 0)) {
    *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) & 0xfffffff2;
    *(uint *)(lVar2 + 0x4bac) = *(uint *)(lVar2 + 0x4bac) | 2;
  }
  if ((*(uint *)(lVar1 + 0x14) & 0x1000000) != 0) {
    *(undefined1 *)(lVar2 + 0x3fae) = 1;
  }
  FUN_1e5dcdd2910();
  *(undefined1 *)(lVar2 + 0x3fae) = 0;
  return;
}

