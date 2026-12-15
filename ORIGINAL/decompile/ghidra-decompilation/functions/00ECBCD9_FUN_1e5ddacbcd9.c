/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacbcd9
 * RVA: 0xECBCD9
 * Ghidra symbol: FUN_1e5ddacbcd9
 * Signature: undefined FUN_1e5ddacbcd9(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddacbcd9(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  longlong unaff_RBP;
  undefined1 *unaff_RDI;
  undefined2 in_DS;
  
  *(undefined2 *)(unaff_RBP + -0x1b) = in_DS;
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

