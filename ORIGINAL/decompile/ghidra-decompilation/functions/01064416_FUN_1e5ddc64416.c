/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc64416
 * RVA: 0x1064416
 * Ghidra symbol: FUN_1e5ddc64416
 * Signature: undefined FUN_1e5ddc64416(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc64416(longlong param_1,int param_2)

{
  byte *pbVar1;
  byte unaff_BH;
  longlong unaff_RDI;
  longlong unaff_GS_OFFSET;
  char in_SF;
  char in_OF;
  
  if (in_OF != in_SF) {
    param_2 = *(int *)(param_1 + 0x7cfaffd1) * -7;
  }
  pbVar1 = (byte *)(unaff_GS_OFFSET + unaff_RDI + 0x39f50ace);
  *pbVar1 = *pbVar1 ^ unaff_BH;
  *(int *)(unaff_RDI + 0x4bd56c32) = *(int *)(unaff_RDI + 0x4bd56c32) - param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

