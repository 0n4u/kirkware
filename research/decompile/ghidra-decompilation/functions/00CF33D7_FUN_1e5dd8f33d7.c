/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8f33d7
 * RVA: 0xCF33D7
 * Ghidra symbol: FUN_1e5dd8f33d7
 * Signature: undefined FUN_1e5dd8f33d7(void)
 */

void FUN_1e5dd8f33d7(void)

{
  ulonglong *unaff_RSI;
  
  *unaff_RSI = *unaff_RSI & 0x7f66b2ef;
  if ((longlong)*unaff_RSI < 0) {
    FUN_1e5dd8f2e54();
    return;
  }
  FUN_1e5dd8f2dbe();
  return;
}

