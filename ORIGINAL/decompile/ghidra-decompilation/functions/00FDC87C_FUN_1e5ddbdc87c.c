/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbdc87c
 * RVA: 0xFDC87C
 * Ghidra symbol: FUN_1e5ddbdc87c
 * Signature: undefined FUN_1e5ddbdc87c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbdc87c(undefined8 param_1,int param_2)

{
  undefined1 *puVar1;
  code *pcVar2;
  undefined8 in_RAX;
  longlong unaff_RBP;
  bool in_CF;
  bool bVar3;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    thunk_FUN_1e5dd9a3586();
    return;
  }
  bVar3 = (POPCOUNT(param_2 - *(int *)(unaff_RBP + 0x38) & 0xff) & 1U) == 0;
  puVar1 = (undefined1 *)
           (CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                     CONCAT11((char)((ulonglong)param_1 >> 8) + (char)((ulonglong)in_RAX >> 8) +
                              *(char *)(unaff_RBP + 0xe),0x98)) + 0x2a);
  *puVar1 = *puVar1;
  pcVar2 = (code *)swi(0xb5);
  (*pcVar2)();
  if (!bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

