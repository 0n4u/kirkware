/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc977f4
 * RVA: 0x10977F4
 * Ghidra symbol: FUN_1e5ddc977f4
 * Signature: undefined FUN_1e5ddc977f4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc977f4(byte param_1,longlong param_2)

{
  uint *puVar1;
  byte in_AL;
  undefined4 unaff_EBX;
  longlong unaff_RDI;
  
  if ((POPCOUNT(in_AL ^ (byte)((ulonglong)param_2 >> 8)) & 1U) != 0) {
    out((short)param_2,unaff_EBX);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_RDI + -0x44) = *(int *)(unaff_RDI + -0x44) >> (param_1 & 0x1f);
  puVar1 = (uint *)(param_2 + -0x5e);
  *puVar1 = *puVar1 << 6 | *puVar1 >> 0x1a;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

