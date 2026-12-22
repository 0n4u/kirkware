/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc89fd
 * RVA: 0xFC89FD
 * Ghidra symbol: FUN_1e5ddbc89fd
 * Signature: undefined FUN_1e5ddbc89fd(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc89fd(byte param_1)

{
  byte *pbVar1;
  longlong unaff_RDI;
  
  pbVar1 = (byte *)(unaff_RDI + -0x518afc20);
  *pbVar1 = *pbVar1 << (param_1 & 7) | *pbVar1 >> 8 - (param_1 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

