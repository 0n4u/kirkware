/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e4490
 * RVA: 0x4E4490
 * Ghidra symbol: FUN_1e5dd0e4490
 * Signature: undefined FUN_1e5dd0e4490(void)
 */

void FUN_1e5dd0e4490(uint param_1)

{
  if ((param_1 & 0x3f) != 0) {
    MXCSR = MXCSR | param_1 & 0x3f;
  }
  return;
}

