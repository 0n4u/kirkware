/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a60d
 * RVA: 0xD7A60D
 * Ghidra symbol: FUN_1e5dd97a60d
 * Signature: undefined FUN_1e5dd97a60d(void)
 */

void FUN_1e5dd97a60d(int param_1)

{
  undefined8 *unaff_RSI;
  int unaff_R12D;
  undefined8 *unaff_retaddr;
  
  if (param_1 + unaff_R12D != 0) {
    *unaff_retaddr = *unaff_RSI;
    FUN_1e5dd97a60d();
    return;
  }
  FUN_1e5dd97a471();
  return;
}

