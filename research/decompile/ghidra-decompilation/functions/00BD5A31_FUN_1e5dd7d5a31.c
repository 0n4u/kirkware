/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7d5a31
 * RVA: 0xBD5A31
 * Ghidra symbol: FUN_1e5dd7d5a31
 * Signature: undefined FUN_1e5dd7d5a31(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_1e5dd7d5a31(void)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ushort *puVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  uint *puVar9;
  undefined7 uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong *puVar20;
  ulonglong unaff_RBP;
  byte *pbVar21;
  ushort *puVar22;
  undefined1 *puVar23;
  ulonglong uVar24;
  ulonglong *puVar25;
  char cVar26;
  uint *puVar27;
  ulonglong *puVar28;
  byte bVar29;
  int *piVar30;
  longlong lVar31;
  uint uVar32;
  ulonglong uVar33;
  ulonglong *puVar34;
  byte bVar35;
  uint uVar36;
  longlong *plVar37;
  undefined7 uVar38;
  char cVar39;
  ushort uVar41;
  ulonglong uVar42;
  byte *pbVar43;
  ulonglong uVar44;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar45;
  bool bVar46;
  bool bVar47;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong uStack_8;
  char cVar40;
  
  bVar45 = false;
  uVar36 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 7) - *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar36;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x6658d1a8;
  bVar35 = (byte)uVar36 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x389768a6;
  *(byte *)(unaff_RBP + 0x142) = (bVar35 >> 4) - 0x1f;
  *(byte *)(unaff_RBP + 0x26) = bVar35 & 0xf ^ 0xcf;
  iVar8 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xf);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar8;
  puVar27 = (uint *)(unaff_RBP + 0x77);
  *puVar27 = *puVar27 ^ 0xa8d515e;
  iVar1 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x5aa7cf5d;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uint)(iVar8 + iVar1) + 0x4d1d1f6b + *(longlong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  uVar36 = (((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) - *(int *)(unaff_RBP + 0x28)) +
           *(int *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar36;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x3b724d46;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + (char)uVar36 + (char)uVar2;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x3c02404c;
  if (*(char *)(unaff_RBP + 0x142) == -0x1e) {
    plVar37 = (longlong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
                *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6bU & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar37 + 0x3da99d21;
    *(longlong *)(unaff_RBP + 0x10e) =
         (*plVar37 + 0x4d1d1f6b + *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x34) {
      *(byte *)(unaff_RBP + 0x74) = (byte)puVar27 | 3;
    }
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + -0x417c3404;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x7822ddc8;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x8d5d3c1;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x7822ddc8;
  }
  bVar35 = *(char *)(unaff_RBP + 0x142) + 0x1f;
  puVar23 = (undefined1 *)(ulonglong)bVar35;
  if (bVar35 == 2) {
    bVar35 = *(byte *)(unaff_RBP + 0x26) ^ 0xcf;
    puVar27 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
                          *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6bU & 0xffff) + unaff_RBP);
    puVar23 = (undefined1 *)((longlong)puVar27 + 0x3da99d21);
    *(undefined1 **)(unaff_RBP + 0x143) = puVar23;
    if (bVar35 == 1) {
      puVar27 = (uint *)CONCAT71((int7)((ulonglong)puVar27 >> 8),(char)*puVar27);
    }
    if (bVar35 == 2) {
      puVar27 = (uint *)CONCAT62((int6)((ulonglong)puVar27 >> 0x10),(short)*puVar27);
    }
    if (bVar35 == 3) {
      puVar27 = (uint *)(ulonglong)*puVar27;
    }
    if (bVar35 == 4) {
      puVar27 = *(uint **)puVar27;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar27 +
         ((*(longlong *)(unaff_RBP + 0x143) + 0x4d1d1f6b) - *(longlong *)(unaff_RBP + 0xc3)));
  }
  bVar35 = *(char *)(unaff_RBP + 0x5a) - 0x29;
  bVar29 = *(byte *)(unaff_RBP + 0x26) ^ 0xcf;
  uVar42 = (*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143);
  pbVar43 = (byte *)(uVar42 - 0x4d1d1f6b);
  puVar5 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c);
  puVar28 = (ulonglong *)(*puVar5 + unaff_RBP);
  uVar33 = 5;
  uVar24 = (((ulonglong)bVar29 - 0x91 | 0x94) & (ulonglong)bVar29) - 0x17;
  puVar34 = (ulonglong *)register0x00000020;
  pbVar21 = pbVar43;
  if (bVar35 == 0) {
    uVar24 = uVar24 ^ (ulonglong)puVar28 | 0x82;
    uStack_8 = *puVar28;
    uVar33 = ((uVar42 - 0x4d1d1f54) - uVar24 & 0x42) + 0x158;
    pbVar21 = (byte *)0x1;
    puVar34 = &uStack_8;
    if (bVar29 == 1) {
      in_NT = (uStack_8 & 0x4000) != 0;
      bVar45 = (uStack_8 & 0x400) != 0;
      in_IF = (uStack_8 & 0x200) != 0;
      in_TF = (uStack_8 & 0x100) != 0;
      in_AF = (uStack_8 & 0x10) != 0;
      in_ID = (uStack_8 & 0x200000) != 0;
      in_AC = (uStack_8 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      pbVar43 = (byte *)CONCAT71((int7)((ulonglong)pbVar43 >> 8),(char)pbVar43 + '\x01');
      uVar33 = (uVar33 & 0xf1) * 2;
      puVar34 = &uStack_8;
    }
  }
  if ((bVar35 == 0) && (bVar29 == 2)) {
    uVar24 = *puVar34;
    in_NT = (uVar24 & 0x4000) != 0;
    bVar45 = (uVar24 & 0x400) != 0;
    in_IF = (uVar24 & 0x200) != 0;
    in_TF = (uVar24 & 0x100) != 0;
    in_AF = (uVar24 & 0x10) != 0;
    in_ID = (uVar24 & 0x200000) != 0;
    in_AC = (uVar24 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)pbVar43;
    uVar41 = sVar7 + 1;
    pbVar43 = (byte *)CONCAT62((int6)((ulonglong)pbVar43 >> 0x10),uVar41);
    *puVar34 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar7,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar41 < 0) * 0x80 | (ulonglong)(uVar41 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar41 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar24 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar24 = uVar33 - 1 & 0x42 ^ (ulonglong)pbVar43 | (ulonglong)(pbVar21 + 0x4e);
    pbVar21 = pbVar21 + 0x4e + -(longlong)puVar5;
    uVar33 = uVar24;
  }
  if ((bVar35 == 0) && (bVar29 == 3)) {
    uVar48 = *puVar34;
    in_NT = (uVar48 & 0x4000) != 0;
    bVar45 = (uVar48 & 0x400) != 0;
    in_IF = (uVar48 & 0x200) != 0;
    in_TF = (uVar48 & 0x100) != 0;
    in_AF = (uVar48 & 0x10) != 0;
    in_ID = (uVar48 & 0x200000) != 0;
    in_AC = (uVar48 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar8 = (int)pbVar43;
    uVar36 = iVar8 + 1;
    pbVar43 = (byte *)(ulonglong)uVar36;
    *puVar34 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar8,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar36 < 0) * 0x80 | (ulonglong)(uVar36 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar36 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar48 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar33 = uVar33 - (longlong)puVar5 & 0x1b;
  }
  if ((bVar35 == 0) && (bVar29 == 4)) {
    uVar48 = *puVar34;
    in_NT = (uVar48 & 0x4000) != 0;
    bVar45 = (uVar48 & 0x400) != 0;
    in_IF = (uVar48 & 0x200) != 0;
    in_TF = (uVar48 & 0x100) != 0;
    in_AF = (uVar48 & 0x10) != 0;
    in_ID = (uVar48 & 0x200000) != 0;
    in_AC = (uVar48 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar46 = SCARRY8((longlong)pbVar43,1);
    pbVar43 = pbVar43 + 1;
    *puVar34 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar46 * 0x800 | (ulonglong)bVar45 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)pbVar43 < 0) * 0x80 |
               (ulonglong)(pbVar43 == (byte *)0x0) * 0x40 | (ulonglong)in_AF * 0x10 |
               (ulonglong)((POPCOUNT((ulonglong)pbVar43 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar48 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar24 = uVar24 + 0x94 ^ 0x1d;
  }
  if (bVar35 == 0) {
    uVar33 = (((ulonglong)pbVar21 & (ulonglong)pbVar43) - (uVar33 & 0x70 | uVar24 ^ 0x80)) - 0x80 &
             (ulonglong)puVar28;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      pbVar21 = (byte *)(unaff_RBP + 0xf1) + uVar33;
      pbVar43 = pbVar43 + -0x5d1491f6;
      puVar5 = (ushort *)(unaff_RBP + 0x16c);
      *(byte **)puVar5 = pbVar43;
    }
    else {
      pbVar21 = (byte *)(uVar33 & 0xd6);
      pbVar43 = (byte *)(((ulonglong)pbVar43 ^ 0x4d1d1f6b) + 0x3da99d21);
      puVar5 = (ushort *)(unaff_RBP + 0x12a);
      *(byte **)puVar5 = pbVar43;
    }
  }
  uVar33 = (unaff_RBP + 0x10e | 0xd7) + 0x80;
  pcVar11 = (char *)(unaff_RBP + 0x5a);
  puVar22 = (ushort *)
            ((((ulonglong)pbVar21 & 0xdd) - 0xdd & (ulonglong)pcVar11 & (ulonglong)pcVar11 & 0xf7) +
            0x4fd);
  if ((char)(*pcVar11 + -0x72) == '\0') {
    uVar24 = ((*(ulonglong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
             *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6b;
    uVar33 = ((*(ulonglong *)(unaff_RBP + 0x10e) & 0x7fffffbd | 0x1d) -
             ((((((ulonglong)
                  (pbVar43 +
                  (uVar42 ^ 0x22 |
                  ((unaff_RBP + 0xff & (ulonglong)puVar23 ^ 0x68 | (ulonglong)bVar35) & 8 | 0xc5) +
                  0x80000000)) & 0x17) + (uVar33 | 0xf1) & 0xdd | 0xf9) ^ (ulonglong)pbVar43) &
              CONCAT71((int7)(uVar33 >> 8),*pcVar11 + -0x72)) - 0x65)) - 0x14;
    bVar35 = *(byte *)(unaff_RBP + 0x26) ^ 0xcf;
    if (bVar35 == 1) {
      cVar6 = (char)uVar24;
      cVar26 = -cVar6;
      uVar24 = CONCAT71((int7)(uVar24 >> 8),cVar26);
      puVar13 = puVar34 + -1;
      puVar34 = puVar34 + -1;
      *puVar13 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar6) * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar26 < '\0') * 0x80 |
                 (ulonglong)(cVar26 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar26) & 1U) == 0) * 4 | (ulonglong)(cVar6 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar35 == 2) {
      sVar7 = (short)uVar24;
      uVar41 = -sVar7;
      uVar24 = CONCAT62((int6)(uVar24 >> 0x10),uVar41);
      puVar14 = puVar34 + -1;
      puVar34 = puVar34 + -1;
      *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar7) * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar41 < 0) * 0x80 |
                 (ulonglong)(uVar41 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar41 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar35 == 3) {
      iVar8 = (int)uVar24;
      uVar36 = -iVar8;
      uVar24 = (ulonglong)uVar36;
      puVar15 = (ulonglong *)((longlong)puVar34 + -8);
      puVar34 = (ulonglong *)((longlong)puVar34 + -8);
      *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar8) * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar36 < 0) * 0x80 |
                 (ulonglong)(uVar36 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar36 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar8 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar35 == 4) {
      bVar46 = uVar24 != 0;
      bVar47 = SBORROW8(0,uVar24);
      uVar24 = -uVar24;
      puVar16 = (ulonglong *)((longlong)puVar34 + -8);
      puVar34 = (ulonglong *)((longlong)puVar34 + -8);
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar47 * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar24 < 0) * 0x80 |
                 (ulonglong)(uVar24 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar46 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar33 = uVar33 & 0x800;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar33 = uVar33 + 0xf;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar24 - 0x5d1491f6;
    }
    else {
      uVar33 = (uVar33 | 0x80 |
               CONCAT71((int7)((ulonglong)pbVar43 >> 8),*(byte *)(unaff_RBP + 0xf1))) - 0x1b;
      *(ulonglong *)(unaff_RBP + 0x12a) = (uVar24 ^ 0x4d1d1f6b) + 0x3da99d21;
    }
    puVar22 = (ushort *)(uVar33 ^ 0x40);
  }
  puVar28 = puVar34;
  if (*(char *)(unaff_RBP + 0x5a) == -0x29) {
    uVar24 = ~(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6bU);
    uVar33 = (longlong)puVar22 - (longlong)puVar5;
    puVar28 = puVar34 + -1;
    puVar34[-1] = (ulonglong)(in_NT & 1) * 0x4000 |
                  (ulonglong)SBORROW8((longlong)puVar22,(longlong)puVar5) * 0x800 |
                  (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                  (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar33 < 0) * 0x80 |
                  (ulonglong)(uVar33 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                  (ulonglong)((POPCOUNT(uVar33 & 0xff) & 1U) == 0) * 4 |
                  (ulonglong)(puVar22 < puVar5) | (ulonglong)(in_ID & 1) * 0x200000 |
                  (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                  (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar24 - 0x5d1491f6;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = (uVar24 ^ 0x4d1d1f6b) + 0x3da99d21;
      puVar28 = puVar34 + -1;
    }
  }
  cVar26 = *(char *)(unaff_RBP + 0x5a);
  bVar35 = *(byte *)(unaff_RBP + 0x26) ^ 0xcf;
  uVar33 = ((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6b;
  puVar34 = puVar28;
  if (cVar26 == -3) {
    puVar28[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) + unaff_RBP);
    puVar34 = puVar28 + -1;
    if (bVar35 == 1) {
      uVar24 = puVar28[-1];
      in_NT = (uVar24 & 0x4000) != 0;
      bVar45 = (uVar24 & 0x400) != 0;
      in_IF = (uVar24 & 0x200) != 0;
      in_TF = (uVar24 & 0x100) != 0;
      in_AF = (uVar24 & 0x10) != 0;
      in_ID = (uVar24 & 0x200000) != 0;
      in_AC = (uVar24 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar39 = (char)uVar33;
      cVar6 = cVar39 + -1;
      uVar33 = CONCAT71((int7)(uVar33 >> 8),cVar6);
      puVar28[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar39,'\x01') * 0x800 |
                    (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar6 < '\0') * 0x80 | (ulonglong)(cVar6 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar6) & 1U) == 0) * 4 |
                    (ulonglong)((uVar24 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar34 = puVar28 + -1;
    }
  }
  if ((cVar26 == -3) && (bVar35 == 2)) {
    uVar24 = *puVar34;
    in_NT = (uVar24 & 0x4000) != 0;
    bVar45 = (uVar24 & 0x400) != 0;
    in_IF = (uVar24 & 0x200) != 0;
    in_TF = (uVar24 & 0x100) != 0;
    in_AF = (uVar24 & 0x10) != 0;
    in_ID = (uVar24 & 0x200000) != 0;
    in_AC = (uVar24 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)uVar33;
    uVar41 = sVar7 - 1;
    uVar33 = CONCAT62((int6)(uVar33 >> 0x10),uVar41);
    *puVar34 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar7,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar41 < 0) * 0x80 | (ulonglong)(uVar41 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar41 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar24 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar26 == -3) && (bVar35 == 3)) {
    uVar24 = *puVar34;
    in_NT = (uVar24 & 0x4000) != 0;
    bVar45 = (uVar24 & 0x400) != 0;
    in_IF = (uVar24 & 0x200) != 0;
    in_TF = (uVar24 & 0x100) != 0;
    in_AF = (uVar24 & 0x10) != 0;
    in_ID = (uVar24 & 0x200000) != 0;
    in_AC = (uVar24 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar8 = (int)uVar33;
    uVar36 = iVar8 - 1;
    uVar33 = (ulonglong)uVar36;
    *puVar34 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar8,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar36 < 0) * 0x80 | (ulonglong)(uVar36 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar36 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar24 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar26 == -3) && (bVar35 == 4)) {
    uVar24 = *puVar34;
    in_NT = (uVar24 & 0x4000) != 0;
    bVar45 = (uVar24 & 0x400) != 0;
    in_IF = (uVar24 & 0x200) != 0;
    in_TF = (uVar24 & 0x100) != 0;
    in_AF = (uVar24 & 0x10) != 0;
    in_ID = (uVar24 & 0x200000) != 0;
    in_AC = (uVar24 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar46 = SBORROW8(uVar33,1);
    uVar33 = uVar33 - 1;
    *puVar34 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar46 * 0x800 | (ulonglong)bVar45 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar33 < 0) * 0x80 | (ulonglong)(uVar33 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar33 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar24 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar26 == -3) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar33 - 0x5d1491f6;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = (uVar33 ^ 0x4d1d1f6b) + 0x3da99d21;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) != -0x74) && (*(char *)(unaff_RBP + 0x5a) != -0x72)) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar33 = *(longlong *)(unaff_RBP + 0x16c) + 0x5d1491f6;
    }
    else {
      uVar33 = *(longlong *)(unaff_RBP + 0x12a) - 0x3da99d21U ^ 0x4d1d1f6b;
    }
    lVar31 = *(longlong *)(unaff_RBP + 0x143);
    puVar28 = (ulonglong *)(lVar31 + -0x3da99d21);
    bVar35 = *(byte *)(unaff_RBP + 0x26) ^ 0xcf;
    if (bVar35 == 1) {
      *(char *)puVar28 = (char)uVar33;
    }
    if (bVar35 == 2) {
      *(short *)puVar28 = (short)uVar33;
    }
    if (bVar35 == 3) {
      *(int *)puVar28 = (int)uVar33;
      uVar33 = CONCAT71((int7)(uVar33 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar28 = (ulonglong *)(lVar31 + -0x3da99d1d);
        *(undefined4 *)puVar28 = 0;
      }
    }
    if (bVar35 == 4) {
      *puVar28 = uVar33;
    }
  }
  if (**(char **)(unaff_RBP + 0x15c) != '\0') {
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) + unaff_RBP) = *puVar34;
  }
  uVar36 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x17) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar36;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x3ace7926;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x4d7204ad;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) - ((byte)uVar36 ^ (byte)uVar2);
  bVar35 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & (uint)bVar35;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x68b6ce38;
  bVar35 = bVar35 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x7f1b1c6d;
  *(byte *)(unaff_RBP + 0x142) = (bVar35 >> 4) - 0x1f;
  *(byte *)(unaff_RBP + 0x26) = bVar35 & 0xf ^ 0xcf;
  uVar32 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar32;
  piVar30 = (int *)(unaff_RBP + 0x77);
  *piVar30 = *piVar30 + -0x41f1c49e;
  uVar36 = *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x6f0204fb;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar32 ^ uVar36) + 0x4d1d1f6b + *(longlong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  puVar27 = (uint *)(unaff_RBP + 0x28);
  *puVar27 = *puVar27 ^ 0x797e5f6;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x1e) {
    plVar37 = (longlong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
                *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6bU & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar37 + 0x3da99d21;
    *(longlong *)(unaff_RBP + 0x10e) =
         (*plVar37 + 0x4d1d1f6b + *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x34) {
      *(byte *)(unaff_RBP + 0x74) = (byte)piVar30 | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0x1d) {
    bVar35 = *(byte *)(unaff_RBP + 0x26) ^ 0xcf;
    puVar9 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
                         *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6bU & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar9 + 0x3da99d21);
    if (bVar35 == 1) {
      puVar9 = (uint *)CONCAT71((int7)((ulonglong)puVar9 >> 8),(char)*puVar9);
    }
    if (bVar35 == 2) {
      puVar9 = (uint *)CONCAT62((int6)((ulonglong)puVar9 >> 0x10),(short)*puVar9);
    }
    if (bVar35 == 3) {
      puVar9 = (uint *)(ulonglong)*puVar9;
    }
    if (bVar35 == 4) {
      puVar9 = *(uint **)puVar9;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar9 +
         ((*(longlong *)(unaff_RBP + 0x143) + 0x4d1d1f6b) - *(longlong *)(unaff_RBP + 0xc3)));
  }
  cVar26 = *(char *)(unaff_RBP + 0x5a);
  uVar10 = (undefined7)((ulonglong)puVar27 >> 8);
  uVar33 = CONCAT71(uVar10,*(undefined1 *)(unaff_RBP + 0x26)) ^ 0xcf;
  uVar24 = ((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6b;
  lVar31 = *(longlong *)(unaff_RBP + 0x15c);
  cVar6 = (char)uVar33;
  puVar28 = puVar34 + 1;
  if ((cVar26 == -3) &&
     (*puVar34 = *(ulonglong *)(*(ushort *)(lVar31 + 5) + unaff_RBP), puVar28 = puVar34,
     cVar6 == '\x01')) {
    uVar42 = *puVar34;
    in_NT = (uVar42 & 0x4000) != 0;
    bVar45 = (uVar42 & 0x400) != 0;
    in_IF = (uVar42 & 0x200) != 0;
    in_TF = (uVar42 & 0x100) != 0;
    in_AF = (uVar42 & 0x10) != 0;
    in_ID = (uVar42 & 0x200000) != 0;
    in_AC = (uVar42 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    cVar40 = (char)uVar24;
    cVar39 = cVar40 + -1;
    uVar24 = CONCAT71((int7)(uVar24 >> 8),cVar39);
    *puVar34 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar40,'\x01') * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)(cVar39 < '\0') * 0x80 | (ulonglong)(cVar39 == '\0') * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar39) & 1U) == 0) * 4 |
               (ulonglong)((uVar42 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar26 == -3) && (cVar6 == '\x02')) {
    uVar42 = *puVar28;
    in_NT = (uVar42 & 0x4000) != 0;
    bVar45 = (uVar42 & 0x400) != 0;
    in_IF = (uVar42 & 0x200) != 0;
    in_TF = (uVar42 & 0x100) != 0;
    in_AF = (uVar42 & 0x10) != 0;
    in_ID = (uVar42 & 0x200000) != 0;
    in_AC = (uVar42 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)uVar24;
    uVar41 = sVar7 - 1;
    uVar24 = CONCAT62((int6)(uVar24 >> 0x10),uVar41);
    *puVar28 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar7,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar41 < 0) * 0x80 | (ulonglong)(uVar41 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar41 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar42 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar26 == -3) && (cVar6 == '\x03')) {
    uVar42 = *puVar28;
    in_NT = (uVar42 & 0x4000) != 0;
    bVar45 = (uVar42 & 0x400) != 0;
    in_IF = (uVar42 & 0x200) != 0;
    in_TF = (uVar42 & 0x100) != 0;
    in_AF = (uVar42 & 0x10) != 0;
    in_ID = (uVar42 & 0x200000) != 0;
    in_AC = (uVar42 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar8 = (int)uVar24;
    uVar36 = iVar8 - 1;
    uVar24 = (ulonglong)uVar36;
    *puVar28 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar8,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar36 < 0) * 0x80 | (ulonglong)(uVar36 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar36 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar42 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar26 == -3) && (cVar6 == '\x04')) {
    uVar42 = *puVar28;
    in_NT = (uVar42 & 0x4000) != 0;
    bVar45 = (uVar42 & 0x400) != 0;
    in_IF = (uVar42 & 0x200) != 0;
    in_TF = (uVar42 & 0x100) != 0;
    in_AF = (uVar42 & 0x10) != 0;
    in_ID = (uVar42 & 0x200000) != 0;
    in_AC = (uVar42 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar46 = SBORROW8(uVar24,1);
    uVar24 = uVar24 - 1;
    *puVar28 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar46 * 0x800 | (ulonglong)bVar45 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar42 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar26 == -3) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar24 = uVar24 - 0x5d1491f6;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar24;
    }
    else {
      uVar24 = (uVar24 ^ 0x4d1d1f6b) + 0x3da99d21;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar24;
    }
  }
  uVar24 = uVar24 ^ 0x80;
  puVar34 = puVar28;
  uVar38 = 0;
  if (*(char *)(unaff_RBP + 0x5a) == -0x29) {
    uVar48 = ~(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6bU);
    uVar42 = uVar33 - uVar24;
    puVar34 = puVar28 + -1;
    puVar28[-1] = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar33,uVar24) * 0x800 |
                  (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                  (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar42 < 0) * 0x80 |
                  (ulonglong)(uVar42 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                  (ulonglong)((POPCOUNT(uVar42 & 0xff) & 1U) == 0) * 4 |
                  (ulonglong)(uVar33 < uVar24) | (ulonglong)(in_ID & 1) * 0x200000 |
                  (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                  (ulonglong)(in_AC & 1) * 0x40000;
    uVar38 = uVar10;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar48 - 0x5d1491f6;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = (uVar48 ^ 0x4d1d1f6b) + 0x3da99d21;
      puVar34 = puVar28 + -1;
    }
  }
  cVar6 = *(char *)(unaff_RBP + 0x5a) + -0x29;
  uVar33 = CONCAT71(uVar38,cVar6);
  uVar48 = CONCAT71((int7)((ulonglong)(lVar31 + 0x1c) >> 8),*(undefined1 *)(unaff_RBP + 0x26)) ^
           0xcf;
  uVar24 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3);
  uVar44 = (uVar24 - *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6b;
  puVar25 = (ulonglong *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
  puVar12 = (undefined8 *)(*(ushort *)puVar25 + unaff_RBP);
  uVar24 = (((((ulonglong)puVar12 & 0xf0 | 0x42) * 2 ^ 199) -
            (((((((((uVar24 & 0xfffffffffffff801) - unaff_RBP) + (longlong)(unaff_RBP + 0x15c) |
                  0x70) - 0x323 ^ 0x1d | uVar33) & 0xffff | 0x22) ^
                (uVar33 + 0xf7 ^ 0x4f0 ^ uVar44) + 2 ^ 0x78 ^ uVar48 ^ 0xf) & (ulonglong)puVar25 ^ 1
              ) + uVar33 | 0xca) & uVar33)) - uVar44 ^ uVar33 | 0xca) - 0x70 | 0x44;
  uVar33 = (-0x17 - uVar24) + uVar48;
  uVar42 = ((uVar24 + 0x22 & 4 ^ 0x80) - 0x8c) * 2 ^ 2;
  uVar24 = ((ulonglong)puVar25 ^ 0x4d7) - 0x68;
  cVar26 = (char)uVar48;
  puVar28 = puVar34;
  if (cVar6 == '\0') {
    uVar42 = (uVar42 | 0x28) ^ (ulonglong)puVar25 ^ uVar24;
    puVar34[-1] = *puVar12;
    uVar33 = uVar33 + uVar48 ^ (ulonglong)puVar12;
    uVar24 = ((ulonglong)puVar25 ^ 0x4d7) - 0x7f & uVar48 | 0x1d;
    puVar28 = puVar34 + -1;
    if (cVar26 == '\x01') {
      uVar24 = 0;
      uVar33 = uVar33 * 2;
      uVar49 = puVar34[-1];
      in_NT = (uVar49 & 0x4000) != 0;
      bVar45 = (uVar49 & 0x400) != 0;
      in_IF = (uVar49 & 0x200) != 0;
      in_TF = (uVar49 & 0x100) != 0;
      in_AF = (uVar49 & 0x10) != 0;
      in_ID = (uVar49 & 0x200000) != 0;
      in_AC = (uVar49 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar40 = (char)uVar44;
      cVar39 = cVar40 + '\x01';
      uVar44 = CONCAT71((int7)(uVar44 >> 8),cVar39);
      puVar34[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar40,'\x01') * 0x800 |
                    (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar39 < '\0') * 0x80 | (ulonglong)(cVar39 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar39) & 1U) == 0) * 4 |
                    (ulonglong)((uVar49 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      uVar42 = uVar42 | 0xf9;
      puVar28 = puVar34 + -1;
    }
  }
  if ((cVar6 == '\0') && (cVar26 == '\x02')) {
    uVar24 = *puVar28;
    in_NT = (uVar24 & 0x4000) != 0;
    bVar45 = (uVar24 & 0x400) != 0;
    in_IF = (uVar24 & 0x200) != 0;
    in_TF = (uVar24 & 0x100) != 0;
    in_AF = (uVar24 & 0x10) != 0;
    in_ID = (uVar24 & 0x200000) != 0;
    in_AC = (uVar24 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)uVar44;
    uVar41 = sVar7 + 1;
    uVar44 = CONCAT62((int6)(uVar44 >> 0x10),uVar41);
    *puVar28 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar7,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar41 < 0) * 0x80 | (ulonglong)(uVar41 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar41 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar24 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar33 = (uVar33 | 0x400) ^ (uVar42 ^ 0xf0) + 8;
    uVar24 = 0;
  }
  if ((cVar6 == '\0') && (cVar26 == '\x03')) {
    uVar42 = *puVar28;
    in_NT = (uVar42 & 0x4000) != 0;
    bVar45 = (uVar42 & 0x400) != 0;
    in_IF = (uVar42 & 0x200) != 0;
    in_TF = (uVar42 & 0x100) != 0;
    in_AF = (uVar42 & 0x10) != 0;
    in_ID = (uVar42 & 0x200000) != 0;
    in_AC = (uVar42 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar8 = (int)uVar44;
    uVar36 = iVar8 + 1;
    uVar44 = (ulonglong)uVar36;
    *puVar28 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar8,1) * 0x800 |
               (ulonglong)bVar45 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar36 < 0) * 0x80 | (ulonglong)(uVar36 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar36 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar42 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar24 = uVar24 | 0xf7;
  }
  if ((cVar6 == '\0') && (cVar26 == '\x04')) {
    uVar24 = uVar24 & uVar33;
    uVar33 = uVar33 - 0xf9;
    uVar42 = *puVar28;
    in_NT = (uVar42 & 0x4000) != 0;
    bVar45 = (uVar42 & 0x400) != 0;
    in_IF = (uVar42 & 0x200) != 0;
    in_TF = (uVar42 & 0x100) != 0;
    in_AF = (uVar42 & 0x10) != 0;
    in_ID = (uVar42 & 0x200000) != 0;
    in_AC = (uVar42 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar46 = SCARRY8(uVar44,1);
    uVar44 = uVar44 + 1;
    *puVar28 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar46 * 0x800 | (ulonglong)bVar45 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar44 < 0) * 0x80 | (ulonglong)(uVar44 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar44 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar42 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar6 == '\0') {
    uVar33 = uVar33 | (ulonglong)puVar12;
    puVar12 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar12 >> 8),*(byte *)(unaff_RBP + 0xf1));
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar44 = uVar44 - 0x5d1491f6;
      uVar33 = (longlong)puVar12 + 0x289U ^ unaff_RBP;
      puVar25 = (ulonglong *)(unaff_RBP + 0x16c);
      uVar24 = 0x283;
      *puVar25 = uVar44;
    }
    else {
      uVar44 = (uVar44 ^ 0x4d1d1f6b) + 0x3da99d21;
      uVar24 = unaff_RBP + 0x2f1 & 0x7d;
      puVar25 = (ulonglong *)(unaff_RBP + 0x12a);
      *puVar25 = uVar44;
    }
    uVar24 = uVar24 | 0x7d;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x40c6b4e4;
  uVar10 = (undefined7)(uVar44 >> 8);
  puVar5 = (ushort *)(uVar48 | uVar33 ^ 0x7fffffff);
  uVar24 = (longlong)puVar25 - (longlong)puVar5 | uVar24;
  cVar26 = *(char *)(unaff_RBP + 0x5a) + -0x72;
  uVar33 = CONCAT71(uVar10,cVar26);
  if (cVar26 == '\0') {
    uVar24 = (uVar33 | 0xd9) ^ (ulonglong)puVar12;
    uVar42 = ((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3)) -
             *(longlong *)(unaff_RBP + 0x143)) - 0x4d1d1f6b;
    puVar5 = (ushort *)(uVar24 ^ 0xf);
    uVar33 = CONCAT71(uVar10,*(undefined1 *)(unaff_RBP + 0x26)) ^ 0xcf;
    cVar26 = (char)uVar33;
    if (cVar26 == '\x01') {
      cVar39 = (char)uVar42;
      cVar6 = -cVar39;
      uVar42 = CONCAT71((int7)(uVar42 >> 8),cVar6);
      puVar17 = puVar28 + -1;
      puVar28 = puVar28 + -1;
      *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar39) * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar6 < '\0') * 0x80 |
                 (ulonglong)(cVar6 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar6) & 1U) == 0) * 4 | (ulonglong)(cVar39 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      puVar5 = (ushort *)(uVar24 ^ 0xfff0);
    }
    if (cVar26 == '\x02') {
      sVar7 = (short)uVar42;
      uVar41 = -sVar7;
      uVar42 = CONCAT62((int6)(uVar42 >> 0x10),uVar41);
      puVar18 = puVar28 + -1;
      puVar28 = puVar28 + -1;
      *puVar18 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar7) * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar41 < 0) * 0x80 |
                 (ulonglong)(uVar41 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar41 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar26 == '\x03') {
      iVar8 = (int)uVar42;
      uVar36 = -iVar8;
      uVar42 = (ulonglong)uVar36;
      puVar19 = (ulonglong *)((longlong)puVar28 + -8);
      puVar28 = (ulonglong *)((longlong)puVar28 + -8);
      *puVar19 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar8) * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar36 < 0) * 0x80 |
                 (ulonglong)(uVar36 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar36 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar8 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      puVar5 = puVar5 + 0x40000000;
    }
    if (cVar26 == '\x04') {
      bVar46 = uVar42 != 0;
      bVar47 = SBORROW8(0,uVar42);
      uVar42 = -uVar42;
      puVar20 = (ulonglong *)((longlong)puVar28 + -8);
      puVar28 = (ulonglong *)((longlong)puVar28 + -8);
      *puVar20 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar47 * 0x800 |
                 (ulonglong)bVar45 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar42 < 0) * 0x80 |
                 (ulonglong)(uVar42 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar42 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar46 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    puVar12 = (undefined8 *)(ulonglong)*(byte *)(unaff_RBP + 0xf1);
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      plVar37 = (longlong *)(unaff_RBP + 0x16c);
      *plVar37 = uVar42 - 0x5d1491f6;
      puVar5 = (ushort *)(((ulonglong)puVar5 ^ 0x91) - uVar33);
      uVar24 = (ulonglong)puVar12 & 0xfa | 0x7f;
    }
    else {
      uVar24 = uVar33 + 0x91 ^ 0xf9;
      plVar37 = (longlong *)(unaff_RBP + 0x12a);
      *plVar37 = (uVar42 ^ 0x4d1d1f6b) + 0x3da99d21;
    }
    uVar24 = uVar24 | (ulonglong)plVar37;
  }
  lVar31 = 10;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    puVar5 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
    lVar31 = ((((((unaff_RBP + 0xd9 & 0x87 | 0x78) - 0x22) -
                 (((uVar24 ^ 0xf9) + 0x1b | (ulonglong)puVar12 & unaff_RBP + 0xd9 ^ uVar33 + 0xdd) &
                  unaff_RBP + 0x15c & 4 | 0xfa) & 0xf9) + 0x80 | 0x4e) & 0x68) + 0x80 | 0x1d) - 0xdd
    ;
    *(ulonglong *)(*puVar5 + unaff_RBP) = *puVar28;
  }
  cVar26 = *(char *)(unaff_RBP + 0x5a) + 'r';
  puVar34 = (ulonglong *)CONCAT71((int7)((ulonglong)puVar5 >> 8),cVar26);
  if ((*(char *)(unaff_RBP + 0x5a) != -0x74) && (cVar26 != '\0')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar33 = *(longlong *)(unaff_RBP + 0x16c) + 0x5d1491f6;
    }
    else {
      uVar33 = *(longlong *)(unaff_RBP + 0x12a) - 0x3da99d21U ^ 0x4d1d1f6b;
    }
    lVar3 = *(longlong *)(unaff_RBP + 0x143);
    puVar34 = (ulonglong *)(lVar3 + -0x3da99d21);
    bVar35 = *(byte *)(unaff_RBP + 0x26) ^ 0xcf;
    if (bVar35 == 1) {
      *(char *)puVar34 = (char)uVar33;
    }
    if (bVar35 == 2) {
      *(short *)puVar34 = (short)uVar33;
    }
    if (bVar35 == 3) {
      *(int *)puVar34 = (int)uVar33;
      uVar33 = CONCAT71((int7)(uVar33 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar34 = (ulonglong *)(lVar3 + -0x3da99d1d);
        *(undefined4 *)puVar34 = 0;
      }
    }
    if (bVar35 == 4) {
      *puVar34 = uVar33;
    }
  }
  uVar41 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar41;
  *(longlong *)(unaff_RBP + 0xc3) =
       (longlong)puVar34 +
       (*(longlong *)(unaff_RBP + 0xc3) - ((lVar31 + 0x7fffffffU | 0x94) + 0x707));
  uVar36 = (uint)uVar41 + *(int *)(unaff_RBP + 0x28) ^ 0xa8f3b6a;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar36;
  uVar4 = *(undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar36 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 1);
  *puVar28 = 0x66eff232;
  puVar28[-1] = 0x3afbd45a;
  puVar28[-2] = uVar4;
  puVar28[-1] = puVar28[-2];
  *puVar28 = puVar28[-1];
  return 0xffffffffffffff0d;
}

