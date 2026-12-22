/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc82928
 * RVA: 0x1082928
 * Ghidra symbol: FUN_1e5ddc82928
 * Signature: undefined FUN_1e5ddc82928(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc82928(uint *param_1)

{
  undefined7 in_register_00000001;
  undefined1 unaff_BL;
  
  *param_1 = *param_1 << 1 | (uint)((int)*param_1 < 0);
  *(undefined1 *)(CONCAT71(in_register_00000001,DAT_66e6a847f47e6d5) + -0x280d4ce3) = unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

