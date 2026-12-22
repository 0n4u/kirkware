/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0ca10
 * RVA: 0x20CA10
 * Ghidra symbol: FUN_1e5dce0ca10
 * Signature: undefined FUN_1e5dce0ca10(void)
 */

void FUN_1e5dce0ca10(void)

{
  longlong lVar1;
  undefined8 local_res8 [4];
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x4048) + 0xbb) == '\0') {
    local_res8[0] = 0;
    FUN_1e5dcdd6540(local_res8,0xbf800000);
  }
  return;
}

