/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7d667
 * RVA: 0xE7D667
 * Ghidra symbol: FUN_1e5dda7d667
 * Signature: undefined FUN_1e5dda7d667(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7d667(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 *unaff_RDI;
  
  uVar1 = in((short)param_2);
  *unaff_RDI = uVar1;
  *(int *)(param_2 + -0x5efdcc04) = *(int *)(param_2 + -0x5efdcc04) + unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

