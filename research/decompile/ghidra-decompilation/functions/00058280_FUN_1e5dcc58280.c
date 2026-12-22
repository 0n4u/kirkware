/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc58280
 * RVA: 0x58280
 * Ghidra symbol: FUN_1e5dcc58280
 * Signature: undefined FUN_1e5dcc58280(void)
 */

void FUN_1e5dcc58280(char param_1)

{
  if (param_1 == '\0') {
    if (DAT_1e5dd3ea560 != 0) {
      DAT_1e5dd3ea560 = DAT_1e5dd3ea560 + -1;
    }
  }
  else {
    DAT_1e5dd3ea560 = DAT_1e5dd3ea560 + 1;
  }
  return;
}

