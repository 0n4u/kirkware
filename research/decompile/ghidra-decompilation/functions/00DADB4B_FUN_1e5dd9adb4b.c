/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9adb4b
 * RVA: 0xDADB4B
 * Ghidra symbol: FUN_1e5dd9adb4b
 * Signature: undefined FUN_1e5dd9adb4b(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9adb50) overlaps instruction at (ram,0x01e5dd9adb4e)
    */

void FUN_1e5dd9adb4b(longlong param_1,undefined8 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  char *pcVar6;
  ulonglong in_RAX;
  byte bVar7;
  byte bVar8;
  undefined1 *unaff_RBX;
  uint *puVar9;
  char *unaff_RSI;
  uint *puVar10;
  uint *unaff_RDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar11;
  undefined1 in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar12;
  
  bVar8 = (byte)((ulonglong)param_2 >> 8);
  bVar7 = (byte)param_2;
  bVar11 = false;
  while( true ) {
    if ((bool)in_OF) {
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    while( true ) {
      pbVar1 = (byte *)((longlong)unaff_RDI + -0x51);
      *pbVar1 = *pbVar1 & bVar8;
      out(CONCAT11(bVar8,bVar7),(int)in_RAX);
      if ((char)*pbVar1 < '\0') break;
      from_bcd(*(unkbyte10 *)
                (CONCAT62((int6)((ulonglong)param_2 >> 0x10),CONCAT11(bVar8,bVar7)) + -0x3afe98f));
      uVar12 = *(ulonglong *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      in_NT = (uVar12 & 0x4000) != 0;
      bVar11 = (uVar12 & 0x400) != 0;
      in_IF = (uVar12 & 0x200) != 0;
      in_TF = (uVar12 & 0x100) != 0;
      in_AF = (uVar12 & 0x10) != 0;
      in_ID = (uVar12 & 0x200000) != 0;
      in_AC = (uVar12 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      if ((uVar12 & 0x800) != 0) {
        if (param_1 != 1 && (uVar12 & 0x40) != 0) {
          *(uint *)(unaff_RBX + 0x1f) = *(uint *)(unaff_RBX + 0x1f) & (uint)unaff_RBX;
          in(CONCAT11(bVar8,bVar7));
          unaff_RSI[-0x6a] = unaff_RSI[-0x6a] + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *unaff_RBX = (char)(CONCAT11((uVar12 & 1) != 0,*unaff_RBX) >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_RDI = unaff_RDI + (ulonglong)bVar11 * -2 + 1;
    }
    pcVar6 = (char *)(in_RAX & 0xffffffffffffff63);
    unaff_RBX = &DAT_ef87b4fe;
    bVar4 = (char)param_1 + *pcVar6;
    param_1 = CONCAT71((int7)((ulonglong)param_1 >> 8),bVar4);
    bVar8 = bVar8 << (bVar4 & 0x1f);
    puVar10 = unaff_RDI + (ulonglong)bVar11 * -2 + 1;
    puVar9 = *(uint **)register0x00000020 + (ulonglong)bVar11 * -2 + 1;
    uVar3 = **(uint **)register0x00000020;
    if ((POPCOUNT(uVar3 - *unaff_RDI & 0xff) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_RSI = (char *)((longlong)puVar9 + (ulonglong)bVar11 * -2 + 1);
    out((char)*puVar9,CONCAT11(bVar8,bVar7));
    register0x00000020 = *(BADSPACEBASE **)((longlong)register0x00000020 + 8);
    in_RAX = CONCAT62((int6)((ulonglong)pcVar6 >> 0x10),
                      CONCAT11((char)((short)pcVar6 % (short)*unaff_RSI),
                               (char)((short)pcVar6 / (short)*unaff_RSI)));
    if (uVar3 < *unaff_RDI) break;
    in_OF = SBORROW4(*(int *)(param_1 + 0x7c869cf22),(int)puVar10);
    unaff_RDI = puVar10;
  }
  pbVar1 = (byte *)((longlong)puVar10 + -0x1f);
  *pbVar1 = *pbVar1 | bVar7;
  *(ulonglong *)((longlong)register0x00000020 + -8) =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar11 * 0x400 | (ulonglong)(in_IF & 1) * 0x200
       | (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((char)*pbVar1 < '\0') * 0x80 |
       (ulonglong)(*pbVar1 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
       (ulonglong)((POPCOUNT(*pbVar1) & 1U) == 0) * 4 | (ulonglong)(in_ID & 1) * 0x200000 |
       (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
       (ulonglong)(in_AC & 1) * 0x40000;
  uVar12 = (ulonglong)(uint)(*(int *)(param_1 + 0x392bd59d) * -0x6ae60549);
  uVar2 = *(undefined4 *)unaff_RSI;
  unaff_RSI[(ulonglong)bVar11 * -8 + 0x5dfabcbe] =
       unaff_RSI[(ulonglong)bVar11 * -8 + 0x5dfabcbe] + '\x01';
  do {
    if (uVar12 == 0) {
      halt_baddata();
    }
    uVar12 = uVar12 - 1;
    uVar3 = *puVar10;
    puVar10 = (uint *)((longlong)puVar10 + (ulonglong)bVar11 * -2 + 1);
  } while ((char)uVar2 == (char)uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

