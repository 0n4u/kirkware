/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e44ec
 * RVA: 0xBE44EC
 * Ghidra symbol: FUN_1e5dd7e44ec
 * Signature: undefined FUN_1e5dd7e44ec(void)
 */

void FUN_1e5dd7e44ec(undefined8 param_1)

{
  ulonglong *unaff_R15;
  
  *unaff_R15 = *unaff_R15 & 0x7f9f20a9;
  if (*unaff_R15 == 0) {
    FUN_1e5dd7e40b6();
    return;
  }
  *unaff_R15 = *unaff_R15 - 0xc8f2001;
  FUN_1e5dd7e41c8(param_1);
  return;
}

