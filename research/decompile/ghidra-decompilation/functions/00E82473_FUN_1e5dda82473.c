/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda82473
 * RVA: 0xE82473
 * Ghidra symbol: FUN_1e5dda82473
 * Signature: undefined FUN_1e5dda82473(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda82473(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  _DAT_1e5ece9bf32 = ~_DAT_1e5ece9bf32;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

