/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda8aff9
 * RVA: 0xE8AFF9
 * Ghidra symbol: FUN_1e5dda8aff9
 * Signature: undefined FUN_1e5dda8aff9(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda8b005) overlaps instruction at (ram,0x01e5dda8b003)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dda8aff9(longlong param_1,undefined2 param_2)

{
  byte *pbVar1;
  code *pcVar2;
  uint in_EAX;
  ulonglong uVar3;
  longlong unaff_RBX;
  int unaff_EBP;
  uint *unaff_RSI;
  undefined8 unaff_R13;
  char cVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uStack_8;
  
  out(param_2,(byte)in_EAX);
  if ((POPCOUNT((byte)in_EAX & 0xba) & 1U) == 0) {
    pbVar1 = (byte *)(param_1 + unaff_RBX * 8);
    *pbVar1 = *pbVar1 ^ (byte)unaff_EBP;
    uVar3 = (ulonglong)(unaff_EBP + 0xe552a7ca);
    while( true ) {
      *(char *)(param_1 + 0x42) = *(char *)(param_1 + 0x42) + '\x01';
      *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_R13;
      out(param_2,(int)CONCAT71((int7)(uVar3 >> 8),(char)uVar3 + '\x15'));
      uVar6 = *(ulonglong *)((longlong)register0x00000020 + -8);
      cVar5 = (uVar6 & 0x40) != 0;
      cVar4 = (uVar6 & 1) != 0;
      pcVar2 = (code *)swi(0x5d);
      (*pcVar2)();
      param_1 = param_1 + -1;
      if (param_1 == 0 || cVar5 != '\0') break;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 0x10);
      param_1 = CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                         CONCAT11(((char)((ulonglong)param_1 >> 8) - *(char *)(unaff_RBX + -3)) -
                                  cVar4,(char)param_1));
      uVar3 = (ulonglong)*unaff_RSI & 0xfffffffffffffffa;
      unaff_RSI = unaff_RSI + (ulonglong)((uVar6 & 0x400) != 0) * -2 + 1;
    }
    uVar3 = FUN_1e5ddaaaa05(*(undefined8 *)((longlong)register0x00000020 + 0x58));
    return uVar3;
  }
  return (ulonglong)(in_EAX & 0x2e5ac32);
}

