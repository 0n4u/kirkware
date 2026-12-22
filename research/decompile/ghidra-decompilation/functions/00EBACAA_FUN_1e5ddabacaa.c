/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddabacaa
 * RVA: 0xEBACAA
 * Ghidra symbol: FUN_1e5ddabacaa
 * Signature: undefined FUN_1e5ddabacaa(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddabacaa(undefined8 param_1,longlong param_2)

{
  undefined1 in_AL;
  undefined7 in_register_00000001;
  byte unaff_BL;
  
  *(byte *)(param_2 + -0x17) = *(byte *)(param_2 + -0x17) | unaff_BL;
  *(byte *)CONCAT71(in_register_00000001,in_AL) = *(byte *)CONCAT71(in_register_00000001,in_AL) >> 1
  ;
  out((short)param_2,in_AL);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

