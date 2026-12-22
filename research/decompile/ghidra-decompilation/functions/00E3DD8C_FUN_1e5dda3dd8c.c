/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3dd8c
 * RVA: 0xE3DD8C
 * Ghidra symbol: FUN_1e5dda3dd8c
 * Signature: undefined FUN_1e5dda3dd8c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3dd8c(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined1 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

