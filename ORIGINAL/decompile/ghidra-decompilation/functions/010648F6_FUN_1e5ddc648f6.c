/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc648f6
 * RVA: 0x10648F6
 * Ghidra symbol: FUN_1e5ddc648f6
 * Signature: undefined FUN_1e5ddc648f6(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc648f6(void)

{
  code *pcVar1;
  bool bVar2;
  ulonglong unaff_retaddr;
  
  bVar2 = (unaff_retaddr & 0x800) != 0;
  pcVar1 = (code *)swi(0x49);
  (*pcVar1)();
  if (bVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

