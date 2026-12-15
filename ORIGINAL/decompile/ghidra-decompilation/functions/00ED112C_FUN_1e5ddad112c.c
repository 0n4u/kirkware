/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad112c
 * RVA: 0xED112C
 * Ghidra symbol: FUN_1e5ddad112c
 * Signature: undefined FUN_1e5ddad112c(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddad112c(byte param_1)

{
  uint in_EAX;
  longlong unaff_RDI;
  longlong in_R10;
  unkbyte10 in_ST0;
  
  *(char *)(in_R10 + 0x73) = *(char *)(in_R10 + 0x73) << (param_1 & 0x1f);
  *(unkbyte10 *)(unaff_RDI + -0x57) = in_ST0;
  _DAT_1e562351e86 = -_DAT_1e562351e86;
  out(0x2b,in_EAX & 0x736f4af2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

