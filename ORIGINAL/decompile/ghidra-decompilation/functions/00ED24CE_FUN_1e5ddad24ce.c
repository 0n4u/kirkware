/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad24ce
 * RVA: 0xED24CE
 * Ghidra symbol: FUN_1e5ddad24ce
 * Signature: undefined FUN_1e5ddad24ce(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddad24d3) overlaps instruction at (ram,0x01e5ddad24d0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddad24ce(int *param_1,ulonglong param_2,char param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  char cVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  ulonglong in_RAX;
  undefined8 uVar9;
  byte *pbVar10;
  char cVar12;
  byte bVar16;
  undefined6 uVar17;
  unkbyte10 *pVar14;
  unkbyte10 *pVar15;
  int *piVar18;
  byte bVar19;
  ulonglong unaff_RBX;
  undefined8 *puVar20;
  longlong unaff_RBP;
  uint *unaff_RSI;
  uint uVar21;
  char *unaff_RDI;
  longlong unaff_GS_OFFSET;
  float10 in_ST0;
  undefined7 uVar11;
  byte bVar13;
  int iVar22;
  
  while( true ) {
    cVar3 = DAT_a3bcb8035667399;
    piVar18 = (int *)CONCAT62((int6)(param_2 >> 0x10),CONCAT11(0x41,(char)param_2));
    uVar11 = (undefined7)(in_RAX >> 8);
    uVar9 = CONCAT71(uVar11,DAT_a3bcb8035667399);
    pbVar10 = (byte *)(longlong)((int)unaff_RBX + -0x34);
    *pbVar10 = *pbVar10 & (byte)param_1;
    bVar19 = (byte)unaff_RBX;
    if ((char)*pbVar10 < '\0') {
      cVar3 = cVar3 + '<';
      uVar9 = CONCAT71(uVar11,cVar3);
      if (cVar3 == '\0') {
        pbVar10 = (byte *)((ulonglong)register0x00000020 & 0xffffffff);
        DAT_8f8f3292974d0315 = cVar3;
        *unaff_RDI = (char)pbVar10;
        piVar18 = (int *)(unaff_RBX + 0x77 + unaff_RBP * 8);
        *piVar18 = *piVar18 + (int)unaff_RBX;
        *pbVar10 = *pbVar10 << 1 | (char)*pbVar10 < '\0';
        *pbVar10 = *pbVar10 + (char)pbVar10;
        FUN_1e5ddb15f79();
        return;
      }
    }
    else {
      uVar4 = (longlong)*piVar18 * 0x22;
      if ((longlong)(int)uVar4 != uVar4) {
        while( true ) {
          iVar8 = (int)uVar9;
          if (-1 < cVar3) {
            _DAT_44570f7a501c6a41 = iVar8;
            FUN_1e5ddb01d94();
            return;
          }
          bVar13 = (byte)param_1;
          bVar16 = (byte)((ulonglong)param_1 >> 8);
          cVar12 = bVar13 + bVar16;
          uVar17 = (undefined6)((ulonglong)param_1 >> 0x10);
          if (!CARRY1(bVar13,bVar16) && cVar12 != '\0') break;
          param_1 = (int *)CONCAT62(uVar17,CONCAT11(0xa8,cVar12));
          unaff_RDI = unaff_RDI + 1;
        }
        iVar22 = (int)unaff_RDI;
        iRam43184c1af137f720 = iVar8;
        if (CARRY1(bVar13,bVar16)) {
          *(char *)(unaff_RBX - 0x46) = (*(char *)(unaff_RBX - 0x46) - param_3) + -1;
          unaff_RBX = CONCAT62((int6)(unaff_RBX >> 0x10),
                               CONCAT11((char)(unaff_RBX >> 8) +
                                        *(char *)((longlong)piVar18 + -0x1d),bVar19));
          iVar22 = iVar8;
          iRam43184c1af137f720 = (int)unaff_RDI;
        }
        uVar21 = iVar22 + (int)unaff_RBX;
        pVar15 = (unkbyte10 *)CONCAT62(uVar17,CONCAT11(0x62,cVar12));
        *(char *)(longlong)(int)uVar21 = *(char *)(longlong)(int)uVar21 + '\x01';
        *(char *)(unaff_RSI + 0xe) = (char)unaff_RSI[0xe] - (char)(undefined8 *)(uVar4 & 0xffffffff)
        ;
        out(*unaff_RSI,0x297);
        from_bcd(*pVar15);
        do {
          pVar14 = pVar15;
          pVar15 = (unkbyte10 *)((longlong)pVar14 + -1);
        } while (pVar15 != (unkbyte10 *)0x0 &&
                 (char)*(undefined4 *)(unaff_GS_OFFSET + 0x4ffb462dae825bec) != -0x1b);
        puVar1 = (uint *)((longlong)pVar14 + ((ulonglong)uVar21 + 4) * 2 + -0x77);
        *puVar1 = ~*puVar1;
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      unaff_RDI = (char *)(ulonglong)((uint)unaff_RDI & *(uint *)((longlong)piVar18 + 0x7b878ef9));
      uVar9 = *(undefined8 *)(uVar4 & 0xffffffff);
    }
    puVar20 = (undefined8 *)(ulonglong)*unaff_RSI;
    param_1 = (int *)CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                              CONCAT11((byte)((ulonglong)param_1 >> 8) &
                                       (byte)((ulonglong)uVar9 >> 8),(byte)param_1));
    uVar7 = *puVar20;
    register0x00000020 = (BADSPACEBASE *)(puVar20 + 1);
    puVar1 = unaff_RSI + -0x15;
    uVar21 = *puVar1;
    *(byte *)puVar1 = (byte)*puVar1 + bVar19;
    if (-1 < (char)(byte)*puVar1) break;
    iVar8 = (int)CONCAT71((int7)((ulonglong)uVar9 >> 8),DAT_5677ebd96ca02f9a) + *param_1 +
            (uint)CARRY1((byte)uVar21,bVar19);
    LOCK();
    uVar2 = *(undefined1 *)(unaff_RBX - 0x6d);
    *(undefined1 *)(unaff_RBX - 0x6d) = (char)uVar7;
    param_2 = CONCAT71((int7)((ulonglong)uVar7 >> 8),uVar2);
    UNLOCK();
    *unaff_RSI = *unaff_RSI ^ 0x47a6517c;
    *unaff_RSI = *unaff_RSI & 0x1ff85b61;
    *(int *)(unaff_RDI + (longlong)unaff_RSI + -0xb) = (int)ROUND(in_ST0);
    unaff_RBX = param_2 & 0xffffffff;
    unaff_RSI = (uint *)(ulonglong)((int)unaff_RSI + 0x7399a042);
    in_RAX = (ulonglong)CONCAT22((short)((uint)iVar8 >> 0x10),(short)((uint)iVar8 >> 8) << 8) ^
             0xcb80;
  }
  LOCK();
  puVar20[2] = puVar20 + 4;
  UNLOCK();
  lVar6 = puVar20[2];
  *(undefined8 *)(lVar6 + -8) = puVar20[1];
  *(ulonglong *)(lVar6 + -0x10) = unaff_RBX;
  *(undefined8 *)(lVar6 + -8) = 0x32e909;
  *(undefined8 *)(lVar6 + -0x18) = *(undefined8 *)(lVar6 + -0x10);
  thunk_FUN_1e5dd94d2b5();
  return;
}

