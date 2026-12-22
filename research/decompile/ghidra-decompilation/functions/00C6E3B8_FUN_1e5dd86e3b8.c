/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e3b8
 * RVA: 0xC6E3B8
 * Ghidra symbol: FUN_1e5dd86e3b8
 * Signature: undefined FUN_1e5dd86e3b8(void)
 */

void FUN_1e5dd86e3b8(void)

{
  longlong unaff_RBX;
  char unaff_R12B;
  longlong *unaff_R14;
  
  *unaff_R14 = unaff_RBX + 0x3f4f1121;
  *unaff_R14 = *unaff_R14 + -0x3f4f1121;
  if (unaff_R12B != -0x51) {
    FUN_1e5dd86e0c1();
    return;
  }
  FUN_1e5dd86e064();
  return;
}

