/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaddc9c
 * RVA: 0xEDDC9C
 * Ghidra symbol: FUN_1e5ddaddc9c
 * Signature: undefined FUN_1e5ddaddc9c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaddc9c(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

