/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda2b082
 * RVA: 0xE2B082
 * Ghidra symbol: FUN_1e5dda2b082
 * Signature: undefined FUN_1e5dda2b082(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda2b082(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  uint in_EAX;
  uint *unaff_RDI;
  longlong unaff_R13;
  
  pbVar1 = (byte *)(param_2 + -0x6b + unaff_R13 * 4);
  *pbVar1 = in_EAX < *unaff_RDI | *pbVar1 << 1;
  _DAT_1e659c73165 = _DAT_1e659c73165 & in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

