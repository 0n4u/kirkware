/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb461eb
 * RVA: 0xF461EB
 * Ghidra symbol: FUN_1e5ddb461eb
 * Signature: undefined FUN_1e5ddb461eb(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb46288) overlaps instruction at (ram,0x01e5ddb46285)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb461eb(longlong param_1)

{
  char *pcVar1;
  code *pcVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar7;
  int iVar5;
  uint uVar6;
  uint7 uVar8;
  undefined8 in_RAX;
  short sVar9;
  int unaff_EBX;
  uint7 uVar10;
  longlong unaff_RBP;
  longlong lVar11;
  uint uVar12;
  char *unaff_RDI;
  undefined4 unaff_R14D;
  bool bVar13;
  undefined2 in_FPUControlWord;
  undefined8 in_MM0;
  ulonglong unaff_retaddr;
  
  uVar10 = (uint7)((ulonglong)in_RAX >> 8) & 0xffffff;
  pmulhuw(in_MM0,*(undefined8 *)(unaff_RDI + 0x38d19426));
  sVar9 = (short)(unaff_EBX >> 0x1f);
  uVar6 = in(sVar9);
  uVar12 = (uint)unaff_RDI;
  if (param_1 + -1 == 0) {
    bVar13 = (unaff_retaddr & 1) != 0;
    _DAT_1e57c169fd8 = unaff_R14D;
    if (!bVar13) {
      lVar11 = *(longlong *)(unaff_RBP + 8);
      if ((unaff_retaddr & 0x40) == 0) {
        out(_DAT_ca8e1627,0x506);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((unaff_retaddr & 0x80) == 0) {
        bVar7 = (byte)uVar10 ^ DAT_ca8e1627;
        uVar3 = in(0x506);
        uVar8 = (uint7)((ulonglong)*(undefined8 *)(unaff_RBP + 0x10) >> 8) & 0xffffff;
        bVar13 = CARRY4(uRam000000002d160568,uVar12);
        uRam000000002d160568 = uRam000000002d160568 + uVar12;
        if (uRam000000002d160568 == 0) {
          cVar4 = '?' - bVar13;
          *unaff_RDI = cVar4;
          iVar5 = *(int *)(CONCAT62((int6)(uVar8 >> 8),CONCAT11(0x44,cVar4)) + 0x7f63a2a8) *
                  -0x786cbf46;
          pcVar1 = (char *)(lVar11 + 0x3b);
          *pcVar1 = *pcVar1 + '\x01';
          _DAT_1e5b88e12cf = in_FPUControlWord;
          out(0x71,CONCAT31((int3)((uint)iVar5 >> 8),
                            *(char *)(ulonglong)CONCAT31(CONCAT21((short)(uVar10 >> 8),bVar7),uVar3)
                            + '\x01' + CARRY1((byte)iVar5,(char)(uVar8 >> 0x10) >> 7)));
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        cRamffffffffb6846949 = (cRamffffffffb6846949 - (char)(uVar6 >> 8)) - bVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    out(0,(int)CONCAT71(uVar10,0xd5));
    uVar6 = (unaff_EBX >> 0x1f) + *(int *)(CONCAT71(uVar10,0xd5) + 0x69) + (uint)bVar13;
    bVar13 = SBORROW1((char)(uVar6 >> 8),(uVar6 & 0x100) != 0);
    pcVar2 = (code *)swi(0x92);
    uVar6 = (*pcVar2)(0,(int)uVar6 >> 0x1f);
    lVar11 = *(longlong *)(unaff_RBP + 0x10);
    if (!bVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    unaff_RDI[-0x48] = unaff_RDI[-0x48] | (byte)((ulonglong)(param_1 + -1) >> 8);
    lVar11 = 0xca8e162b;
    out(_DAT_ca8e1627,sVar9);
  }
  for (; uVar6 < 0x6c046c61;
      uVar6 = CONCAT31((int3)(uVar6 + 0x93fb939f >> 8),(char)(uVar6 + 0x93fb939f) + 'l')) {
  }
  *(uint *)(lVar11 + 0x62) = uVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

