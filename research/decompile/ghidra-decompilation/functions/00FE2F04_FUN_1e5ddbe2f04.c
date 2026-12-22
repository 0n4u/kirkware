/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe2f04
 * RVA: 0xFE2F04
 * Ghidra symbol: FUN_1e5ddbe2f04
 * Signature: undefined FUN_1e5ddbe2f04(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbe2f04(longlong param_1,undefined2 param_2)

{
  short in_AX;
  undefined1 *unaff_RSI;
  ulonglong *unaff_RDI;
  
  *unaff_RDI = (ulonglong)(uint)(int)in_AX;
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*unaff_RSI,param_2);
  return;
}

