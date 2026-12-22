/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1b00
 * RVA: 0x4F1B00
 * Ghidra symbol: FUN_1e5dd0f1b00
 * Signature: undefined FUN_1e5dd0f1b00(void)
 */

void FUN_1e5dd0f1b00(void)

{
  if (DAT_1e5dd2f9b80 != 0xffffffff) {
    TlsFree(DAT_1e5dd2f9b80);
    DAT_1e5dd2f9b80 = 0xffffffff;
  }
  return;
}

