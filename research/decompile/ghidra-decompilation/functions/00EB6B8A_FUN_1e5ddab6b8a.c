/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab6b8a
 * RVA: 0xEB6B8A
 * Ghidra symbol: FUN_1e5ddab6b8a
 * Signature: undefined FUN_1e5ddab6b8a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab6b8a(longlong param_1)

{
  char cVar1;
  uint in_EAX;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  char in_CF;
  
  cVar1 = *(char *)(param_1 + -0x3e421ede);
  DAT_18c303d6f77fc4c6 = DAT_7e625852c4c7d984 | 0x1c;
  if ((POPCOUNT(DAT_18c303d6f77fc4c6) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(ulonglong)in_EAX = *(char *)(ulonglong)in_EAX + -1;
  *(undefined1 *)(CONCAT62(unaff_0000001a,CONCAT11((unaff_BH - cVar1) - in_CF,unaff_BL)) + 0x40) = 0
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

