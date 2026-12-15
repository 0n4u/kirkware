/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6470f
 * RVA: 0xE6470F
 * Ghidra symbol: FUN_1e5dda6470f
 * Signature: undefined FUN_1e5dda6470f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda6470f(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined1 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  *(undefined4 *)(unaff_RDI + 1) = 0x91a0b2da;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

