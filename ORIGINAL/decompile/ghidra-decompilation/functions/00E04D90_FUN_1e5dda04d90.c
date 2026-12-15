/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda04d90
 * RVA: 0xE04D90
 * Ghidra symbol: FUN_1e5dda04d90
 * Signature: undefined FUN_1e5dda04d90(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda04d90(int *param_1)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  byte bVar5;
  byte *in_RAX;
  int *piVar6;
  char cVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_0000002c;
  longlong unaff_RSI;
  int unaff_EDI;
  char in_R11B;
  undefined2 in_ES;
  bool bVar8;
  
  cVar7 = (char)param_1;
  bVar5 = (byte)in_RAX;
  *in_RAX = *in_RAX + bVar5;
  *(undefined2 *)in_RAX = in_ES;
  bVar2 = *in_RAX;
  *in_RAX = *in_RAX + bVar5;
  *param_1 = (*param_1 - unaff_EDI) - (uint)CARRY1(bVar2,bVar5);
  uVar4 = _DAT_4cfd5553e7004c;
  do {
    bVar8 = SCARRY1(cVar7,in_R11B);
    cVar7 = cVar7 + in_R11B;
  } while (bVar8 != cVar7 < '\0');
  piVar6 = (int *)(ulonglong)_DAT_4cfd5553e7004c;
  *piVar6 = *piVar6 + _DAT_4cfd5553e7004c;
  pcVar1 = (char *)((longlong)piVar6 + unaff_RSI * 2);
  cVar7 = (char)((longlong)in_RAX >> 0x3f);
  *pcVar1 = *pcVar1 + cVar7;
  pcVar1 = (char *)(CONCAT44(unaff_0000002c,unaff_EBP) + -99 + unaff_RSI);
  *pcVar1 = *pcVar1 + cVar7;
  *(char *)piVar6 = (char)*piVar6 + (char)uVar4;
  *(char *)piVar6 = (char)*piVar6 + (char)uVar4;
  pcVar3 = (code *)swi(0xdf);
  (*pcVar3)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

