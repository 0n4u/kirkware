/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc87423
 * RVA: 0x1087423
 * Ghidra symbol: FUN_1e5ddc87423
 * Signature: undefined FUN_1e5ddc87423(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc87423(void)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong in_RAX;
  longlong unaff_RBP;
  bool in_ZF;
  
  uVar1 = (longlong)*(int *)(in_RAX + 0x57e51749 + unaff_RBP * 2) * -0x7a5347cc;
  if ((uVar1 & 0xffffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((longlong)(int)uVar1 != uVar1 || in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_ZF != false) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in(0xb5);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}

