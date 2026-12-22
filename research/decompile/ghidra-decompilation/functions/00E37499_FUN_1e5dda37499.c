/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda37499
 * RVA: 0xE37499
 * Ghidra symbol: FUN_1e5dda37499
 * Signature: undefined FUN_1e5dda37499(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda37499(undefined8 param_1,uint param_2)

{
  uint uVar1;
  byte bVar3;
  int unaff_EBP;
  longlong unaff_RSI;
  int unaff_EDI;
  int *piVar2;
  
  bVar3 = (byte)((ulonglong)param_1 >> 8) & *(byte *)(unaff_RSI + 0x5450270b);
  if (-1 < (char)bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(0x38,unaff_EBP);
  uVar1 = (unaff_EBP + 0x171e846b) - (uint)((param_2 >> 0x18 & 1) != 0);
  piVar2 = (int *)(ulonglong)uVar1;
  if ((POPCOUNT(uVar1 & 0xff) & 1U) != 0) {
    return;
  }
  *piVar2 = *piVar2 + uVar1;
  *(int *)((longlong)piVar2 + -6) =
       (*(int *)((longlong)piVar2 + -6) - unaff_EDI) - (uint)CARRY1((byte)(param_2 >> 0x18),bVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

