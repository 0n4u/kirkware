/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc3160
 * RVA: 0x10C3160
 * Ghidra symbol: FUN_1e5ddcc3160
 * Signature: undefined FUN_1e5ddcc3160(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcc3160(undefined8 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_RDI;
  undefined2 unaff_retaddr;
  
  *param_2 = *param_2 - (char)param_2;
  uVar1 = in(unaff_retaddr);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

