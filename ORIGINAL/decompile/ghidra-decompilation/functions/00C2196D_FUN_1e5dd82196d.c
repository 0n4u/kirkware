/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd82196d
 * RVA: 0xC2196D
 * Ghidra symbol: FUN_1e5dd82196d
 * Signature: undefined FUN_1e5dd82196d(void)
 */

void FUN_1e5dd82196d(undefined8 param_1,undefined8 param_2)

{
  ulonglong unaff_R15;
  undefined8 *unaff_retaddr;
  
  if ((POPCOUNT((unaff_R15 | 0x7f5ffa43) >> 2 & 0xff) & 1U) == 0) {
    FUN_1e5dd82186b();
    return;
  }
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = param_2;
  FUN_1e5dd821a69(param_1,unaff_retaddr + -1);
  return;
}

