/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc64920
 * RVA: 0x1064920
 * Ghidra symbol: FUN_1e5ddc64920
 * Signature: undefined FUN_1e5ddc64920(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc64920(undefined8 param_1,undefined4 param_2)

{
  longlong unaff_RBX;
  
  *(undefined4 *)(unaff_RBX + 0x697442e5) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

