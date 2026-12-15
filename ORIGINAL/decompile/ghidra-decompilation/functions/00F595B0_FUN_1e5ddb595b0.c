/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb595b0
 * RVA: 0xF595B0
 * Ghidra symbol: FUN_1e5ddb595b0
 * Signature: undefined FUN_1e5ddb595b0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb595b0(undefined8 param_1,longlong param_2)

{
  byte in_AL;
  int unaff_EBX;
  byte *unaff_RDI;
  
  *unaff_RDI = in_AL;
  *(int *)(param_2 + 0xd) = (*(int *)(param_2 + 0xd) - unaff_EBX) - (uint)(in_AL < 0x3e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

