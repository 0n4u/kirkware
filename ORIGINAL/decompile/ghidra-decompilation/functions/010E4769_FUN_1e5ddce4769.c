/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddce4769
 * RVA: 0x10E4769
 * Ghidra symbol: FUN_1e5ddce4769
 * Signature: undefined FUN_1e5ddce4769(void)
 */

void FUN_1e5ddce4769(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  char *in_RAX;
  char unaff_BL;
  undefined7 unaff_00000019;
  char *unaff_RSI;
  longlong unaff_retaddr;
  
  pcVar1 = (char *)(CONCAT71(unaff_00000019,unaff_BL) + -0x67 + (longlong)unaff_RSI * 8);
  cVar3 = (char)((ulonglong)in_RAX >> 8);
  *pcVar1 = *pcVar1 + cVar3;
  pcVar1 = (char *)(CONCAT71(unaff_00000019,unaff_BL) + 0x50);
  *pcVar1 = *pcVar1 + cVar3;
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  in(param_2);
  *unaff_RSI = *unaff_RSI + (char)((ushort)param_2 >> 8);
  pcVar1 = (char *)(unaff_retaddr + (longlong)unaff_RSI * 2);
  *pcVar1 = *pcVar1 + unaff_BL;
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}

