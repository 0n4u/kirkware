/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcaa70
 * RVA: 0x1CAA70
 * Ghidra symbol: FUN_1e5dcdcaa70
 * Signature: undefined FUN_1e5dcdcaa70(void)
 */

char * FUN_1e5dcdcaa70(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10) + 0x48);
  if (*pcVar1 == '\0') {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

