/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc18b8
 * RVA: 0xFC18B8
 * Ghidra symbol: FUN_1e5ddbc18b8
 * Signature: undefined FUN_1e5ddbc18b8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc18b8(undefined8 param_1,int param_2)

{
  longlong in_RAX;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  *(int *)(in_RAX + -0x2e) = *(int *)(in_RAX + -0x2e) - param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

