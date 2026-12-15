/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa80be
 * RVA: 0xEA80BE
 * Ghidra symbol: FUN_1e5ddaa80be
 * Signature: undefined FUN_1e5ddaa80be(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaa80be(void)

{
  undefined1 in_AL;
  undefined7 in_register_00000001;
  float10 in_ST0;
  
  DAT_b494289af172bb79 = in_AL;
  *(float *)(CONCAT71(in_register_00000001,in_AL) + 0x7d) = (float)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

