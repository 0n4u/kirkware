/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4ec30
 * RVA: 0x4EC30
 * Ghidra symbol: FUN_1e5dcc4ec30
 * Signature: undefined FUN_1e5dcc4ec30(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc4ec54) */

char * FUN_1e5dcc4ec30(char *param_1)

{
  if ((*param_1 != '\x05') && (*param_1 != '\x06')) {
    return (char *)0x0;
  }
  return param_1 + 8;
}

