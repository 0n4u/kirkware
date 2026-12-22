/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd937bf7
 * RVA: 0xD37BF7
 * Ghidra symbol: FUN_1e5dd937bf7
 * Signature: undefined FUN_1e5dd937bf7(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_1e5dd937bf7(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  byte bVar4;
  longlong *plVar5;
  uint *puVar6;
  int *piVar7;
  short sVar8;
  uint uVar9;
  byte bVar10;
  char cVar11;
  undefined8 *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong unaff_RBP;
  char cVar20;
  ushort uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  char cVar26;
  int iVar27;
  byte bVar28;
  ulonglong uVar29;
  byte *pbVar30;
  longlong lVar31;
  ulonglong uVar32;
  ushort *puVar33;
  ulonglong *puVar34;
  byte bVar35;
  ulonglong uVar36;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uStack_8;
  char cVar21;
  
  bVar37 = false;
  uVar9 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar9;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x7ecd4ee3;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0xebfe3aa;
  bVar35 = (byte)uVar9;
  *(byte *)(unaff_RBP + 0x142) = (bVar35 >> 4) - 0x1c;
  *(byte *)(unaff_RBP + 0x26) = (bVar35 & 0xf) + 0x8e;
  uVar9 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13);
  iVar27 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x3300667d;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)((uVar9 ^ *(uint *)(unaff_RBP + 0x28) ^ *(uint *)(unaff_RBP + 0xd9)) + iVar27) -
        0x3a233ce2 ^ *(ulonglong *)(unaff_RBP + 0x143)) + *(longlong *)(unaff_RBP + 0xc3);
  uVar9 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x17) ^ *(uint *)(unaff_RBP + 0x28) ^
          *(uint *)(unaff_RBP + 0x77)) + *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar9;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x7381b21f;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x659de2f3;
  pbVar30 = (byte *)(unaff_RBP + 0x5a);
  *pbVar30 = *pbVar30 ^ (byte)uVar9 ^ (byte)uVar1;
  if (*(char *)(unaff_RBP + 0x142) == -0x1a) {
    cVar11 = *(char *)(unaff_RBP + 0x26);
    puVar6 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
                         *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2 & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)puVar6 ^ 0x6a2f9c75;
    if (cVar11 == -0x71) {
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),(char)*puVar6);
    }
    if (cVar11 == -0x70) {
      puVar6 = (uint *)CONCAT62((int6)((ulonglong)puVar6 >> 0x10),(short)*puVar6);
    }
    if (cVar11 == -0x6f) {
      puVar6 = (uint *)(ulonglong)*puVar6;
    }
    if (cVar11 == -0x6e) {
      puVar6 = *(uint **)puVar6;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)((longlong)puVar6 + -0x3a233ce2) ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x67f573a2;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x1b) {
    plVar5 = (longlong *)
             (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2 & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)plVar5 ^ 0x6a2f9c75;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*plVar5 - 0x3a233ce2U ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x6f) {
      *(byte *)(unaff_RBP + 0x74) = (byte)pbVar30 | 3;
    }
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x67174274;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x50d42adb;
  cVar11 = *(char *)(unaff_RBP + 0x26);
  bVar35 = (*(char *)(unaff_RBP + 0x5a) - 0x29U ^ 0xe2) + 0x6c;
  uVar41 = (ulonglong)bVar35;
  uVar23 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2;
  puVar3 = (ulonglong *)register0x00000020;
  if (bVar35 == 0) {
    uStack_8 = *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
    puVar3 = &uStack_8;
    if (cVar11 == -0x71) {
      in_NT = (uStack_8 & 0x4000) != 0;
      bVar37 = (uStack_8 & 0x400) != 0;
      in_IF = (uStack_8 & 0x200) != 0;
      in_TF = (uStack_8 & 0x100) != 0;
      in_AF = (uStack_8 & 0x10) != 0;
      in_ID = (uStack_8 & 0x200000) != 0;
      in_AC = (uStack_8 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      uVar23 = CONCAT71((int7)(uVar23 >> 8),(char)uVar23 + '\x01');
      puVar3 = &uStack_8;
    }
  }
  if ((bVar35 == 0) && (cVar11 == -0x70)) {
    uVar40 = *puVar3;
    in_NT = (uVar40 & 0x4000) != 0;
    bVar37 = (uVar40 & 0x400) != 0;
    in_IF = (uVar40 & 0x200) != 0;
    in_TF = (uVar40 & 0x100) != 0;
    in_AF = (uVar40 & 0x10) != 0;
    in_ID = (uVar40 & 0x200000) != 0;
    in_AC = (uVar40 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar8 = (short)uVar23;
    uVar22 = sVar8 + 1;
    uVar23 = CONCAT62((int6)(uVar23 >> 0x10),uVar22);
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar8,1) * 0x800 |
              (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((short)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar40 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((bVar35 == 0) && (cVar11 == -0x6f)) {
    uVar40 = *puVar3;
    in_NT = (uVar40 & 0x4000) != 0;
    bVar37 = (uVar40 & 0x400) != 0;
    in_IF = (uVar40 & 0x200) != 0;
    in_TF = (uVar40 & 0x100) != 0;
    in_AF = (uVar40 & 0x10) != 0;
    in_ID = (uVar40 & 0x200000) != 0;
    in_AC = (uVar40 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar27 = (int)uVar23;
    uVar9 = iVar27 + 1;
    uVar23 = (ulonglong)uVar9;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar27,1) * 0x800 |
              (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((int)uVar9 < 0) * 0x80 | (ulonglong)(uVar9 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar40 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((bVar35 == 0) && (cVar11 == -0x6e)) {
    uVar40 = *puVar3;
    in_NT = (uVar40 & 0x4000) != 0;
    bVar37 = (uVar40 & 0x400) != 0;
    in_IF = (uVar40 & 0x200) != 0;
    in_TF = (uVar40 & 0x100) != 0;
    in_AF = (uVar40 & 0x10) != 0;
    in_ID = (uVar40 & 0x200000) != 0;
    in_AC = (uVar40 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar38 = SCARRY8(uVar23,1);
    uVar23 = uVar23 + 1;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar38 * 0x800 | (ulonglong)bVar37 * 0x400 |
              (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((longlong)uVar23 < 0) * 0x80 | (ulonglong)(uVar23 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar40 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if (bVar35 == 0) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar23 = uVar23 + 0x507c11ba;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar23;
    }
    else {
      uVar23 = uVar23 + 0x3a233ce2 ^ 0x6a2f9c75;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar23;
    }
  }
  puVar34 = puVar3;
  if (*(char *)(unaff_RBP + 0x5a) == -0x37) {
    uVar29 = ~((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2);
    uVar40 = uVar41 - uVar23;
    puVar34 = puVar3 + -1;
    puVar3[-1] = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar41,uVar23) * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar40 < 0) * 0x80 |
                 (ulonglong)(uVar40 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar40 & 0xff) & 1U) == 0) * 4 | (ulonglong)(uVar41 < uVar23)
                 | (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar29 + 0x507c11ba;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar29 + 0x3a233ce2 ^ 0x6a2f9c75;
      puVar34 = puVar3 + -1;
    }
  }
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x3a4ba062;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x6fe727af;
  if (*(char *)(unaff_RBP + 0x5a) == 'h') {
    uVar23 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
             *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2;
    cVar11 = *(char *)(unaff_RBP + 0x26);
    if (cVar11 == -0x71) {
      cVar20 = (char)uVar23;
      cVar26 = -cVar20;
      uVar23 = CONCAT71((int7)(uVar23 >> 8),cVar26);
      puVar13 = puVar34 + -1;
      puVar34 = puVar34 + -1;
      *puVar13 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar20) * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar26 < '\0') * 0x80 |
                 (ulonglong)(cVar26 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar26) & 1U) == 0) * 4 | (ulonglong)(cVar20 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar11 == -0x70) {
      sVar8 = (short)uVar23;
      uVar22 = -sVar8;
      uVar23 = CONCAT62((int6)(uVar23 >> 0x10),uVar22);
      puVar14 = (ulonglong *)((longlong)puVar34 + -8);
      puVar34 = (ulonglong *)((longlong)puVar34 + -8);
      *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar8) * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar22 < 0) * 0x80 |
                 (ulonglong)(uVar22 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar8 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar11 == -0x6f) {
      iVar27 = (int)uVar23;
      uVar9 = -iVar27;
      uVar23 = (ulonglong)uVar9;
      puVar15 = (ulonglong *)((longlong)puVar34 + -8);
      puVar34 = (ulonglong *)((longlong)puVar34 + -8);
      *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar27) * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar9 < 0) * 0x80 |
                 (ulonglong)(uVar9 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar27 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar11 == -0x6e) {
      bVar38 = uVar23 != 0;
      bVar39 = SBORROW8(0,uVar23);
      uVar23 = -uVar23;
      puVar16 = (ulonglong *)((longlong)puVar34 + -8);
      puVar34 = (ulonglong *)((longlong)puVar34 + -8);
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar39 * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar23 < 0) * 0x80 |
                 (ulonglong)(uVar23 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar38 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar23 + 0x507c11ba;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar23 + 0x3a233ce2 ^ 0x6a2f9c75;
    }
  }
  bVar35 = *(char *)(unaff_RBP + 0x5a) - 0x29U ^ 0xe2;
  cVar11 = *(char *)(unaff_RBP + 0x26);
  uVar23 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2;
  puVar3 = puVar34;
  if (bVar35 == 0x68) {
    puVar34[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
    puVar3 = puVar34 + -1;
    if (cVar11 == -0x71) {
      uVar41 = puVar34[-1];
      in_NT = (uVar41 & 0x4000) != 0;
      bVar37 = (uVar41 & 0x400) != 0;
      in_IF = (uVar41 & 0x200) != 0;
      in_TF = (uVar41 & 0x100) != 0;
      in_AF = (uVar41 & 0x10) != 0;
      in_ID = (uVar41 & 0x200000) != 0;
      in_AC = (uVar41 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar20 = (char)uVar23;
      cVar26 = cVar20 + -1;
      uVar23 = CONCAT71((int7)(uVar23 >> 8),cVar26);
      puVar34[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar20,'\x01') * 0x800 |
                    (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar26 < '\0') * 0x80 | (ulonglong)(cVar26 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar26) & 1U) == 0) * 4 |
                    (ulonglong)((uVar41 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar3 = puVar34 + -1;
    }
  }
  if ((bVar35 == 0x68) && (cVar11 == -0x70)) {
    uVar41 = *puVar3;
    in_NT = (uVar41 & 0x4000) != 0;
    bVar37 = (uVar41 & 0x400) != 0;
    in_IF = (uVar41 & 0x200) != 0;
    in_TF = (uVar41 & 0x100) != 0;
    in_AF = (uVar41 & 0x10) != 0;
    in_ID = (uVar41 & 0x200000) != 0;
    in_AC = (uVar41 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar8 = (short)uVar23;
    uVar22 = sVar8 - 1;
    uVar23 = CONCAT62((int6)(uVar23 >> 0x10),uVar22);
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar8,1) * 0x800 |
              (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((short)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar41 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((bVar35 == 0x68) && (cVar11 == -0x6f)) {
    uVar41 = *puVar3;
    in_NT = (uVar41 & 0x4000) != 0;
    bVar37 = (uVar41 & 0x400) != 0;
    in_IF = (uVar41 & 0x200) != 0;
    in_TF = (uVar41 & 0x100) != 0;
    in_AF = (uVar41 & 0x10) != 0;
    in_ID = (uVar41 & 0x200000) != 0;
    in_AC = (uVar41 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar27 = (int)uVar23;
    uVar9 = iVar27 - 1;
    uVar23 = (ulonglong)uVar9;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar27,1) * 0x800 |
              (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((int)uVar9 < 0) * 0x80 | (ulonglong)(uVar9 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar41 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((bVar35 == 0x68) && (cVar11 == -0x6e)) {
    uVar41 = *puVar3;
    in_NT = (uVar41 & 0x4000) != 0;
    bVar37 = (uVar41 & 0x400) != 0;
    in_IF = (uVar41 & 0x200) != 0;
    in_TF = (uVar41 & 0x100) != 0;
    in_AF = (uVar41 & 0x10) != 0;
    in_ID = (uVar41 & 0x200000) != 0;
    in_AC = (uVar41 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar38 = SBORROW8(uVar23,1);
    uVar23 = uVar23 - 1;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar38 * 0x800 | (ulonglong)bVar37 * 0x400 |
              (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((longlong)uVar23 < 0) * 0x80 | (ulonglong)(uVar23 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar41 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if (bVar35 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar23 + 0x507c11ba;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar23 + 0x3a233ce2 ^ 0x6a2f9c75;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) != '>') && (*(char *)(unaff_RBP + 0x5a) != 'D')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      lVar31 = *(longlong *)(unaff_RBP + 0x16c) + -0x507c11ba;
    }
    else {
      lVar31 = (*(ulonglong *)(unaff_RBP + 0x12a) ^ 0x6a2f9c75) - 0x3a233ce2;
    }
    cVar11 = *(char *)(unaff_RBP + 0x26);
    plVar5 = (longlong *)(*(ulonglong *)(unaff_RBP + 0x143) ^ 0x6a2f9c75);
    if (cVar11 == -0x71) {
      *(char *)plVar5 = (char)lVar31;
    }
    if (cVar11 == -0x70) {
      *(short *)plVar5 = (short)lVar31;
    }
    if (cVar11 == -0x6f) {
      *(int *)plVar5 = (int)lVar31;
      lVar31 = CONCAT71((int7)((ulonglong)lVar31 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        plVar5 = (longlong *)((longlong)plVar5 + 4);
        *(undefined4 *)plVar5 = 0;
      }
    }
    if (cVar11 == -0x6e) {
      *plVar5 = lVar31;
    }
  }
  puVar34 = puVar3 + 1;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18) != '\0') {
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP) = *puVar3;
  }
  uVar9 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 1) ^ *(uint *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0x77);
  bVar4 = (byte)unaff_RBP;
  puVar6 = (uint *)(unaff_RBP + 0x28);
  *puVar6 = *puVar6 ^ uVar9;
  bVar35 = (bVar4 + 0x44 ^ (byte)puVar6) & 2;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x65f0b317;
  piVar7 = (int *)(unaff_RBP + 0x10);
  *piVar7 = *piVar7 + 0x3dea7cca;
  bVar10 = (byte)uVar9;
  bVar28 = (bVar10 & 0xf) + 0x8e;
  cVar11 = (bVar10 >> 4) - 0x1c;
  *(char *)(unaff_RBP + 0x142) = cVar11;
  *(byte *)(unaff_RBP + 0x26) = bVar28;
  bVar35 = bVar28 | bVar4 ^ 0xfa ^
                    (((bVar35 + 6 + (char)piVar7 ^ 0x78) & 0x94 | 0x12) + 0x36 ^ 0xca ^
                     (byte)(char *)(unaff_RBP + 0x142) ^ 0xf) +
                    ('\x12' - (((bVar4 + 0x84 + bVar35 | bVar28 | 0x62) + 0x62) - cVar11));
  uVar9 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 3) - *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar9;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x6020605e;
  iVar27 = *(int *)(unaff_RBP + 0x10);
  cVar11 = 'o' - (((bVar35 * '\x02' - (bVar35 + 0x6f & (bVar35 ^ 0x22))) - (byte)uVar9) - 0x12 &
                 0x62);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x7d954282;
  bVar10 = ((byte)(longlong *)(unaff_RBP + 0xc3) | 0x1a) + cVar11;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar9 - iVar27) - 0x3a233ce2 ^ *(ulonglong *)(unaff_RBP + 0x143)) +
       *(longlong *)(unaff_RBP + 0xc3);
  bVar4 = (byte)(ulonglong *)(unaff_RBP + 0x143);
  bVar35 = ((((((byte)(byte *)(unaff_RBP + 0x26) ^ 0x77) + bVar28 | 0xfa) ^ 0xca | bVar35 ^ 0x22) &
             0xf9 | 0x17) & (byte)uVar9) + 9;
  uVar23 = 0xffffffffffffff7e;
  iVar27 = (((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1d) - *(int *)(unaff_RBP + 0x28))
           + *(int *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar27;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x40bc0d01;
  bVar35 = ((bVar4 ^ 0x80) -
            (((((bVar10 & 0x46) - 7) - bVar4 ^ (bVar10 + 0xb2 | 0x17 | -cVar11 - 1U)) &
              (byte)(longlong *)(unaff_RBP + 0x15c) ^ 6 | bVar35) & 0x12) ^ 0x1b) + 0x80 |
           (-bVar35 ^ (byte)(int *)(unaff_RBP + 0x28)) & 0x4e;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x583ecbb7;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (char)iVar27 + (char)uVar1;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x1b) {
    plVar5 = (longlong *)
             (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2 & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)plVar5 ^ 0x6a2f9c75;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*plVar5 - 0x3a233ce2U ^ *(ulonglong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x6f) {
      *(byte *)(unaff_RBP + 0x74) = bVar35 + 0x7f ^ bVar35 | 3;
    }
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x69074f1a;
  }
  plVar5 = (longlong *)(unaff_RBP + 0x142);
  if (*(char *)plVar5 == -0x1a) {
    cVar11 = *(char *)(unaff_RBP + 0x26);
    puVar6 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
                         *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2 & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)puVar6 ^ 0x6a2f9c75;
    if (cVar11 == -0x71) {
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),(char)*puVar6);
    }
    if (cVar11 == -0x70) {
      puVar6 = (uint *)CONCAT62((int6)((ulonglong)puVar6 >> 0x10),(short)*puVar6);
    }
    if (cVar11 == -0x6f) {
      puVar6 = (uint *)(ulonglong)*puVar6;
    }
    if (cVar11 == -0x6e) {
      puVar6 = *(uint **)puVar6;
    }
    plVar5 = (longlong *)(unaff_RBP + 0x10e);
    *plVar5 = ((ulonglong)((longlong)puVar6 + -0x3a233ce2) ^ *(ulonglong *)(unaff_RBP + 0x143)) +
              *(longlong *)(unaff_RBP + 0xc3);
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'h') {
    uVar23 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
             *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2;
    cVar11 = *(char *)(unaff_RBP + 0x26);
    puVar34 = puVar3 + 1;
    if (cVar11 == -0x71) {
      cVar20 = (char)uVar23;
      cVar26 = -cVar20;
      uVar23 = CONCAT71((int7)(uVar23 >> 8),cVar26);
      *puVar3 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar20) * 0x800 |
                (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar26 < '\0') * 0x80 |
                (ulonglong)(cVar26 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(cVar26) & 1U) == 0) * 4 | (ulonglong)(cVar20 != '\0') |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      puVar34 = puVar3;
    }
    if (cVar11 == -0x70) {
      sVar8 = (short)uVar23;
      uVar22 = -sVar8;
      uVar23 = CONCAT62((int6)(uVar23 >> 0x10),uVar22);
      puVar17 = puVar34 + -1;
      puVar34 = puVar34 + -1;
      *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar8) * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar22 < 0) * 0x80 |
                 (ulonglong)(uVar22 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar8 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar11 == -0x6f) {
      iVar27 = (int)uVar23;
      uVar9 = -iVar27;
      uVar23 = (ulonglong)uVar9;
      puVar18 = (ulonglong *)((longlong)puVar34 + -8);
      puVar34 = (ulonglong *)((longlong)puVar34 + -8);
      *puVar18 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar27) * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar9 < 0) * 0x80 |
                 (ulonglong)(uVar9 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar27 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar11 == -0x6e) {
      bVar38 = uVar23 != 0;
      bVar39 = SBORROW8(0,uVar23);
      uVar23 = -uVar23;
      puVar19 = (ulonglong *)((longlong)puVar34 + -8);
      puVar34 = (ulonglong *)((longlong)puVar34 + -8);
      *puVar19 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar39 * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar23 < 0) * 0x80 |
                 (ulonglong)(uVar23 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar38 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar23 = uVar23 + 0x507c11ba;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar23;
    }
    else {
      uVar23 = uVar23 + 0x3a233ce2 ^ 0x6a2f9c75;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar23;
    }
  }
  cVar11 = (*(char *)(unaff_RBP + 0x5a) - 0x29U ^ 0xe2) + 0x6c;
  uVar29 = CONCAT71((int7)(uVar23 >> 8),cVar11);
  cVar26 = *(char *)(unaff_RBP + 0x26) + 'r';
  uVar23 = *(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143);
  uVar24 = uVar23 + 0x3a233ce2;
  puVar33 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
  puVar25 = (undefined8 *)(*puVar33 + unaff_RBP);
  uVar40 = ((uVar23 + 0x3a233db8 ^ 4) - 0x80 | 1 | CONCAT71((int7)((ulonglong)plVar5 >> 8),cVar26) |
           2) + 0x62;
  uVar41 = uVar24 & 0x68 | 0xf7;
  uVar36 = (ulonglong)puVar25 | 0xf;
  uVar23 = (1U - (longlong)puVar33 | uVar41) + 1 | uVar29;
  uVar32 = uVar41 - 0x28 ^ 0x1d;
  uVar41 = uVar36;
  puVar3 = puVar34;
  if (cVar11 == '\0') {
    puVar34[-1] = *puVar25;
    uVar23 = -uVar29;
    uVar41 = uVar36 & 0xcd;
    uVar32 = uVar32 + 0xca;
    puVar3 = puVar34 + -1;
    if (cVar26 == '\x01') {
      uVar23 = uVar23 | uVar36 & 4;
      uVar41 = puVar34[-1];
      in_NT = (uVar41 & 0x4000) != 0;
      bVar37 = (uVar41 & 0x400) != 0;
      in_IF = (uVar41 & 0x200) != 0;
      in_TF = (uVar41 & 0x100) != 0;
      in_AF = (uVar41 & 0x10) != 0;
      in_ID = (uVar41 & 0x200000) != 0;
      in_AC = (uVar41 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar21 = (char)uVar24;
      cVar20 = cVar21 + '\x01';
      uVar24 = CONCAT71((int7)(uVar24 >> 8),cVar20);
      puVar34[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar21,'\x01') * 0x800 |
                    (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar20 < '\0') * 0x80 | (ulonglong)(cVar20 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar20) & 1U) == 0) * 4 |
                    (ulonglong)((uVar41 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      uVar41 = (uVar36 & 4 ^ 0xd6) + 1;
      uVar32 = uVar32 ^ 0x1d;
      puVar3 = puVar34 + -1;
    }
  }
  if ((cVar11 == '\0') && (cVar26 == '\x02')) {
    uVar29 = *puVar3;
    in_NT = (uVar29 & 0x4000) != 0;
    bVar37 = (uVar29 & 0x400) != 0;
    in_IF = (uVar29 & 0x200) != 0;
    in_TF = (uVar29 & 0x100) != 0;
    in_AF = (uVar29 & 0x10) != 0;
    in_ID = (uVar29 & 0x200000) != 0;
    in_AC = (uVar29 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar8 = (short)uVar24;
    uVar22 = sVar8 + 1;
    uVar24 = CONCAT62((int6)(uVar24 >> 0x10),uVar22);
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar8,1) * 0x800 |
              (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((short)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar29 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((cVar11 == '\0') && (cVar26 == '\x03')) {
    uVar41 = *puVar3;
    in_NT = (uVar41 & 0x4000) != 0;
    bVar37 = (uVar41 & 0x400) != 0;
    in_IF = (uVar41 & 0x200) != 0;
    in_TF = (uVar41 & 0x100) != 0;
    in_AF = (uVar41 & 0x10) != 0;
    in_ID = (uVar41 & 0x200000) != 0;
    in_AC = (uVar41 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar27 = (int)uVar24;
    uVar9 = iVar27 + 1;
    uVar24 = (ulonglong)uVar9;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar27,1) * 0x800 |
              (ulonglong)bVar37 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((int)uVar9 < 0) * 0x80 | (ulonglong)(uVar9 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar41 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
    uVar23 = uVar23 ^ 0xf9 | 8;
    uVar41 = (ulonglong)puVar33 & 0x7fffffff | 0x400;
    uVar32 = (uVar32 & 0xffff | 0xf1) - 0x42;
  }
  if ((cVar11 == '\0') && (cVar26 == '\x04')) {
    uVar32 = uVar32 | 0x62;
    uVar23 = *puVar3;
    in_NT = (uVar23 & 0x4000) != 0;
    bVar37 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    in_ID = (uVar23 & 0x200000) != 0;
    in_AC = (uVar23 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar38 = SCARRY8(uVar24,1);
    uVar24 = uVar24 + 1;
    *puVar3 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar38 * 0x800 | (ulonglong)bVar37 * 0x400 |
              (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((longlong)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
    uVar23 = (longlong)puVar25 + 1U & uVar32;
    uVar41 = uVar41 | 6;
  }
  if (cVar11 == '\0') {
    uVar32 = uVar32 | 1;
    puVar25 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar25 >> 8),*(byte *)(unaff_RBP + 0xf1));
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar41 = (uVar32 ^ 0x87) - 2;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar24 + 0x507c11ba;
      uVar23 = 0x119;
    }
    else {
      uVar29 = uVar24 + 0x3a233ce2 ^ 0x6a2f9c75;
      uVar23 = (uVar32 + 0x68 ^ 0x68) + 0xca;
      uVar41 = (uVar32 | uVar29) + 8;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar29;
    }
  }
  puVar12 = (undefined8 *)(uVar23 + 0x80);
  uVar23 = unaff_RBP ^ 0x62;
  bVar35 = (*(char *)(unaff_RBP + 0x5a) - 0x29U ^ 0xe2) + 0xbe;
  puVar34 = puVar3;
  if (bVar35 == 0) {
    uVar40 = ~((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2);
    uVar23 = (longlong)puVar12 - (longlong)puVar25;
    puVar34 = puVar3 + -1;
    puVar3[-1] = (ulonglong)(in_NT & 1) * 0x4000 |
                 (ulonglong)SBORROW8((longlong)puVar12,(longlong)puVar25) * 0x800 |
                 (ulonglong)bVar37 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar23 < 0) * 0x80 |
                 (ulonglong)(uVar23 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 |
                 (ulonglong)(puVar12 < puVar25) | (ulonglong)(in_ID & 1) * 0x200000 |
                 (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                 (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar40 = uVar40 + 0x507c11ba;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar40;
      uVar23 = (unaff_RBP & 0x13 | 0xf1) & 0xc5 & uVar40;
    }
    else {
      uVar40 = uVar40 + 0x3a233ce2;
      uVar23 = ((unaff_RBP & 0x13) + 6 | uVar40) ^
               CONCAT71((int7)((ulonglong)puVar12 >> 8),*(byte *)(unaff_RBP + 0xf1));
      uVar40 = uVar40 ^ 0x6a2f9c75;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar40;
      puVar34 = puVar3 + -1;
    }
  }
  uVar29 = uVar40 + 0x12 | uVar40;
  uVar32 = (((((uVar29 + 0x44 | uVar40) & (ulonglong)bVar35 ^ uVar40 |
              ((((uVar29 ^ 0xfffffffffffffff4) & 0xd7 | 0x17) & 0x87) - uVar41) - 0x7fffffff) & 0xc5
             ^ 0xcd) - uVar40 & 4 | 0x71) + 0x1cd ^ 0xca) + ((uVar40 + 0x8c & 0x62) + 0xf7 & 0xc5);
  bVar35 = *(char *)(unaff_RBP + 0x5a) - 0x29U ^ 0xe2;
  uVar29 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143)) + 0x3a233ce2;
  cVar11 = *(char *)(unaff_RBP + 0x26) + 'r';
  uVar24 = 0xfb;
  puVar3 = puVar34;
  if (bVar35 == 0x68) {
    puVar34[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP);
    puVar3 = puVar34 + -1;
    if (cVar11 == '\x01') {
      uVar24 = puVar34[-1];
      cVar20 = (char)uVar29;
      cVar26 = cVar20 + -1;
      uVar29 = CONCAT71((int7)(uVar29 >> 8),cVar26);
      puVar34[-1] = (ulonglong)((uVar24 & 0x4000) != 0) * 0x4000 |
                    (ulonglong)SBORROW1(cVar20,'\x01') * 0x800 |
                    (ulonglong)((uVar24 & 0x400) != 0) * 0x400 |
                    (ulonglong)((uVar24 & 0x200) != 0) * 0x200 |
                    (ulonglong)((uVar24 & 0x100) != 0) * 0x100 | (ulonglong)(cVar26 < '\0') * 0x80 |
                    (ulonglong)(cVar26 == '\0') * 0x40 | (ulonglong)((uVar24 & 0x10) != 0) * 0x10 |
                    (ulonglong)((POPCOUNT(cVar26) & 1U) == 0) * 4 | (ulonglong)((uVar24 & 1) != 0) |
                    (ulonglong)((uVar24 & 0x200000) != 0) * 0x200000 |
                    (ulonglong)((uVar24 & 0x40000) != 0) * 0x40000;
      uVar24 = CONCAT71((int7)(uVar41 >> 8),cVar11) + 0xfa;
      puVar3 = puVar34 + -1;
    }
  }
  if ((bVar35 == 0x68) && (cVar11 == '\x02')) {
    uVar24 = uVar24 ^ 0x4e;
    uVar41 = *puVar3;
    sVar8 = (short)uVar29;
    uVar22 = sVar8 - 1;
    uVar29 = CONCAT62((int6)(uVar29 >> 0x10),uVar22);
    *puVar3 = (ulonglong)((uVar41 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW2(sVar8,1) * 0x800 |
              (ulonglong)((uVar41 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar41 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar41 & 0x100) != 0) * 0x100 | (ulonglong)((short)uVar22 < 0) * 0x80 |
              (ulonglong)(uVar22 == 0) * 0x40 | (ulonglong)((uVar41 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar41 & 1) != 0)
              | (ulonglong)((uVar41 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar41 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar35 == 0x68) && (cVar11 == '\x03')) {
    uVar41 = *puVar3;
    iVar27 = (int)uVar29;
    uVar9 = iVar27 - 1;
    uVar29 = (ulonglong)uVar9;
    *puVar3 = (ulonglong)((uVar41 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW4(iVar27,1) * 0x800 |
              (ulonglong)((uVar41 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar41 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar41 & 0x100) != 0) * 0x100 | (ulonglong)((int)uVar9 < 0) * 0x80 |
              (ulonglong)(uVar9 == 0) * 0x40 | (ulonglong)((uVar41 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar41 & 1) != 0) |
              (ulonglong)((uVar41 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar41 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar35 == 0x68) && (cVar11 == '\x04')) {
    uVar41 = *puVar3;
    bVar37 = SBORROW8(uVar29,1);
    uVar29 = uVar29 - 1;
    *puVar3 = (ulonglong)((uVar41 & 0x4000) != 0) * 0x4000 | (ulonglong)bVar37 * 0x800 |
              (ulonglong)((uVar41 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar41 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar41 & 0x100) != 0) * 0x100 | (ulonglong)((longlong)uVar29 < 0) * 0x80
              | (ulonglong)(uVar29 == 0) * 0x40 | (ulonglong)((uVar41 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar29 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar41 & 1) != 0)
              | (ulonglong)((uVar41 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar41 & 0x40000) != 0) * 0x40000;
    uVar24 = uVar24 + 0xf7;
  }
  if (bVar35 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(longlong *)(unaff_RBP + 0x16c) = uVar29 + 0x507c11ba;
      lVar31 = (uVar29 + 0x507c1205) - (longlong)(unaff_RBP + 0x16c);
    }
    else {
      lVar31 = -0xe1;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar29 + 0x3a233ce2 ^ 0x6a2f9c75;
    }
    uVar24 = lVar31 - 0xa9;
  }
  cVar11 = (*(char *)(unaff_RBP + 0x5a) - 0x29U ^ 0xe2) + 9;
  uVar41 = CONCAT71((int7)(uVar24 >> 8),cVar11);
  if (**(char **)(unaff_RBP + 0x15c) != '\0') {
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP) = *puVar3;
  }
  if ((cVar11 != '\0') && (*(char *)(unaff_RBP + 0x5a) != 'D')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar41 = *(longlong *)(unaff_RBP + 0x16c) - 0x507c11ba;
    }
    else {
      uVar41 = (*(ulonglong *)(unaff_RBP + 0x12a) ^ 0x6a2f9c75) - 0x3a233ce2;
    }
    cVar11 = *(char *)(unaff_RBP + 0x26);
    puVar34 = (ulonglong *)(*(ulonglong *)(unaff_RBP + 0x143) ^ 0x6a2f9c75);
    if (cVar11 == -0x71) {
      *(char *)puVar34 = (char)uVar41;
    }
    if (cVar11 == -0x70) {
      *(short *)puVar34 = (short)uVar41;
    }
    if (cVar11 == -0x6f) {
      *(int *)puVar34 = (int)uVar41;
      uVar41 = CONCAT71((int7)(uVar41 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar34 = (ulonglong *)((longlong)puVar34 + 4);
        *(undefined4 *)puVar34 = 0;
      }
    }
    if (cVar11 == -0x6e) {
      *puVar34 = uVar41;
    }
  }
  uVar22 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar22;
  uVar40 = (((((uVar23 | uVar32 ^ 0x4e) + 0x729 ^ uVar40 ^ ((uVar32 ^ 0xa9) & uVar40) + uVar40) -
             uVar40) + 0xffffff1a | 8) + 0x1c) - uVar41;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar40;
  uVar23 = (ulonglong)(((uint)uVar22 - *(int *)(unaff_RBP + 0x28)) + 0x625818e8);
  uVar2 = *(undefined8 *)(*(ulonglong *)(unaff_RBP + 0x9d) + (uVar23 & 0xffff) * 8);
  lVar31 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x19);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar31;
  *puVar3 = ((((*(ulonglong *)(unaff_RBP + 0x9d) & 0x17) + unaff_RBP ^ uVar23) - 0x392 &
             unaff_RBP + 0x28) - 0x13b | 0x87) ^ 0xffffffff80000000 | unaff_RBP;
  puVar3[-1] = 0x6bef4585;
  puVar3[-1] = lVar31;
  *puVar3 = *puVar3 ^ (ulonglong)puVar3 ^ *puVar3;
  *(undefined8 *)*puVar3 = uVar2;
  return (((uVar41 ^ uVar40) - lVar31 ^ 0xf) & 4) - 0xf1;
}

