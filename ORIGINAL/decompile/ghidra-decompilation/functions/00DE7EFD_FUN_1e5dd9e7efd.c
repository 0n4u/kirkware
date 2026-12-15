/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e7efd
 * RVA: 0xDE7EFD
 * Ghidra symbol: FUN_1e5dd9e7efd
 * Signature: undefined FUN_1e5dd9e7efd(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9e7efd(longlong param_1,ulonglong param_2)

{
  byte bVar1;
  undefined8 in_RAX;
  char cVar2;
  uint unaff_EBX;
  longlong unaff_RBP;
  undefined4 *unaff_RSI;
  byte *unaff_RDI;
  byte in_CF;
  bool bVar4;
  bool bVar5;
  bool in_ZF;
  bool bVar6;
  bool in_SF;
  bool bVar7;
  char in_OF;
  bool bVar8;
  byte bVar3;
  
  if (!in_SF) {
    if (!in_ZF && (bool)in_OF == in_SF) {
      in(0xd8);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar1 = (byte)in_RAX;
    bVar3 = bVar1 + 0x84;
    bVar4 = 0x7b < bVar1 || CARRY1(bVar3,in_CF);
    bVar8 = SCARRY1(bVar1,-0x7c) != SCARRY1(bVar3,in_CF);
    cVar2 = bVar3 + in_CF;
    in_RAX = CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar2);
    bVar7 = cVar2 < '\0';
    bVar6 = cVar2 == '\0';
    bVar5 = (POPCOUNT(cVar2) & 1U) == 0;
    unaff_RDI = &DAT_ddf99138;
    _DAT_ddf99134 = *unaff_RSI;
    if (bVar4 || bVar6) goto LAB_1e5dd9e7efc;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    bVar3 = (byte)param_1;
    bVar4 = CARRY1(bVar3,*unaff_RDI);
    bVar8 = SCARRY1(bVar3,*unaff_RDI);
    cVar2 = bVar3 + *unaff_RDI;
    param_1 = CONCAT71((int7)((ulonglong)param_1 >> 8),cVar2);
    bVar7 = cVar2 < '\0';
    bVar6 = cVar2 == '\0';
    bVar5 = (POPCOUNT(cVar2) & 1U) == 0;
    while( true ) {
      unaff_EBX = unaff_EBX >> 0x18 | (unaff_EBX & 0xff0000) >> 8 | (unaff_EBX & 0xff00) << 8 |
                  unaff_EBX << 0x18;
      param_1 = param_1 + -1;
      if (param_1 == 0 || !bVar6) {
        if (bVar8 != bVar7) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (!bVar5) {
          *(uint *)(unaff_RBP + 0x5ae770c8) = unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(ulonglong *)register0x00000020 = param_2;
        *(undefined8 *)((longlong)register0x00000020 + 8) = 0x10006b1c;
        thunk_FUN_1e5dd98b586(param_1,*(undefined8 *)register0x00000020);
        return;
      }
      param_2 = (ulonglong)(uint)((int)in_RAX >> 0x1f);
      if (bVar4 || bVar6) break;
      if (!bVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_1e5dd9e7efc:
      register0x00000020 = (BADSPACEBASE *)0xf022379;
    }
  } while( true );
}

