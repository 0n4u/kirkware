/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5c72
 * RVA: 0xBF5C72
 * Ghidra symbol: FUN_1e5dd7f5c72
 * Signature: undefined FUN_1e5dd7f5c72(void)
 */

void FUN_1e5dd7f5c72(void)

{
  ulonglong *unaff_R13;
  
  *unaff_R13 = 0x7f9f3725;
  *unaff_R13 = *unaff_R13 ^ 0x7bd9f479;
  if (-1 < (longlong)*unaff_R13) {
    FUN_1e5dd7f5f9e();
    return;
  }
  *unaff_R13 = *unaff_R13 - 1;
  *unaff_R13 = *unaff_R13 ^ 0x7f995a08;
  FUN_1e5dd7f5f1b();
  return;
}

