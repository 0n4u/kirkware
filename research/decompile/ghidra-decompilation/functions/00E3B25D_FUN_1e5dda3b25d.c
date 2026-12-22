/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3b25d
 * RVA: 0xE3B25D
 * Ghidra symbol: FUN_1e5dda3b25d
 * Signature: undefined FUN_1e5dda3b25d(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda3b25d(longlong param_1,int param_2,undefined8 param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  char *in_RAX;
  char *pcVar3;
  longlong unaff_RSI;
  undefined4 unaff_EDI;
  undefined4 unaff_0000003c;
  char in_CF;
  char in_ZF;
  char *unaff_retaddr;
  
  param_1 = param_1 + -1;
  if (param_1 == 0 || in_ZF == '\0') {
    *unaff_retaddr = (*unaff_retaddr - (char)param_1) - in_CF;
    *in_RAX = *in_RAX + (char)in_RAX;
    *in_RAX = *in_RAX + (char)in_RAX;
    pcVar3 = (char *)((longlong)(ulonglong)(param_2 - 0x25) + 0x7a);
    *pcVar3 = *pcVar3 + (char)param_1;
    cVar1 = DAT_e95a00e95d0000;
    pcVar3 = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),DAT_e95a00e95d0000);
    *(char *)CONCAT44(unaff_0000003c,unaff_EDI) =
         *(char *)CONCAT44(unaff_0000003c,unaff_EDI) + (char)((ulonglong)param_1 >> 8);
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    uVar2 = (uint)pcVar3 | *(uint *)(ulonglong)(param_2 - 0x25);
    *(char *)(ulonglong)uVar2 = *(char *)(ulonglong)uVar2 + (char)uVar2;
    return;
  }
  *(char *)(unaff_RSI + 0x45) = *(char *)(unaff_RSI + 0x45) + param_4;
  _DAT_fffc953c = in_RAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

