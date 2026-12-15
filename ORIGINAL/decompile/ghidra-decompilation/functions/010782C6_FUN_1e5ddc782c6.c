/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc782c6
 * RVA: 0x10782C6
 * Ghidra symbol: FUN_1e5ddc782c6
 * Signature: undefined FUN_1e5ddc782c6(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc782c6(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined1 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

