/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda798db
 * RVA: 0xE798DB
 * Ghidra symbol: FUN_1e5dda798db
 * Signature: undefined FUN_1e5dda798db(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda798db(longlong param_1)

{
  uint *puVar1;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_0000002c;
  
  puVar1 = (uint *)(param_1 + CONCAT44(unaff_0000002c,unaff_EBP) * 2);
  *puVar1 = *puVar1 >> 0x11 | *puVar1 << 0xf;
  *(int *)(ulonglong)unaff_EBX = *(int *)(ulonglong)unaff_EBX + unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

