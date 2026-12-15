/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9b7a00
 * RVA: 0xDB7A00
 * Ghidra symbol: FUN_1e5dd9b7a00
 * Signature: undefined FUN_1e5dd9b7a00(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9b7a00(void)

{
  undefined8 in_RAX;
  char *pcVar1;
  undefined1 *unaff_RSI;
  bool in_SF;
  
  if (in_SF) {
    pcVar1 = (char *)(CONCAT71((int7)((ulonglong)in_RAX >> 8),*unaff_RSI) & 0xffffffffffffff90);
    *pcVar1 = *pcVar1 + (char)pcVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x01e5623788af();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

