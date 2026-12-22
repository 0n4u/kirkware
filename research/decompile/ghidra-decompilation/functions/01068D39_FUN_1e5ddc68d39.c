/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc68d39
 * RVA: 0x1068D39
 * Ghidra symbol: FUN_1e5ddc68d39
 * Signature: undefined FUN_1e5ddc68d39(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc68d39(longlong param_1)

{
  char *pcVar1;
  undefined1 in_AL;
  undefined1 in_AH;
  undefined2 in_register_00000002;
  undefined4 *unaff_RDI;
  
  pcVar1 = (char *)(param_1 * 2 + 0x4d);
  *pcVar1 = *pcVar1 + '\x01';
  *unaff_RDI = CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

