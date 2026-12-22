/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc97d33
 * RVA: 0x1097D33
 * Ghidra symbol: FUN_1e5ddc97d33
 * Signature: undefined FUN_1e5ddc97d33(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc97d33(longlong param_1)

{
  code *pcVar1;
  int *in_RAX;
  byte in_CF;
  bool in_SF;
  
  if (!in_SF) {
    *in_RAX = (*in_RAX + 0x76) - (uint)in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(param_1 + -0x67) = *(int *)(param_1 + -0x67) + (int)&stack0x00000000 + (uint)in_CF;
  pcVar1 = (code *)swi(3);
  (*pcVar1)(param_1,0xa8236605);
  return;
}

