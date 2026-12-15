/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5dcb7
 * RVA: 0x105DCB7
 * Ghidra symbol: FUN_1e5ddc5dcb7
 * Signature: undefined FUN_1e5ddc5dcb7(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddc5dc77) overlaps instruction at (ram,0x01e5ddc5dc76)
    */

void FUN_1e5ddc5dcb7(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  char cVar2;
  short in_AX;
  char *pcVar3;
  char cVar4;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  longlong unaff_RSI;
  
  cVar4 = (char)((ulonglong)param_1 >> 8);
  pcVar3 = (char *)(ulonglong)(uint)(int)in_AX;
  cVar2 = (char)in_AX;
  if (SBORROW4(unaff_EBP,-1)) {
    piVar1 = (int *)((longlong)pcVar3 * 2 + -0x2c);
    *piVar1 = *piVar1 + -1;
    *(char *)(unaff_RSI + 0x4c5d004c) = *(char *)(unaff_RSI + 0x4c5d004c) + cVar4;
    out(0x81,CONCAT31((int3)(char)((ushort)in_AX >> 8),cVar2 + '\x02'));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + cVar2;
    cVar4 = cVar4 - unaff_BH;
    unaff_BH = unaff_BH * '\x02';
    *(int *)(unaff_RSI + 0x5cf5b711) = *(int *)(unaff_RSI + 0x5cf5b711) + -1;
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + (char)((ulonglong)param_2 >> 8);
    cVar4 = cVar4 + unaff_BL;
    if ((POPCOUNT(cVar4) & 1U) == 0) break;
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + cVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

