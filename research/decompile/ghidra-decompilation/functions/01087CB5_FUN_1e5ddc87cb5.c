/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc87cb5
 * RVA: 0x1087CB5
 * Ghidra symbol: FUN_1e5ddc87cb5
 * Signature: undefined FUN_1e5ddc87cb5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc87cb5(byte param_1)

{
  uint uVar1;
  byte in_AL;
  longlong unaff_RBX;
  byte *unaff_RSI;
  float10 in_ST0;
  
  *unaff_RSI = *unaff_RSI & in_AL;
  uVar1 = *(uint *)(unaff_RBX + -0x1367764a);
  *(uint *)(unaff_RBX + -0x1367764a) = uVar1 << (param_1 & 0x1f) | uVar1 >> 0x21 - (param_1 & 0x1f);
  func_0x01e588284f3d();
  *(float *)(unaff_RSI + 0x3e) = (float)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

