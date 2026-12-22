/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda0d279
 * RVA: 0xE0D279
 * Ghidra symbol: FUN_1e5dda0d279
 * Signature: undefined FUN_1e5dda0d279(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda0d279(undefined8 param_1,undefined2 param_2)

{
  int *piVar1;
  char in_AL;
  longlong lVar2;
  undefined4 *unaff_RSI;
  bool in_CF;
  bool in_ZF;
  
  lVar2 = CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(0x3a,(char)param_1));
  if (in_ZF) {
    piVar1 = (int *)(longlong)((int)lVar2 + 0x1f33ad64);
    *piVar1 = *piVar1 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!in_CF) {
    if (lVar2 == 1 || in_AL != '\x04') {
      out(*unaff_RSI,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_1e5dda76bbb(_DAT_193f598c);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

