/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb3eb56
 * RVA: 0xF3EB56
 * Ghidra symbol: FUN_1e5ddb3eb56
 * Signature: undefined FUN_1e5ddb3eb56(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb3eb56(undefined4 param_1)

{
  undefined1 in_AL;
  undefined1 in_AH;
  undefined6 in_register_00000002;
  
  *(undefined4 *)(CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) + -0x4147a2) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

