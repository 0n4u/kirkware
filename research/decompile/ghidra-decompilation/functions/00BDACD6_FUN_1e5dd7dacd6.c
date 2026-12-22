/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7dacd6
 * RVA: 0xBDACD6
 * Ghidra symbol: FUN_1e5dd7dacd6
 * Signature: undefined FUN_1e5dd7dacd6(void)
 */

void FUN_1e5dd7dacd6(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong unaff_RBP;
  ulonglong uVar10;
  longlong lVar11;
  byte *pbVar12;
  longlong *plVar13;
  int *piVar14;
  char cVar15;
  ushort uVar17;
  int iVar19;
  ulonglong uVar20;
  uint uVar21;
  char cVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  undefined8 *puVar26;
  uint *puVar27;
  char cVar28;
  ushort *puVar29;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar33;
  ulonglong uStack_8;
  char cVar16;
  short sVar18;
  
  bVar30 = false;
  bVar2 = **(char **)(unaff_RBP + 0x15c) + (char)*(undefined4 *)(unaff_RBP + 0x28) +
          (char)*(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4a449c88;
  *(byte *)(unaff_RBP + 0x142) = bVar2 >> 4 ^ 9;
  *(byte *)(unaff_RBP + 0x26) = (bVar2 & 0xf) - 0x3c;
  uVar25 = (*(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 3) ^ *(uint *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar25;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x785886a;
  iVar19 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x6466ce11;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar25 - iVar19) ^ 0x4d8c1fce) + *(longlong *)(unaff_RBP + 0x143) +
       *(longlong *)(unaff_RBP + 0xc3);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x7d7cd5e;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x7d7cd5e;
  }
  uVar25 = (((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar25;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x44ee7271;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x5ce4f1bd;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (byte)uVar25 ^ (byte)uVar1;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x49c3d0bd;
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x2f4db0a5;
  if (*(char *)(unaff_RBP + 0x142) == '\b') {
    puVar3 = (ulonglong *)
             ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                *(longlong *)(unaff_RBP + 0x143) ^ 0x4d8c1fceU) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar3 + -0x58e45b81;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar3 ^ 0x4d8c1fce) + *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3)
    ;
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x39) {
      *(byte *)(unaff_RBP + 0x74) = (byte)puVar3 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == '\v') {
    cVar28 = *(char *)(unaff_RBP + 0x26);
    puVar27 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                           *(longlong *)(unaff_RBP + 0x143) ^ 0x4d8c1fceU) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar27 + -0x58e45b81);
    if (cVar28 == -0x3b) {
      puVar27 = (uint *)CONCAT71((int7)((ulonglong)puVar27 >> 8),(char)*puVar27);
    }
    if (cVar28 == -0x3a) {
      puVar27 = (uint *)CONCAT62((int6)((ulonglong)puVar27 >> 0x10),(short)*puVar27);
    }
    if (cVar28 == -0x39) {
      puVar27 = (uint *)(ulonglong)*puVar27;
    }
    if (cVar28 == -0x38) {
      puVar27 = *(uint **)puVar27;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar27 ^ 0x4d8c1fce) + *(longlong *)(unaff_RBP + 0x143) +
         *(longlong *)(unaff_RBP + 0xc3);
  }
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  puVar29 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1);
  cVar28 = *(char *)(unaff_RBP + 0x26);
  cVar22 = *(char *)(unaff_RBP + 0x5a);
  uVar20 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143) ^ 0x4d8c1fce;
  puVar3 = (ulonglong *)register0x00000020;
  if (cVar22 == -0x55) {
    uStack_8 = *(ulonglong *)(*puVar29 + unaff_RBP);
    puVar3 = &uStack_8;
    if (cVar28 == -0x3b) {
      in_NT = (uStack_8 & 0x4000) != 0;
      bVar30 = (uStack_8 & 0x400) != 0;
      in_IF = (uStack_8 & 0x200) != 0;
      in_TF = (uStack_8 & 0x100) != 0;
      in_AF = (uStack_8 & 0x10) != 0;
      in_ID = (uStack_8 & 0x200000) != 0;
      in_AC = (uStack_8 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar16 = (char)uVar20;
      cVar15 = cVar16 + '\x01';
      uVar20 = CONCAT71((int7)(uVar20 >> 8),cVar15);
      uStack_8 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar16,'\x01') * 0x800 |
                 (ulonglong)bVar30 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
                 (ulonglong)(cVar15 < '\0') * 0x80 | (ulonglong)(cVar15 == '\0') * 0x40 |
                 (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar15) & 1U) == 0) * 4 |
                 (ulonglong)((uStack_8 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                 (ulonglong)in_AC * 0x40000;
      puVar3 = &uStack_8;
    }
  }
  if ((cVar22 == -0x55) && (cVar28 == -0x3a)) {
    uVar33 = *puVar3;
    in_NT = (uVar33 & 0x4000) != 0;
    bVar30 = (uVar33 & 0x400) != 0;
    in_IF = (uVar33 & 0x200) != 0;
    in_TF = (uVar33 & 0x100) != 0;
    in_AF = (uVar33 & 0x10) != 0;
    in_ID = (uVar33 & 0x200000) != 0;
    in_AC = (uVar33 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar18 = (short)uVar20;
    uVar17 = sVar18 + 1;
    uVar20 = CONCAT62((int6)(uVar20 >> 0x10),uVar17);
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar18,1) * 0x800 |
              (ulonglong)bVar30 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((short)uVar17 < 0) * 0x80 | (ulonglong)(uVar17 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar17 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar33 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((cVar22 == -0x55) && (cVar28 == -0x39)) {
    uVar33 = *puVar3;
    in_NT = (uVar33 & 0x4000) != 0;
    bVar30 = (uVar33 & 0x400) != 0;
    in_IF = (uVar33 & 0x200) != 0;
    in_TF = (uVar33 & 0x100) != 0;
    in_AF = (uVar33 & 0x10) != 0;
    in_ID = (uVar33 & 0x200000) != 0;
    in_AC = (uVar33 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar19 = (int)uVar20;
    uVar25 = iVar19 + 1;
    uVar20 = (ulonglong)uVar25;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar19,1) * 0x800 |
              (ulonglong)bVar30 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((int)uVar25 < 0) * 0x80 | (ulonglong)(uVar25 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar33 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((cVar22 == -0x55) && (cVar28 == -0x38)) {
    uVar33 = *puVar3;
    in_NT = (uVar33 & 0x4000) != 0;
    bVar30 = (uVar33 & 0x400) != 0;
    in_IF = (uVar33 & 0x200) != 0;
    in_TF = (uVar33 & 0x100) != 0;
    in_AF = (uVar33 & 0x10) != 0;
    in_ID = (uVar33 & 0x200000) != 0;
    in_AC = (uVar33 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar31 = SCARRY8(uVar20,1);
    uVar20 = uVar20 + 1;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar31 * 0x800 | (ulonglong)bVar30 * 0x400 |
              (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((longlong)uVar20 < 0) * 0x80 | (ulonglong)(uVar20 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar20 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar33 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if (cVar22 == -0x55) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar20 + 0xf606d2a;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar20 + 0xa6707b4f;
    }
  }
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x701ebe2f;
  cVar28 = *(char *)(unaff_RBP + 0x5a) + -0x7f;
  uVar24 = (ulonglong)(CONCAT31((int3)((ulonglong)puVar29 >> 8),cVar28) & 0x2217ff);
  bVar2 = *(char *)(unaff_RBP + 0x26) + 0x3c;
  uVar33 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143);
  uVar23 = uVar33 ^ 0x4d8c1fce;
  puVar26 = (undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP);
  uVar20 = 0;
  puVar9 = puVar3;
  if (cVar28 == '\0') {
    puVar3[-1] = *puVar26;
    uVar20 = 0;
    puVar9 = puVar3 + -1;
    if (bVar2 == 1) {
      uVar20 = uVar33 ^ 0x4d8c1f49;
      uVar33 = puVar3[-1];
      in_NT = (uVar33 & 0x4000) != 0;
      bVar30 = (uVar33 & 0x400) != 0;
      in_IF = (uVar33 & 0x200) != 0;
      in_TF = (uVar33 & 0x100) != 0;
      in_AF = (uVar33 & 0x10) != 0;
      in_ID = (uVar33 & 0x200000) != 0;
      in_AC = (uVar33 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar15 = (char)uVar23;
      cVar22 = cVar15 + -1;
      uVar23 = CONCAT71((int7)(uVar23 >> 8),cVar22);
      puVar3[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar15,'\x01') * 0x800 |
                   (ulonglong)bVar30 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
                   (ulonglong)(cVar22 < '\0') * 0x80 | (ulonglong)(cVar22 == '\0') * 0x40 |
                   (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar22) & 1U) == 0) * 4 |
                   (ulonglong)((uVar33 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                   (ulonglong)in_AC * 0x40000;
      puVar9 = puVar3 + -1;
    }
  }
  if ((cVar28 == '\0') && (bVar2 == 2)) {
    uVar33 = *puVar9;
    in_NT = (uVar33 & 0x4000) != 0;
    bVar30 = (uVar33 & 0x400) != 0;
    in_IF = (uVar33 & 0x200) != 0;
    in_TF = (uVar33 & 0x100) != 0;
    in_AF = (uVar33 & 0x10) != 0;
    in_ID = (uVar33 & 0x200000) != 0;
    in_AC = (uVar33 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar18 = (short)uVar23;
    uVar17 = sVar18 - 1;
    uVar23 = CONCAT62((int6)(uVar23 >> 0x10),uVar17);
    *puVar9 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar18,1) * 0x800 |
              (ulonglong)bVar30 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((short)uVar17 < 0) * 0x80 | (ulonglong)(uVar17 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar17 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar33 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
    uVar20 = uVar20 + 0xc5;
  }
  if ((cVar28 == '\0') && (bVar2 == 3)) {
    uVar33 = *puVar9;
    in_NT = (uVar33 & 0x4000) != 0;
    bVar30 = (uVar33 & 0x400) != 0;
    in_IF = (uVar33 & 0x200) != 0;
    in_TF = (uVar33 & 0x100) != 0;
    in_AF = (uVar33 & 0x10) != 0;
    in_ID = (uVar33 & 0x200000) != 0;
    in_AC = (uVar33 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar19 = (int)uVar23;
    uVar25 = iVar19 - 1;
    uVar23 = (ulonglong)uVar25;
    *puVar9 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar19,1) * 0x800 |
              (ulonglong)bVar30 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((int)uVar25 < 0) * 0x80 | (ulonglong)(uVar25 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar33 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
    uVar20 = uVar20 - 0x37;
  }
  if ((cVar28 == '\0') && (bVar2 == 4)) {
    uVar33 = *puVar9;
    in_NT = (uVar33 & 0x4000) != 0;
    bVar30 = (uVar33 & 0x400) != 0;
    in_IF = (uVar33 & 0x200) != 0;
    in_TF = (uVar33 & 0x100) != 0;
    in_AF = (uVar33 & 0x10) != 0;
    in_ID = (uVar33 & 0x200000) != 0;
    in_AC = (uVar33 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar31 = SBORROW8(uVar23,1);
    uVar23 = uVar23 - 1;
    *puVar9 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar31 * 0x800 | (ulonglong)bVar30 * 0x400 |
              (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((longlong)uVar23 < 0) * 0x80 | (ulonglong)(uVar23 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar33 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if (cVar28 == '\0') {
    pbVar12 = (byte *)(unaff_RBP + 0xf1);
    puVar26 = (undefined8 *)(ulonglong)*pbVar12;
    if (*pbVar12 < 0x14) {
      plVar13 = (longlong *)(unaff_RBP + 0x16c);
      *plVar13 = uVar23 + 0xf606d2a;
    }
    else {
      pbVar12 = (byte *)0x1;
      plVar13 = (longlong *)(unaff_RBP + 0x12a);
      *plVar13 = uVar23 + 0xa6707b4f;
    }
    uVar20 = (ulonglong)pbVar12 ^ (ulonglong)plVar13;
  }
  uVar33 = (uVar20 ^ (((ulonglong)bVar2 ^ 0xffffffffffffff23) & 0x7fffffff | 0x17)) - 0xf9;
  uVar23 = 0;
  bVar2 = *(char *)(unaff_RBP + 0x5a) + 0xa7;
  uVar20 = (ulonglong)bVar2;
  if (bVar2 == 0) {
    uVar23 = 0x17 - uVar24 ^ 0xffff;
    uVar10 = ~((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143) ^ 0x4d8c1fceU);
    uVar33 = 0x41e - uVar24;
    puVar4 = puVar9 + -1;
    puVar9 = puVar9 + -1;
    *puVar4 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(0x41e,uVar24) * 0x800 |
              (ulonglong)bVar30 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
              (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar33 < 0) * 0x80 |
              (ulonglong)(uVar33 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
              (ulonglong)((POPCOUNT(uVar33 & 0xff) & 1U) == 0) * 4 | (ulonglong)(0x41e < uVar24) |
              (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
              (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar23 = 0;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar10 + 0xf606d2a;
    }
    else {
      uVar23 = ((uVar23 | uVar10) + 0x80 ^ 0xcd) + 0x71 ^ (uVar23 | uVar10 | unaff_RBP);
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar10 + 0xa6707b4f;
    }
    uVar33 = 0;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x606ae573;
  pbVar12 = (byte *)(unaff_RBP + 0x5a);
  uVar33 = ((((ulonglong)puVar26 & 0x7fffffff | 0x91) +
             ((((ulonglong)(puVar26 + 0x80) | uVar23) & uVar33 ^ uVar33) & 0xdd) + 0x7e5 & 0xf ^
            (ulonglong)pbVar12) + 4 ^ (ulonglong)*pbVar12) - 0x606ae66d ^ (ulonglong)puVar26 | 0xca;
  if (*pbVar12 == 0xf4) {
    uVar23 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
             *(longlong *)(unaff_RBP + 0x143) ^ 0x4d8c1fce;
    cVar28 = *(char *)(unaff_RBP + 0x26);
    if (cVar28 == -0x3b) {
      cVar15 = (char)uVar23;
      cVar22 = -cVar15;
      uVar23 = CONCAT71((int7)(uVar23 >> 8),cVar22);
      puVar5 = puVar9 + -1;
      puVar9 = puVar9 + -1;
      *puVar5 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar15) * 0x800 |
                (ulonglong)bVar30 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar22 < '\0') * 0x80 |
                (ulonglong)(cVar22 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(cVar22) & 1U) == 0) * 4 | (ulonglong)(cVar15 != '\0') |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar28 == -0x3a) {
      sVar18 = (short)uVar23;
      uVar17 = -sVar18;
      uVar23 = CONCAT62((int6)(uVar23 >> 0x10),uVar17);
      puVar6 = (ulonglong *)((longlong)puVar9 + -8);
      puVar9 = (ulonglong *)((longlong)puVar9 + -8);
      *puVar6 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar18) * 0x800 |
                (ulonglong)bVar30 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar17 < 0) * 0x80 |
                (ulonglong)(uVar17 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(uVar17 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar18 != 0) |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar28 == -0x39) {
      iVar19 = (int)uVar23;
      uVar25 = -iVar19;
      uVar23 = (ulonglong)uVar25;
      puVar7 = (ulonglong *)((longlong)puVar9 + -8);
      puVar9 = (ulonglong *)((longlong)puVar9 + -8);
      *puVar7 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar19) * 0x800 |
                (ulonglong)bVar30 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar25 < 0) * 0x80 |
                (ulonglong)(uVar25 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar19 != 0) |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar28 == -0x38) {
      bVar31 = uVar23 != 0;
      bVar32 = SBORROW8(0,uVar23);
      uVar23 = -uVar23;
      puVar8 = (ulonglong *)((longlong)puVar9 + -8);
      puVar9 = (ulonglong *)((longlong)puVar9 + -8);
      *puVar8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar32 * 0x800 |
                (ulonglong)bVar30 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar23 < 0) * 0x80 |
                (ulonglong)(uVar23 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar31 |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    uVar33 = (ulonglong)*(byte *)(unaff_RBP + 0xf1);
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      pbVar12 = (byte *)(unaff_RBP + 0x16c);
      *(ulonglong *)pbVar12 = uVar23 + 0xf606d2a;
    }
    else {
      pbVar12 = (byte *)(unaff_RBP + 0x12a);
      *(ulonglong *)pbVar12 = uVar23 + 0xa6707b4f;
    }
  }
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0x606ae573;
  puVar27 = (uint *)(unaff_RBP + 0x28);
  if ((*puVar27 & 2) != 0) {
    puVar27 = (uint *)(unaff_RBP + 0x77);
    *puVar27 = *puVar27 & 0x4e83af8a;
  }
  bVar2 = *(char *)(unaff_RBP + 0x5a) - 0xe;
  uVar23 = (ulonglong)bVar2;
  plVar13 = (longlong *)(unaff_RBP + 0x5a);
  puVar3 = (ulonglong *)(ulonglong)(byte)(*(char *)plVar13 - 0x10U);
  if ((bVar2 != 0) && ((byte)(*(char *)plVar13 - 0x10U) != 0)) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      plVar13 = (longlong *)(unaff_RBP + 0x16c);
      uVar23 = *plVar13 - 0xf606d2a;
    }
    else {
      plVar13 = (longlong *)(unaff_RBP + 0x12a);
      uVar23 = *plVar13 - 0xa6707b4f;
    }
    bVar2 = *(char *)(unaff_RBP + 0x26) + 0x3c;
    uVar20 = (ulonglong)bVar2;
    lVar11 = *(longlong *)(unaff_RBP + 0x143);
    puVar3 = (ulonglong *)(lVar11 + 0x58e45b81);
    if (bVar2 == 1) {
      *(char *)puVar3 = (char)uVar23;
    }
    if (bVar2 == 2) {
      *(short *)puVar3 = (short)uVar23;
    }
    if (bVar2 == 3) {
      *(int *)puVar3 = (int)uVar23;
      plVar13 = (longlong *)(unaff_RBP + 0x74);
      uVar23 = CONCAT71((int7)(uVar23 >> 8),*(char *)plVar13);
      if (*(char *)plVar13 != '\0') {
        puVar3 = (ulonglong *)(lVar11 + 0x58e45b85);
        *(undefined4 *)puVar3 = 0;
      }
    }
    if (bVar2 == 4) {
      *puVar3 = uVar23;
    }
  }
  uVar20 = uVar20 - 0x80 | 0x7d;
  uVar24 = ((longlong)((longlong)puVar3 + (longlong)plVar13) * 2 | 0xd6U) ^ unaff_RBP + 0x15c;
  lVar11 = ((ulonglong)pbVar12 | (ulonglong)puVar27) - 7;
  uVar23 = ((uVar23 & ((ulonglong)pbVar12 | (ulonglong)puVar27)) + uVar24 & 0xf1) + 0x40;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 10) != '\0') {
    uVar23 = uVar23 & uVar33 ^ 0xd6;
    uVar20 = 0x54;
    uVar24 = ((uVar24 + lVar11) - *puVar9) + 0x54;
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP) = *puVar9;
  }
  uVar17 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar17;
  uVar25 = (uint)uVar17 - *(int *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + lVar11;
  uVar21 = uVar25 + 0x8478cf53;
  piVar14 = (int *)(unaff_RBP + 0x28);
  *piVar14 = *piVar14 + uVar21;
  puVar26 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar21 & 0xffff) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar26;
  plVar13 = (longlong *)(unaff_RBP + 0x15c);
  *plVar13 = *plVar13 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7dc975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((unaff_RBP + 0x28 | 0x96) - 0x8000004e,
             ((ulonglong)
              (UNRECOVERED_JUMPTABLE +
              ((((((((((((uVar23 ^ uVar24) & 0xfa ^ uVar20 ^ 0xc5 | 0x91) + unaff_RBP ^ 0x7fffffff)
                       * 2 + 0x68 | unaff_RBP) + 0xf9 & 0x94) - 0x428) - (ulonglong)uVar25 ^ 0x87) *
                   2 & (ulonglong)piVar14) - 4) - (longlong)puVar26 & 4 | 8) ^ 0x68) - 0x62)) ^
             (ulonglong)plVar13) & 0x90);
  return;
}

