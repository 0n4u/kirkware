/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda70d78
 * RVA: 0xE70D78
 * Ghidra symbol: FUN_1e5dda70d78
 * Signature: undefined FUN_1e5dda70d78(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1e5dda70d78(longlong param_1,undefined2 param_2)

{
  char *pcVar1;
  int in_EAX;
  longlong unaff_RDI;
  bool in_SF;
  
  if (in_SF) {
    *(uint *)(unaff_RDI + 9) = *(uint *)(unaff_RDI + 9) | (uint)param_1;
    out(param_2,(char)in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (char *)((ulonglong)(in_EAX + 0xf71f1a93U) + 0x1d);
  *pcVar1 = *pcVar1 >> 1;
  return in_EAX + 0xf71f1a93U & 0xfffffffd;
}

