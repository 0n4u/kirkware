/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae68ec
 * RVA: 0xEE68EC
 * Ghidra symbol: FUN_1e5ddae68ec
 * Signature: undefined FUN_1e5ddae68ec(void)
 */

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_1e5ddae68ec(char *param_1,undefined2 param_2)

{
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  bool in_CF;
  
  if (in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RDI = *unaff_RSI;
  *param_1 = *param_1 + (char)((ulonglong)param_1 >> 8);
  out(param_2,0x28);
  return 0xebe0a428;
}

