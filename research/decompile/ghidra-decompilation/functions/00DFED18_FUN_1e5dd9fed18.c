/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9fed18
 * RVA: 0xDFED18
 * Ghidra symbol: FUN_1e5dd9fed18
 * Signature: undefined FUN_1e5dd9fed18(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9fed18(void)

{
  undefined1 in_AL;
  undefined7 in_register_00000001;
  
  *(undefined1 *)(CONCAT71(in_register_00000001,in_AL) + 0x6c774c1a) = in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

