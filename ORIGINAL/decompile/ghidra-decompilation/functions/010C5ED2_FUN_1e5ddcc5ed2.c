/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc5ed2
 * RVA: 0x10C5ED2
 * Ghidra symbol: FUN_1e5ddcc5ed2
 * Signature: undefined FUN_1e5ddcc5ed2(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcc5ed2(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  byte *unaff_RSI;
  byte *unaff_RDI;
  undefined1 in_CF;
  byte in_AF;
  undefined1 in_ZF;
  undefined1 in_SF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong auStackX_8 [4];
  
  while( true ) {
    lVar5 = *(longlong *)register0x00000020;
    if (!(bool)in_SF) break;
    pcVar4 = (code *)swi(0xff);
    (*pcVar4)();
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 0x10);
  }
  if ((bool)in_CF || (bool)in_ZF) {
    *(int *)(lVar5 + 0x10cc8089) = (*(int *)(lVar5 + 0x10cc8089) + 0x3e) - (uint)(byte)in_CF;
    in(0xea64);
    FUN_1e5ddcc01b3(lVar5,(int)lVar5 * 0x1000193);
    return;
  }
  bVar2 = *unaff_RDI;
  bVar1 = *unaff_RSI;
  cVar3 = bVar1 - bVar2;
  in((short)param_2);
  *(ulonglong *)((longlong)register0x00000020 + 8) =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar1,bVar2) * 0x800 |
       (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
       (ulonglong)(cVar3 < '\0') * 0x80 | (ulonglong)(cVar3 == '\0') * 0x40 |
       (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar3) & 1U) == 0) * 4 |
       (ulonglong)(bVar1 < bVar2) | (ulonglong)(in_ID & 1) * 0x200000 |
       (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
       (ulonglong)(in_AC & 1) * 0x40000;
  if (lVar5 + -1 == 0 || cVar3 != '\0') {
    *(longlong *)register0x00000020 = lVar5 + -1;
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

