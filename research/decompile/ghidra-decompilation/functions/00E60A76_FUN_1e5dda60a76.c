/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda60a76
 * RVA: 0xE60A76
 * Ghidra symbol: FUN_1e5dda60a76
 * Signature: undefined FUN_1e5dda60a76(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda60a76(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined1 in_AL;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = in_AL;
  uVar1 = in(param_2);
  unaff_RDI[1] = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

