/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9bfc77
 * RVA: 0xDBFC77
 * Ghidra symbol: FUN_1e5dd9bfc77
 * Signature: undefined FUN_1e5dd9bfc77(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9bfc77(void)

{
  undefined1 uVar1;
  short in_AX;
  char *pcVar2;
  byte bVar3;
  longlong unaff_RBP;
  int *unaff_RDI;
  byte in_CF;
  bool in_SF;
  undefined8 unaff_retaddr;
  undefined8 uStackX_8;
  ulonglong uVar4;
  
  pcVar2 = (char *)(ulonglong)(uint)(int)in_AX;
  uVar4 = (ulonglong)(uint)((int)in_AX >> 0x1f);
  *(char *)(uVar4 - 0x7e) = (char)((ulonglong)uStackX_8 >> 8);
  if (!in_SF) {
    *unaff_RDI = (*unaff_RDI + -0x6b0e2ab8) - (uint)in_CF;
    *(int *)(unaff_RBP + -0x71691e10) = -*(int *)(unaff_RBP + -0x71691e10);
    uVar1 = in(in_AX >> 0xf);
    *(undefined1 *)unaff_RDI = uVar1;
    bVar3 = (byte)(in_AX >> 7) & *(byte *)((longlong)unaff_RDI + -0x9e8aa99);
    uVar4 = (ulonglong)bVar3;
    in(0x9c);
    unaff_RDI = (int *)0x168b2677;
    pcVar2 = &DAT_21d2d7f8;
    if ((char)bVar3 < '\0') {
      FUN_1e5dda30644(unaff_retaddr);
      return;
    }
  }
  *pcVar2 = *pcVar2 + -0x6d;
  *(byte *)((longlong)unaff_RDI + -0x59) = *(byte *)((longlong)unaff_RDI + -0x59) | (byte)uVar4;
  func_0x01e5ab4017e5();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

