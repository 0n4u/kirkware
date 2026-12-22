/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f1c9d
 * RVA: 0xBF1C9D
 * Ghidra symbol: FUN_1e5dd7f1c9d
 * Signature: undefined FUN_1e5dd7f1c9d(void)
 */

void FUN_1e5dd7f1c9d(void)

{
  int in_R10D;
  ulonglong *unaff_R14;
  
  *unaff_R14 = (ulonglong)(in_R10D + 0xad737941);
  *unaff_R14 = *unaff_R14 << 7;
  if ((POPCOUNT(*unaff_R14 & 0xff) & 1U) == 0) {
    FUN_1e5dd7f1443();
    return;
  }
  *unaff_R14 = *unaff_R14 + 1;
  *unaff_R14 = -*unaff_R14;
  *unaff_R14 = *unaff_R14 - 0x7fffb17a;
  *unaff_R14 = *unaff_R14 + 0x1fbad0a381;
  FUN_1e5dd7f1bc1();
  return;
}

