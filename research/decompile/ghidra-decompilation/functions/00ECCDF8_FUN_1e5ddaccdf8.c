/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaccdf8
 * RVA: 0xECCDF8
 * Ghidra symbol: FUN_1e5ddaccdf8
 * Signature: undefined FUN_1e5ddaccdf8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaccdf8(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

