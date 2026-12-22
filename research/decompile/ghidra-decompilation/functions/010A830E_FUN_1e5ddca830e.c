/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca830e
 * RVA: 0x10A830E
 * Ghidra symbol: FUN_1e5ddca830e
 * Signature: undefined FUN_1e5ddca830e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddca830e(longlong param_1)

{
  byte *pbVar1;
  longlong in_RAX;
  byte unaff_BL;
  undefined7 unaff_00000019;
  
  pbVar1 = (byte *)(in_RAX + -0x1597e60f + param_1 * 8);
  *pbVar1 = *pbVar1 ^ (byte)param_1;
  pbVar1 = (byte *)(CONCAT71(unaff_00000019,unaff_BL) + -3);
  *pbVar1 = *pbVar1 | unaff_BL;
  DAT_1e58668e7eb = DAT_1e58668e7eb ^ (byte)((ulonglong)param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

