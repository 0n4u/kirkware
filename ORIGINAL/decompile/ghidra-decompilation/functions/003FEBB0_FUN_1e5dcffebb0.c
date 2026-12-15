/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffebb0
 * RVA: 0x3FEBB0
 * Ghidra symbol: FUN_1e5dcffebb0
 * Signature: undefined FUN_1e5dcffebb0(void)
 */

undefined1 FUN_1e5dcffebb0(longlong param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x1ec) != '\0') {
    cVar1 = FUN_1e5dcfe8980(param_1 + 0x168);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

