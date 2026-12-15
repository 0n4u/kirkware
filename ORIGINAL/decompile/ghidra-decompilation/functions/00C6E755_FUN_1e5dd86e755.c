/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e755
 * RVA: 0xC6E755
 * Ghidra symbol: FUN_1e5dd86e755
 * Signature: undefined FUN_1e5dd86e755(void)
 */

void FUN_1e5dd86e755(void)

{
  char unaff_R12B;
  
  if (unaff_R12B == '\x1a') {
    FUN_1e5dd86e365();
    return;
  }
  if (unaff_R12B != -0x51) {
    FUN_1e5dd86e0c1();
    return;
  }
  FUN_1e5dd86e064();
  return;
}

