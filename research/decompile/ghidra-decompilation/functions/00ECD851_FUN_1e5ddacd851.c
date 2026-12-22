/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacd851
 * RVA: 0xECD851
 * Ghidra symbol: FUN_1e5ddacd851
 * Signature: undefined FUN_1e5ddacd851(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddacd851(void)

{
  char cVar1;
  undefined8 *unaff_RBP;
  undefined1 in_SF;
  
  func_0x01e6501b9c8b();
  if (!(bool)in_SF) {
    cVar1 = '\r';
    do {
      unaff_RBP = unaff_RBP + -1;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *(undefined8 *)register0x00000020 = *unaff_RBP;
      cVar1 = cVar1 + -1;
    } while ('\0' < cVar1);
    DAT_1e596e8ba8a = DAT_1e596e8ba8a >> 0x1a;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

