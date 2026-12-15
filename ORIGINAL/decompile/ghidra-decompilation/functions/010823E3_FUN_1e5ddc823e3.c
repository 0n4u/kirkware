/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc823e3
 * RVA: 0x10823E3
 * Ghidra symbol: FUN_1e5ddc823e3
 * Signature: undefined FUN_1e5ddc823e3(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc823e3(longlong param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined1 *unaff_RDI;
  
  while (param_1 != 0) {
    param_1 = param_1 + -1;
    uVar1 = in(param_2);
    *unaff_RDI = uVar1;
    unaff_RDI = unaff_RDI + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

