/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9adb1a
 * RVA: 0xDADB1A
 * Ghidra symbol: FUN_1e5dd9adb1a
 * Signature: undefined FUN_1e5dd9adb1a(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9adb50) overlaps instruction at (ram,0x01e5dd9adb4e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9adb1a(longlong param_1,ulonglong param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 uVar5;
  char *in_RAX;
  undefined2 uVar7;
  int iVar8;
  undefined1 *unaff_RBX;
  uint *puVar10;
  char *pcVar11;
  uint *unaff_RDI;
  uint *puVar12;
  byte in_CF;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar13;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar14;
  undefined8 uVar6;
  byte bVar9;
  
  bVar13 = false;
  while( true ) {
    iVar8 = (int)param_2 + (int)in_RAX + (uint)in_CF;
    bVar9 = (char)param_1 + *in_RAX;
    param_1 = CONCAT71((int7)((ulonglong)param_1 >> 8),bVar9);
    bVar9 = (char)((uint)iVar8 >> 8) << (bVar9 & 0x1f);
    uVar7 = CONCAT11(bVar9,(byte)iVar8);
    param_2 = (ulonglong)CONCAT22((short)((uint)iVar8 >> 0x10),uVar7);
    puVar12 = unaff_RDI + (ulonglong)bVar13 * -2 + 1;
    puVar10 = *(uint **)register0x00000020 + (ulonglong)bVar13 * -2 + 1;
    uVar3 = **(uint **)register0x00000020;
    if ((POPCOUNT(uVar3 - *unaff_RDI & 0xff) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar11 = (char *)((longlong)puVar10 + (ulonglong)bVar13 * -2 + 1);
    out((char)*puVar10,uVar7);
    register0x00000020 = *(BADSPACEBASE **)((longlong)register0x00000020 + 8);
    uVar5 = (undefined1)((short)in_RAX / (short)*pcVar11);
    uVar6 = CONCAT62((int6)((ulonglong)in_RAX >> 0x10),
                     CONCAT11((char)((short)in_RAX % (short)*pcVar11),uVar5));
    if (uVar3 < *unaff_RDI) break;
    if (SBORROW4(*(int *)(param_1 + 0x7c869cf22),(int)puVar12)) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)(param_1,param_2,unaff_RBX);
      return;
    }
    while( true ) {
      pbVar1 = (byte *)((longlong)puVar12 + -0x51);
      *pbVar1 = *pbVar1 & bVar9;
      out(uVar7,(int)uVar6);
      if ((char)*pbVar1 < '\0') break;
      from_bcd(*(unkbyte10 *)(param_2 - 0x3afe98f));
      uVar14 = *(ulonglong *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      in_NT = (uVar14 & 0x4000) != 0;
      bVar13 = (uVar14 & 0x400) != 0;
      in_IF = (uVar14 & 0x200) != 0;
      in_TF = (uVar14 & 0x100) != 0;
      in_AF = (uVar14 & 0x10) != 0;
      in_ID = (uVar14 & 0x200000) != 0;
      in_AC = (uVar14 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      if ((uVar14 & 0x800) != 0) {
        if (param_1 != 1 && (uVar14 & 0x40) != 0) {
          _DAT_ef87b51d = _DAT_ef87b51d & 0xef87b4fe;
          in(uVar7);
          pcVar11[-0x6a] = pcVar11[-0x6a] + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        DAT_ef87b4fe = (char)(CONCAT11((uVar14 & 1) != 0,DAT_ef87b4fe) >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar12 = puVar12 + (ulonglong)bVar13 * -2 + 1;
    }
    in_CF = 0;
    in_RAX = (char *)(CONCAT71((int7)((ulonglong)uVar6 >> 8),uVar5) & 0xffffffffffffff63);
    unaff_RBX = &DAT_ef87b4fe;
    unaff_RDI = puVar12;
  }
  pbVar1 = (byte *)((longlong)puVar12 + -0x1f);
  *pbVar1 = *pbVar1 | (byte)iVar8;
  *(ulonglong *)((longlong)register0x00000020 + -8) =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar13 * 0x400 | (ulonglong)(in_IF & 1) * 0x200
       | (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((char)*pbVar1 < '\0') * 0x80 |
       (ulonglong)(*pbVar1 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
       (ulonglong)((POPCOUNT(*pbVar1) & 1U) == 0) * 4 | (ulonglong)(in_ID & 1) * 0x200000 |
       (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
       (ulonglong)(in_AC & 1) * 0x40000;
  uVar14 = (ulonglong)(uint)(*(int *)(param_1 + 0x392bd59d) * -0x6ae60549);
  uVar2 = *(undefined4 *)pcVar11;
  pcVar11[(ulonglong)bVar13 * -8 + 0x5dfabcbe] =
       pcVar11[(ulonglong)bVar13 * -8 + 0x5dfabcbe] + '\x01';
  do {
    if (uVar14 == 0) {
      halt_baddata();
    }
    uVar14 = uVar14 - 1;
    uVar3 = *puVar12;
    puVar12 = (uint *)((longlong)puVar12 + (ulonglong)bVar13 * -2 + 1);
  } while ((char)uVar2 == (char)uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

