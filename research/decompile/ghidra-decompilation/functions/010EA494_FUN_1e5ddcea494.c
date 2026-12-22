/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcea494
 * RVA: 0x10EA494
 * Ghidra symbol: FUN_1e5ddcea494
 * Signature: undefined FUN_1e5ddcea494(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5ddcea494(longlong param_1)

{
  char cVar1;
  code *pcVar2;
  undefined4 uVar3;
  int unaff_EBX;
  undefined8 *puVar4;
  undefined8 *unaff_RBP;
  undefined4 *unaff_RSI;
  longlong unaff_RDI;
  bool in_CF;
  bool in_ZF;
  undefined8 uStack_10;
  
  uVar3 = *unaff_RSI;
  if (in_CF || in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (undefined8 *)&stack0xfffffffffffffff8;
  cVar1 = '\x1b';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  if (param_1 == 1) {
    if (unaff_EBX - *(int *)(unaff_RDI + -0x4b + (longlong)&stack0xfffffffffffffff8 * 8) ==
        (uint)in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bRam00000000175c7c80 = bRam00000000175c7c80 ^ (byte)((ulonglong)_DAT_e964aae8 >> 8);
    return uVar3;
  }
  pcVar2 = (code *)swi(1);
  uVar3 = (*pcVar2)();
  return uVar3;
}

