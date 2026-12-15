/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc09042
 * RVA: 0x1009042
 * Ghidra symbol: FUN_1e5ddc09042
 * Signature: undefined FUN_1e5ddc09042(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc09042(undefined8 param_1,char *param_2)

{
  byte *pbVar1;
  byte in_AL;
  byte unaff_BL;
  undefined7 unaff_00000019;
  longlong unaff_RBP;
  char in_R10B;
  byte unaff_R14B;
  
  *param_2 = *param_2 + (char)((ulonglong)param_2 >> 8) + CARRY1(in_AL,unaff_R14B);
  *(char *)(unaff_RBP + -0x4300009e) = *(char *)(unaff_RBP + -0x4300009e) + in_R10B;
  pbVar1 = (byte *)(CONCAT71(unaff_00000019,unaff_BL) + 0x3d);
  *pbVar1 = *pbVar1 & unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

