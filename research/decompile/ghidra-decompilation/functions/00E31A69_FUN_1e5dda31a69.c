/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda31a69
 * RVA: 0xE31A69
 * Ghidra symbol: FUN_1e5dda31a69
 * Signature: undefined FUN_1e5dda31a69(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda31a69(byte param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int in_EAX;
  longlong unaff_RBX;
  longlong unaff_RDI;
  char in_CF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  ulonglong unaff_retaddr;
  
  if (in_ZF) {
    piVar1 = (int *)(unaff_RBX + -0x7ce8d2a9);
    param_1 = param_1 & 0x1f;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 >> param_1;
    DAT_1e5f6950584 =
         DAT_1e5f6950584 + (char)((ulonglong)unaff_RBX >> 8) +
         ((param_1 == 0) * in_CF | (param_1 != 0) * ((iVar3 >> param_1 - 1 & 1U) != 0));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OF == in_SF) {
    if ((unaff_retaddr & 4) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar2 = (uint *)(((ulonglong)(uint)(in_EAX >> 0x1f) - 0x63171d43) + unaff_RDI);
    *puVar2 = *puVar2 >> 0x11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_1e5dd9bd3c9(*(undefined1 *)(unaff_RDI + 0x66068698));
  return;
}

