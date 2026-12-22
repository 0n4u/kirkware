/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7ea7fa
 * RVA: 0xBEA7FA
 * Ghidra symbol: FUN_1e5dd7ea7fa
 * Signature: undefined FUN_1e5dd7ea7fa(void)
 */

void FUN_1e5dd7ea7fa(void)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  ulonglong *puVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  short sVar11;
  longlong *plVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  longlong unaff_RBP;
  byte bVar17;
  char cVar18;
  ushort uVar20;
  uint *puVar21;
  ulonglong uVar22;
  byte bVar23;
  ulonglong *puVar24;
  uint uVar25;
  int *piVar26;
  byte bVar27;
  int iVar28;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar32;
  ulonglong uStack_8;
  char cVar19;
  
  bVar29 = false;
  cVar10 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 3);
  uVar1 = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x792376ca;
  bVar17 = cVar10 + (char)uVar1 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x4b5be4dd;
  *(byte *)(unaff_RBP + 0x142) = bVar17 >> 4 ^ 0x13;
  *(byte *)(unaff_RBP + 0x26) = bVar17 & 0xf ^ 0x28;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x489e7265;
  bVar17 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x7f5d2626;
  iVar28 = ((uint)bVar17 - *(int *)(unaff_RBP + 0x28) ^ *(uint *)(unaff_RBP + 0x77)) -
           *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar28;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x30bb42e0;
  cVar10 = (char)unaff_RBP;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x538ac3e;
  bVar27 = (byte)iVar28;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ bVar27;
  bVar9 = (byte)(int *)(unaff_RBP + 0x28);
  bVar8 = bVar9 ^ 0x90;
  bVar5 = ((cVar10 + 0x10U & 0xca) + 9) - bVar8;
  iVar28 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
  uVar25 = (iVar28 - *(int *)(unaff_RBP + 0x28)) + *(int *)(unaff_RBP + 0xd9);
  bVar6 = (byte)uVar25;
  bVar17 = cVar10 + (char)iVar28 + 0x34U & 0xdd;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0xe5475a2;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x3729a26c;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)uVar25 ^ 0x46afbe11) - *(longlong *)(unaff_RBP + 0xc3);
  if (*(char *)(unaff_RBP + 0x142) == '\x11') {
    bVar23 = *(byte *)(unaff_RBP + 0x26) ^ 0x28;
    puVar21 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                          0x46afbe11U) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar21 + -0x4e495bb);
    if (bVar23 == 1) {
      puVar21 = (uint *)CONCAT71((int7)((ulonglong)puVar21 >> 8),(char)*puVar21);
    }
    if (bVar23 == 2) {
      puVar21 = (uint *)CONCAT62((int6)((ulonglong)puVar21 >> 0x10),(short)*puVar21);
    }
    if (bVar23 == 3) {
      puVar21 = (uint *)(ulonglong)*puVar21;
    }
    if (bVar23 == 4) {
      puVar21 = *(uint **)puVar21;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar21 ^ 0x46afbe11) - *(longlong *)(unaff_RBP + 0xc3);
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x3981bd0f;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '\x12') {
    puVar24 = (ulonglong *)
              (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^ 0x46afbe11U) &
               0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar24 + -0x4e495bb;
    *(ulonglong *)(unaff_RBP + 0x10e) = (*puVar24 ^ 0x46afbe11) - *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '+') {
      *(byte *)(unaff_RBP + 0x74) =
           ((((bVar8 | 0x87) ^ 0x89) - bVar5 | 0xcd) + (bVar6 & 0x68) + (bVar17 ^ 0xcd) |
           cVar10 + 0x10U) - (((bVar9 | bVar27) + 0x83 & bVar5) - bVar6 & bVar17 ^ 0x87) | 0x23;
    }
  }
  cVar10 = *(char *)(unaff_RBP + 0x5a);
  uVar22 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^ 0x46afbe11;
  bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0x28;
  puVar24 = (ulonglong *)register0x00000020;
  if (cVar10 == 'z') {
    uStack_8 = *(ulonglong *)
                ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP);
    puVar24 = &uStack_8;
    if (bVar17 == 1) {
      in_NT = (uStack_8 & 0x4000) != 0;
      bVar29 = (uStack_8 & 0x400) != 0;
      in_IF = (uStack_8 & 0x200) != 0;
      in_TF = (uStack_8 & 0x100) != 0;
      in_AF = (uStack_8 & 0x10) != 0;
      in_ID = (uStack_8 & 0x200000) != 0;
      in_AC = (uStack_8 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar19 = (char)uVar22;
      cVar18 = cVar19 + -1;
      uVar22 = CONCAT71((int7)(uVar22 >> 8),cVar18);
      uStack_8 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar19,'\x01') * 0x800 |
                 (ulonglong)bVar29 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
                 (ulonglong)(cVar18 < '\0') * 0x80 | (ulonglong)(cVar18 == '\0') * 0x40 |
                 (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar18) & 1U) == 0) * 4 |
                 (ulonglong)((uStack_8 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                 (ulonglong)in_AC * 0x40000;
      puVar24 = &uStack_8;
    }
  }
  if ((cVar10 == 'z') && (bVar17 == 2)) {
    uVar32 = *puVar24;
    in_NT = (uVar32 & 0x4000) != 0;
    bVar29 = (uVar32 & 0x400) != 0;
    in_IF = (uVar32 & 0x200) != 0;
    in_TF = (uVar32 & 0x100) != 0;
    in_AF = (uVar32 & 0x10) != 0;
    in_ID = (uVar32 & 0x200000) != 0;
    in_AC = (uVar32 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar11 = (short)uVar22;
    uVar20 = sVar11 - 1;
    uVar22 = CONCAT62((int6)(uVar22 >> 0x10),uVar20);
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar11,1) * 0x800 |
               (ulonglong)bVar29 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar20 < 0) * 0x80 | (ulonglong)(uVar20 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar20 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar32 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar10 == 'z') && (bVar17 == 3)) {
    uVar32 = *puVar24;
    in_NT = (uVar32 & 0x4000) != 0;
    bVar29 = (uVar32 & 0x400) != 0;
    in_IF = (uVar32 & 0x200) != 0;
    in_TF = (uVar32 & 0x100) != 0;
    in_AF = (uVar32 & 0x10) != 0;
    in_ID = (uVar32 & 0x200000) != 0;
    in_AC = (uVar32 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar28 = (int)uVar22;
    uVar25 = iVar28 - 1;
    uVar22 = (ulonglong)uVar25;
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar28,1) * 0x800 |
               (ulonglong)bVar29 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar25 < 0) * 0x80 | (ulonglong)(uVar25 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar32 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar10 == 'z') && (bVar17 == 4)) {
    uVar32 = *puVar24;
    in_NT = (uVar32 & 0x4000) != 0;
    bVar29 = (uVar32 & 0x400) != 0;
    in_IF = (uVar32 & 0x200) != 0;
    in_TF = (uVar32 & 0x100) != 0;
    in_AF = (uVar32 & 0x10) != 0;
    in_ID = (uVar32 & 0x200000) != 0;
    in_AC = (uVar32 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar30 = SBORROW8(uVar22,1);
    uVar22 = uVar22 - 1;
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar30 * 0x800 | (ulonglong)bVar29 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar32 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar10 == 'z') {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar22 - 0x716fe732;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar22 ^ 0x46afbe11;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -0x11) {
    uVar22 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^ 0x46afbe11;
    bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0x28;
    if (bVar17 == 1) {
      cVar18 = (char)uVar22;
      cVar10 = -cVar18;
      uVar22 = CONCAT71((int7)(uVar22 >> 8),cVar10);
      puVar13 = puVar24 + -1;
      puVar24 = puVar24 + -1;
      *puVar13 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar18) * 0x800 |
                 (ulonglong)bVar29 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar10 < '\0') * 0x80 |
                 (ulonglong)(cVar10 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar10) & 1U) == 0) * 4 | (ulonglong)(cVar18 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar17 == 2) {
      sVar11 = (short)uVar22;
      uVar20 = -sVar11;
      uVar22 = CONCAT62((int6)(uVar22 >> 0x10),uVar20);
      puVar14 = puVar24 + -1;
      puVar24 = puVar24 + -1;
      *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar11) * 0x800 |
                 (ulonglong)bVar29 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar20 < 0) * 0x80 |
                 (ulonglong)(uVar20 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar20 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar11 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar17 == 3) {
      iVar28 = (int)uVar22;
      uVar25 = -iVar28;
      uVar22 = (ulonglong)uVar25;
      puVar15 = (ulonglong *)((longlong)puVar24 + -8);
      puVar24 = (ulonglong *)((longlong)puVar24 + -8);
      *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar28) * 0x800 |
                 (ulonglong)bVar29 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar25 < 0) * 0x80 |
                 (ulonglong)(uVar25 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar28 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar17 == 4) {
      bVar30 = uVar22 != 0;
      bVar31 = SBORROW8(0,uVar22);
      uVar22 = -uVar22;
      puVar16 = (ulonglong *)((longlong)puVar24 + -8);
      puVar24 = (ulonglong *)((longlong)puVar24 + -8);
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar31 * 0x800 |
                 (ulonglong)bVar29 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar22 < 0) * 0x80 |
                 (ulonglong)(uVar22 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar30 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar22 - 0x716fe732;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar22 ^ 0x46afbe11;
    }
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + -0x4031a1c2;
  cVar10 = *(char *)(unaff_RBP + 0x5a);
  uVar22 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^ 0x46afbe11;
  bVar17 = *(byte *)(unaff_RBP + 0x26) ^ 0x28;
  puVar7 = puVar24;
  if (cVar10 == -0x5a) {
    puVar24[-1] = *(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP);
    puVar7 = puVar24 + -1;
    if (bVar17 == 1) {
      uVar32 = puVar24[-1];
      in_NT = (uVar32 & 0x4000) != 0;
      bVar29 = (uVar32 & 0x400) != 0;
      in_IF = (uVar32 & 0x200) != 0;
      in_TF = (uVar32 & 0x100) != 0;
      in_AF = (uVar32 & 0x10) != 0;
      in_ID = (uVar32 & 0x200000) != 0;
      in_AC = (uVar32 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar19 = (char)uVar22;
      cVar18 = cVar19 + '\x01';
      uVar22 = CONCAT71((int7)(uVar22 >> 8),cVar18);
      puVar24[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar19,'\x01') * 0x800 |
                    (ulonglong)bVar29 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar18 < '\0') * 0x80 | (ulonglong)(cVar18 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar18) & 1U) == 0) * 4 |
                    (ulonglong)((uVar32 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar7 = puVar24 + -1;
    }
  }
  if ((cVar10 == -0x5a) && (bVar17 == 2)) {
    uVar32 = *puVar7;
    in_NT = (uVar32 & 0x4000) != 0;
    bVar29 = (uVar32 & 0x400) != 0;
    in_IF = (uVar32 & 0x200) != 0;
    in_TF = (uVar32 & 0x100) != 0;
    in_AF = (uVar32 & 0x10) != 0;
    in_ID = (uVar32 & 0x200000) != 0;
    in_AC = (uVar32 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar11 = (short)uVar22;
    uVar20 = sVar11 + 1;
    uVar22 = CONCAT62((int6)(uVar22 >> 0x10),uVar20);
    *puVar7 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar11,1) * 0x800 |
              (ulonglong)bVar29 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((short)uVar20 < 0) * 0x80 | (ulonglong)(uVar20 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar20 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar32 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((cVar10 == -0x5a) && (bVar17 == 3)) {
    uVar32 = *puVar7;
    in_NT = (uVar32 & 0x4000) != 0;
    bVar29 = (uVar32 & 0x400) != 0;
    in_IF = (uVar32 & 0x200) != 0;
    in_TF = (uVar32 & 0x100) != 0;
    in_AF = (uVar32 & 0x10) != 0;
    in_ID = (uVar32 & 0x200000) != 0;
    in_AC = (uVar32 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar28 = (int)uVar22;
    uVar25 = iVar28 + 1;
    uVar22 = (ulonglong)uVar25;
    *puVar7 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar28,1) * 0x800 |
              (ulonglong)bVar29 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((int)uVar25 < 0) * 0x80 | (ulonglong)(uVar25 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar25 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar32 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((cVar10 == -0x5a) && (bVar17 == 4)) {
    uVar32 = *puVar7;
    in_NT = (uVar32 & 0x4000) != 0;
    bVar29 = (uVar32 & 0x400) != 0;
    in_IF = (uVar32 & 0x200) != 0;
    in_TF = (uVar32 & 0x100) != 0;
    in_AF = (uVar32 & 0x10) != 0;
    in_ID = (uVar32 & 0x200000) != 0;
    in_AC = (uVar32 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar30 = SCARRY8(uVar22,1);
    uVar22 = uVar22 + 1;
    *puVar7 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar30 * 0x800 | (ulonglong)bVar29 * 0x400 |
              (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((longlong)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar32 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if (cVar10 == -0x5a) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar22 - 0x716fe732;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar22 ^ 0x46afbe11;
    }
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x57df8c;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x57df8c;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x77943ebd;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + -0x77943ebd;
  piVar26 = (int *)(unaff_RBP + 0x28);
  *piVar26 = *piVar26 + -0x3172d54d;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) ^ 0x3172d54d;
  puVar24 = puVar7;
  if (*(char *)(unaff_RBP + 0x5a) == 'T') {
    uVar32 = ~(*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^ 0x46afbe11U);
    uVar22 = 0x77943ebd - (longlong)piVar26;
    puVar24 = puVar7 + -1;
    puVar7[-1] = (ulonglong)(in_NT & 1) * 0x4000 |
                 (ulonglong)SBORROW8(0x77943ebd,(longlong)piVar26) * 0x800 |
                 (ulonglong)bVar29 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar22 < 0) * 0x80 |
                 (ulonglong)(uVar22 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
                 (ulonglong)((int *)0x77943ebd < piVar26) | (ulonglong)(in_ID & 1) * 0x200000 |
                 (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                 (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar32 - 0x716fe732;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar32 ^ 0x46afbe11;
      puVar24 = puVar7 + -1;
    }
  }
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  uVar4 = *puVar24;
  cVar10 = **(char **)(unaff_RBP + 0x15c);
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x721c12e1;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x2c85c02;
  }
  if (cVar10 != '\0') {
    *(undefined8 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP) =
         uVar4;
  }
  uVar32 = unaff_RBP + 0x28U & 0x90;
  cVar10 = *(char *)(unaff_RBP + 0x5a) + -9;
  uVar22 = CONCAT71((int7)((ulonglong)(unaff_RBP + 0x77) >> 8),cVar10);
  if ((cVar10 != '\0') && (*(char *)(unaff_RBP + 0x5a) != '\v')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar22 = *(longlong *)(unaff_RBP + 0x16c) + 0x716fe732;
    }
    else {
      uVar22 = *(ulonglong *)(unaff_RBP + 0x12a) ^ 0x46afbe11;
    }
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    puVar24 = (ulonglong *)(lVar2 + 0x4e495bb);
    uVar32 = CONCAT71((int7)((ulonglong)(unaff_RBP + 0x26) >> 8),*(undefined1 *)(unaff_RBP + 0x26))
             ^ 0x28;
    cVar10 = (char)uVar32;
    if (cVar10 == '\x01') {
      *(char *)puVar24 = (char)uVar22;
    }
    if (cVar10 == '\x02') {
      *(short *)puVar24 = (short)uVar22;
    }
    if (cVar10 == '\x03') {
      *(int *)puVar24 = (int)uVar22;
      uVar22 = CONCAT71((int7)(uVar22 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar24 = (ulonglong *)(lVar2 + 0x4e495bf);
        *(undefined4 *)puVar24 = 0;
      }
    }
    if (cVar10 == '\x04') {
      *puVar24 = uVar22;
    }
  }
  uVar3 = *(ulonglong *)(unaff_RBP + 0x9d);
  uVar20 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar20;
  uVar25 = (uint)uVar20 - *(int *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (uVar22 - uVar32);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar25;
  uVar22 = (ulonglong)uVar25 & 0xffff;
  UNRECOVERED_JUMPTABLE = *(code **)(uVar3 + uVar22 * 8);
  piVar26 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
  plVar12 = (longlong *)(unaff_RBP + 0x15c);
  *plVar12 = *plVar12 + (longlong)*piVar26;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7ec9b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (plVar12,UNRECOVERED_JUMPTABLE,piVar26,((uVar22 | 0x12 | uVar3) & uVar3) + 0x8a);
  return;
}

