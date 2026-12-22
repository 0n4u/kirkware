/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c63a1
 * RVA: 0xDC63A1
 * Ghidra symbol: FUN_1e5dd9c63a1
 * Signature: undefined FUN_1e5dd9c63a1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9c63a1(longlong param_1)

{
  byte bVar1;
  byte in_AL;
  byte *unaff_RDI;
  char unaff_retaddr;
  undefined8 in_stack_00000050;
  
  bVar1 = unaff_RDI[0x1d];
  *(byte *)(param_1 + -0x52fd6b53) = *(byte *)(param_1 + -0x52fd6b53) | (byte)param_1;
  *unaff_RDI = in_AL & bVar1;
  if ((byte)(unaff_retaddr + (byte)param_1) == '\0') {
    FUN_1e5dda7cd7c(in_stack_00000050);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

