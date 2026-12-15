/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd811cfc
 * RVA: 0xC11CFC
 * Ghidra symbol: FUN_1e5dd811cfc
 * Signature: undefined FUN_1e5dd811cfc(void)
 */

void FUN_1e5dd811cfc(void)

{
  longlong unaff_R15;
  
  if ((POPCOUNT(-unaff_R15 & 0xff) & 1U) == 0) {
    FUN_1e5dd811984();
    return;
  }
  FUN_1e5dd811af9();
  return;
}

