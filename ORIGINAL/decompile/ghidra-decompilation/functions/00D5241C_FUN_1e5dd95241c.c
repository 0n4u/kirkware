/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95241c
 * RVA: 0xD5241C
 * Ghidra symbol: FUN_1e5dd95241c
 * Signature: undefined FUN_1e5dd95241c(void)
 */

void FUN_1e5dd95241c(void)

{
  longlong unaff_R15;
  longlong unaff_retaddr;
  undefined8 uStackX_8;
  
  if (unaff_retaddr + -1 == 0 || unaff_retaddr < 1) {
    FUN_1e5dd951b38();
    return;
  }
  *(undefined8 *)(uStackX_8 + -8) = *(undefined8 *)(unaff_R15 + 0x15c);
  *(longlong *)(uStackX_8 + -0x10) = unaff_retaddr + -1;
  FUN_1e5dd95224e();
  return;
}

