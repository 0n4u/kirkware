/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8e59ff
 * RVA: 0xCE59FF
 * Ghidra symbol: FUN_1e5dd8e59ff
 * Signature: undefined FUN_1e5dd8e59ff(void)
 */

ulonglong FUN_1e5dd8e59ff(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  byte bVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong unaff_RBP;
  ulonglong unaff_RSI;
  ulonglong *puVar20;
  ulonglong uVar21;
  uint *puVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  byte *pbVar25;
  byte bVar26;
  uint uVar27;
  byte *pbVar28;
  char cVar29;
  ushort uVar30;
  longlong lVar31;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uStack_8;
  
  bVar32 = false;
  uVar6 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x15) ^ *(uint *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar6;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x767f64a4;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x34d95cd0;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + (char)uVar6 + (char)uVar1;
  uVar6 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1d) - *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar6;
  puVar22 = (uint *)(unaff_RBP + 0x77);
  *puVar22 = *puVar22 & 0x584f071b;
  bVar12 = (char)uVar6 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x46dde78e;
  bVar26 = bVar12 & 0xf ^ 0x93;
  *(byte *)(unaff_RBP + 0x142) = bVar12 >> 4 ^ 0x3d;
  *(byte *)(unaff_RBP + 0x26) = bVar26;
  uVar23 = ((ulonglong)puVar22 & 0x94) + 0xd7 & 0xd1;
  uVar24 = (uVar23 | (((unaff_RBP + 0x22 & (ulonglong)uVar6 & 0xf1) + 0x200 | 0x1b) & 0x70 | 0x62 |
                     unaff_RBP) ^ 0x5a |
           ((((((((unaff_RSI & 0x70) + 0xcd ^ 0x42) - 0xfd & 0x1c7 | 0x22) & 0xfd) * -2 + 0x9b &
              0x80) - 0x107 | 1) ^ 0x7fffffff | 0xffff) ^ 0xf7) + 0x49 ^ 0x62) + 0xd7;
  uVar27 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 9) - *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar27;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x8eb723;
  uVar10 = (uVar24 ^ 0xf0) - (ulonglong)uVar27 & (ulonglong)uVar27;
  uVar6 = *(uint *)(unaff_RBP + 0x10);
  uVar23 = (unaff_RBP + 0xd9 | 0x68) + 0x800 & uVar24 & 0xf9 &
           (((uVar23 | 0x18) ^ ((unaff_RBP + 0x142 | (ulonglong)bVar26) + 0x6c | 1) - 0x1d ^ 0xf9) +
            0x1d ^ uVar24 & 0xf9) ^ uVar10;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x367e483f;
  uVar10 = ((uVar24 & 0xd6 ^ uVar10 ^ 0xf7) - 0x7fffffe2 & uVar23) - 0x7fffffff;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar27 ^ uVar6) ^ 0x7aae744e ^ *(ulonglong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  if (*(char *)(unaff_RBP + 0x142) == '?') {
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
    uVar10 = (ulonglong)bVar12;
    puVar22 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e) & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar22 + 0x33ba54;
    if (bVar12 == 1) {
      puVar22 = (uint *)CONCAT71((int7)((ulonglong)puVar22 >> 8),(char)*puVar22);
    }
    if (bVar12 == 2) {
      puVar22 = (uint *)CONCAT62((int6)((ulonglong)puVar22 >> 0x10),(short)*puVar22);
    }
    if (bVar12 == 3) {
      puVar22 = (uint *)(ulonglong)*puVar22;
    }
    if (bVar12 == 4) {
      puVar22 = *(uint **)puVar22;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar22 ^ 0x7aae744e ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  puVar8 = (undefined1 *)(unaff_RBP + 0x74);
  *puVar8 = 0;
  pbVar28 = (byte *)(unaff_RBP + 0x142);
  if (*pbVar28 == 0x3c) {
    puVar9 = (ulonglong *)
             (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e) & 0xffff) + unaff_RBP);
    *(ulonglong **)(unaff_RBP + 0x143) = puVar9 + 0x19dd2a;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar9 ^ 0x7aae744e ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    pbVar28 = (byte *)(unaff_RBP + 0x26);
    bVar12 = (byte)*(undefined8 *)pbVar28 ^ 0x93;
    puVar8 = (undefined1 *)(ulonglong)bVar12;
    if (bVar12 == 3) {
      bVar12 = ((char)uVar23 - 0x40U | 0x1a) & 0x91 | 3;
      puVar8 = (undefined1 *)(ulonglong)bVar12;
      pbVar28 = (byte *)(unaff_RBP + 0x74);
      *pbVar28 = bVar12;
    }
  }
  pbVar25 = (byte *)(((uVar10 | (ulonglong)puVar8) & 0x78) + 0x80);
  puVar9 = (ulonglong *)register0x00000020;
  if (*(char *)(unaff_RBP + 0x5a) == '\r') {
    uVar23 = ~(*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e);
    uVar10 = (longlong)pbVar28 - (longlong)pbVar25;
    puVar9 = &uStack_8;
    uStack_8 = (ulonglong)(in_NT & 1) * 0x4000 |
               (ulonglong)SBORROW8((longlong)pbVar28,(longlong)pbVar25) * 0x800 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((longlong)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4
               | (ulonglong)(pbVar28 < pbVar25) | (ulonglong)(in_ID & 1) * 0x200000 |
               (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
               (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar23 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar23 ^ 0x7a609d1e;
      puVar9 = &uStack_8;
    }
  }
  bVar26 = *(byte *)(unaff_RBP + 0x5a) ^ 0x4f;
  uVar10 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e;
  bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
  puVar20 = puVar9;
  if (bVar26 == 0x94) {
    puVar9[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP);
    puVar20 = puVar9 + -1;
    if (bVar12 == 1) {
      uVar23 = puVar9[-1];
      in_NT = (uVar23 & 0x4000) != 0;
      bVar32 = (uVar23 & 0x400) != 0;
      in_IF = (uVar23 & 0x200) != 0;
      in_TF = (uVar23 & 0x100) != 0;
      in_AF = (uVar23 & 0x10) != 0;
      in_ID = (uVar23 & 0x200000) != 0;
      in_AC = (uVar23 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar4 = (char)uVar10;
      cVar29 = cVar4 + '\x01';
      uVar10 = CONCAT71((int7)(uVar10 >> 8),cVar29);
      puVar9[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar4,'\x01') * 0x800 |
                   (ulonglong)bVar32 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
                   (ulonglong)(cVar29 < '\0') * 0x80 | (ulonglong)(cVar29 == '\0') * 0x40 |
                   (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar29) & 1U) == 0) * 4 |
                   (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                   (ulonglong)in_AC * 0x40000;
      puVar20 = puVar9 + -1;
    }
  }
  if ((bVar26 == 0x94) && (bVar12 == 2)) {
    uVar23 = *puVar20;
    in_NT = (uVar23 & 0x4000) != 0;
    bVar32 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    in_ID = (uVar23 & 0x200000) != 0;
    in_AC = (uVar23 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar5 = (short)uVar10;
    uVar30 = sVar5 + 1;
    uVar10 = CONCAT62((int6)(uVar10 >> 0x10),uVar30);
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar5,1) * 0x800 |
               (ulonglong)bVar32 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar30 < 0) * 0x80 | (ulonglong)(uVar30 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar30 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar26 == 0x94) && (bVar12 == 3)) {
    uVar23 = *puVar20;
    in_NT = (uVar23 & 0x4000) != 0;
    bVar32 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    in_ID = (uVar23 & 0x200000) != 0;
    in_AC = (uVar23 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar7 = (int)uVar10;
    uVar6 = iVar7 + 1;
    uVar10 = (ulonglong)uVar6;
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar7,1) * 0x800 |
               (ulonglong)bVar32 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar6 < 0) * 0x80 | (ulonglong)(uVar6 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar26 == 0x94) && (bVar12 == 4)) {
    uVar23 = *puVar20;
    in_NT = (uVar23 & 0x4000) != 0;
    bVar32 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    in_ID = (uVar23 & 0x200000) != 0;
    in_AC = (uVar23 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar33 = SCARRY8(uVar10,1);
    uVar10 = uVar10 + 1;
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar33 * 0x800 | (ulonglong)bVar32 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar26 == 0x94) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar10 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar10 ^ 0x7a609d1e;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -0x6e) {
    uVar10 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
             *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e;
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
    if (bVar12 == 1) {
      cVar4 = (char)uVar10;
      cVar29 = -cVar4;
      uVar10 = CONCAT71((int7)(uVar10 >> 8),cVar29);
      puVar13 = puVar20 + -1;
      puVar20 = puVar20 + -1;
      *puVar13 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar4) * 0x800 |
                 (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar29 < '\0') * 0x80 |
                 (ulonglong)(cVar29 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar29) & 1U) == 0) * 4 | (ulonglong)(cVar4 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar12 == 2) {
      sVar5 = (short)uVar10;
      uVar30 = -sVar5;
      uVar10 = CONCAT62((int6)(uVar10 >> 0x10),uVar30);
      puVar14 = puVar20 + -1;
      puVar20 = puVar20 + -1;
      *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar5) * 0x800 |
                 (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar30 < 0) * 0x80 |
                 (ulonglong)(uVar30 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar30 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar5 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar12 == 3) {
      iVar7 = (int)uVar10;
      uVar6 = -iVar7;
      uVar10 = (ulonglong)uVar6;
      puVar15 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar7) * 0x800 |
                 (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar6 < 0) * 0x80 |
                 (ulonglong)(uVar6 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar12 == 4) {
      bVar33 = uVar10 != 0;
      bVar34 = SBORROW8(0,uVar10);
      uVar10 = -uVar10;
      puVar16 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar34 * 0x800 |
                 (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar10 < 0) * 0x80 |
                 (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar33 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar10 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar10 ^ 0x7a609d1e;
    }
  }
  bVar12 = *(byte *)(unaff_RBP + 0x5a) ^ 0x4f;
  bVar26 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
  uVar10 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e;
  puVar9 = puVar20;
  if (bVar12 == 0x68) {
    puVar20[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP);
    puVar9 = puVar20 + -1;
    if (bVar26 == 1) {
      uVar23 = puVar20[-1];
      in_NT = (uVar23 & 0x4000) != 0;
      bVar32 = (uVar23 & 0x400) != 0;
      in_IF = (uVar23 & 0x200) != 0;
      in_TF = (uVar23 & 0x100) != 0;
      in_AF = (uVar23 & 0x10) != 0;
      in_ID = (uVar23 & 0x200000) != 0;
      in_AC = (uVar23 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar4 = (char)uVar10;
      cVar29 = cVar4 + -1;
      uVar10 = CONCAT71((int7)(uVar10 >> 8),cVar29);
      puVar20[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar4,'\x01') * 0x800 |
                    (ulonglong)bVar32 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar29 < '\0') * 0x80 | (ulonglong)(cVar29 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar29) & 1U) == 0) * 4 |
                    (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar9 = puVar20 + -1;
    }
  }
  if ((bVar12 == 0x68) && (bVar26 == 2)) {
    uVar23 = *puVar9;
    in_NT = (uVar23 & 0x4000) != 0;
    bVar32 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    in_ID = (uVar23 & 0x200000) != 0;
    in_AC = (uVar23 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar5 = (short)uVar10;
    uVar30 = sVar5 - 1;
    uVar10 = CONCAT62((int6)(uVar10 >> 0x10),uVar30);
    *puVar9 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar5,1) * 0x800 |
              (ulonglong)bVar32 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((short)uVar30 < 0) * 0x80 | (ulonglong)(uVar30 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar30 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((bVar12 == 0x68) && (bVar26 == 3)) {
    uVar23 = *puVar9;
    in_NT = (uVar23 & 0x4000) != 0;
    bVar32 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    in_ID = (uVar23 & 0x200000) != 0;
    in_AC = (uVar23 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar7 = (int)uVar10;
    uVar6 = iVar7 - 1;
    uVar10 = (ulonglong)uVar6;
    *puVar9 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar7,1) * 0x800 |
              (ulonglong)bVar32 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((int)uVar6 < 0) * 0x80 | (ulonglong)(uVar6 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if ((bVar12 == 0x68) && (bVar26 == 4)) {
    uVar23 = *puVar9;
    in_NT = (uVar23 & 0x4000) != 0;
    bVar32 = (uVar23 & 0x400) != 0;
    in_IF = (uVar23 & 0x200) != 0;
    in_TF = (uVar23 & 0x100) != 0;
    in_AF = (uVar23 & 0x10) != 0;
    in_ID = (uVar23 & 0x200000) != 0;
    in_AC = (uVar23 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar33 = SBORROW8(uVar10,1);
    uVar10 = uVar10 - 1;
    *puVar9 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar33 * 0x800 | (ulonglong)bVar32 * 0x400 |
              (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
              (ulonglong)((longlong)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
              (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 |
              (ulonglong)((uVar23 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
              (ulonglong)in_AC * 0x40000;
  }
  if (bVar12 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar10 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar10 ^ 0x7a609d1e;
    }
  }
  puVar20 = puVar9 + 1;
  cVar29 = *(char *)(unaff_RBP + 0x5a);
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16) != '\0') {
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP) = *puVar9;
  }
  if ((cVar29 != -0x48) && (*(char *)(unaff_RBP + 0x5a) != -0x4a)) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar10 = *(longlong *)(unaff_RBP + 0x16c) + 0x3bff7cee;
    }
    else {
      uVar10 = *(ulonglong *)(unaff_RBP + 0x12a) ^ 0x7a609d1e;
    }
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    puVar11 = (ulonglong *)(lVar2 + -0xcee950);
    if (bVar12 == 1) {
      *(char *)puVar11 = (char)uVar10;
    }
    if (bVar12 == 2) {
      *(short *)puVar11 = (short)uVar10;
    }
    if (bVar12 == 3) {
      *(int *)puVar11 = (int)uVar10;
      uVar10 = CONCAT71((int7)(uVar10 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar11 = (ulonglong *)(lVar2 + -0xcee94c);
        *(undefined4 *)puVar11 = 0;
      }
    }
    if (bVar12 == 4) {
      *puVar11 = uVar10;
    }
  }
  uVar6 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) ^ *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar6;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x5d280457;
  bVar12 = (byte)uVar6;
  *(byte *)(unaff_RBP + 0x142) = bVar12 >> 4 ^ 0x3d;
  *(byte *)(unaff_RBP + 0x26) = bVar12 & 0xf ^ 0x93;
  uVar6 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x11) ^ *(uint *)(unaff_RBP + 0x28) ^
          *(uint *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar6;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x4fbdce8b;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x8c82d7f;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) - ((byte)uVar6 ^ (byte)uVar1);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x350f82de;
  uVar6 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x17) + *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar6;
  iVar7 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x87c48b8;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar6 - iVar7) ^ 0x7aae744e ^ *(ulonglong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  if (*(char *)(unaff_RBP + 0x142) == '?') {
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
    puVar22 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e) & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar22 + 0x33ba54;
    if (bVar12 == 1) {
      puVar22 = (uint *)CONCAT71((int7)((ulonglong)puVar22 >> 8),(char)*puVar22);
    }
    if (bVar12 == 2) {
      puVar22 = (uint *)CONCAT62((int6)((ulonglong)puVar22 >> 0x10),(short)*puVar22);
    }
    if (bVar12 == 3) {
      puVar22 = (uint *)(ulonglong)*puVar22;
    }
    if (bVar12 == 4) {
      puVar22 = *(uint **)puVar22;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar22 ^ 0x7aae744e ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  uVar10 = unaff_RBP + 0x28;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '<') {
    puVar11 = (ulonglong *)
              (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                 *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e) & 0xffff) + unaff_RBP);
    *(ulonglong **)(unaff_RBP + 0x143) = puVar11 + 0x19dd2a;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar11 ^ 0x7aae744e ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x70) {
      *(byte *)(unaff_RBP + 0x74) = (byte)(int *)(unaff_RBP + 0x10) | 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -0x6e) {
    uVar23 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
             *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e;
    bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
    puVar20 = puVar9 + 1;
    if (bVar12 == 1) {
      cVar4 = (char)uVar23;
      cVar29 = -cVar4;
      uVar23 = CONCAT71((int7)(uVar23 >> 8),cVar29);
      *puVar9 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar4) * 0x800 |
                (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar29 < '\0') * 0x80 |
                (ulonglong)(cVar29 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(cVar29) & 1U) == 0) * 4 | (ulonglong)(cVar4 != '\0') |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      puVar20 = puVar9;
    }
    if (bVar12 == 2) {
      sVar5 = (short)uVar23;
      uVar30 = -sVar5;
      uVar23 = CONCAT62((int6)(uVar23 >> 0x10),uVar30);
      puVar17 = puVar20 + -1;
      puVar20 = puVar20 + -1;
      *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar5) * 0x800 |
                 (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar30 < 0) * 0x80 |
                 (ulonglong)(uVar30 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar30 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar5 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar12 == 3) {
      iVar7 = (int)uVar23;
      uVar6 = -iVar7;
      uVar23 = (ulonglong)uVar6;
      puVar18 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar18 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar7) * 0x800 |
                 (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar6 < 0) * 0x80 |
                 (ulonglong)(uVar6 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (bVar12 == 4) {
      bVar33 = uVar23 != 0;
      bVar34 = SBORROW8(0,uVar23);
      uVar23 = -uVar23;
      puVar19 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar19 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar34 * 0x800 |
                 (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar23 < 0) * 0x80 |
                 (ulonglong)(uVar23 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar23 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar33 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    uVar10 = CONCAT71((int7)(uVar10 >> 8),*(byte *)(unaff_RBP + 0xf1));
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar23 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar23 ^ 0x7a609d1e;
    }
  }
  uVar23 = unaff_RBP - 0x48;
  puVar9 = puVar20;
  if (*(char *)(unaff_RBP + 0x5a) == '\r') {
    uVar21 = ~(*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
               *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e);
    uVar24 = uVar23 - uVar10;
    puVar9 = (ulonglong *)((longlong)puVar20 + -8);
    *(ulonglong *)((longlong)puVar20 + -8) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar23,uVar10) * 0x800 |
         (ulonglong)bVar32 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100
         | (ulonglong)((longlong)uVar24 < 0) * 0x80 | (ulonglong)(uVar24 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar24 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar23 < uVar10) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar21 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar21 ^ 0x7a609d1e;
      puVar9 = (ulonglong *)((longlong)puVar20 + -8);
    }
  }
  bVar26 = *(byte *)(unaff_RBP + 0x5a) ^ 0x4f;
  uVar10 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e;
  bVar12 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
  puVar20 = puVar9;
  if (bVar26 == 0x68) {
    puVar9[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
    puVar20 = puVar9 + -1;
    if (bVar12 == 1) {
      uVar23 = puVar9[-1];
      cVar4 = (char)uVar10;
      cVar29 = cVar4 + -1;
      uVar10 = CONCAT71((int7)(uVar10 >> 8),cVar29);
      puVar9[-1] = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 |
                   (ulonglong)SBORROW1(cVar4,'\x01') * 0x800 |
                   (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
                   (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
                   (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)(cVar29 < '\0') * 0x80 |
                   (ulonglong)(cVar29 == '\0') * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
                   (ulonglong)((POPCOUNT(cVar29) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0) |
                   (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
                   (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
      puVar20 = puVar9 + -1;
    }
  }
  if ((bVar26 == 0x68) && (bVar12 == 2)) {
    uVar23 = *puVar20;
    sVar5 = (short)uVar10;
    uVar30 = sVar5 - 1;
    uVar10 = CONCAT62((int6)(uVar10 >> 0x10),uVar30);
    *puVar20 = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW2(sVar5,1) * 0x800 |
               (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)((short)uVar30 < 0) * 0x80 |
               (ulonglong)(uVar30 == 0) * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar30 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0)
               | (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar26 == 0x68) && (bVar12 == 3)) {
    uVar23 = *puVar20;
    iVar7 = (int)uVar10;
    uVar6 = iVar7 - 1;
    uVar10 = (ulonglong)uVar6;
    *puVar20 = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 | (ulonglong)SBORROW4(iVar7,1) * 0x800 |
               (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)((int)uVar6 < 0) * 0x80 |
               (ulonglong)(uVar6 == 0) * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0)
               | (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar26 == 0x68) && (bVar12 == 4)) {
    uVar23 = *puVar20;
    bVar32 = SBORROW8(uVar10,1);
    uVar10 = uVar10 - 1;
    *puVar20 = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 | (ulonglong)bVar32 * 0x800 |
               (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
               (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
               (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)((longlong)uVar10 < 0) * 0x80
               | (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
               (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0)
               | (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
               (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
  }
  if (bVar26 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar10 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar10 ^ 0x7a609d1e;
    }
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x7695b58b;
  bVar12 = *(byte *)(unaff_RBP + 0x5a) ^ 0x4f;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + -0x7695b58b;
  bVar26 = *(byte *)(unaff_RBP + 0x26) ^ 0x93;
  uVar10 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x7aae744e;
  puVar9 = puVar20;
  if (bVar12 == 0x94) {
    puVar20[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
    puVar9 = puVar20 + -1;
    if (bVar26 == 1) {
      uVar23 = puVar20[-1];
      cVar4 = (char)uVar10;
      cVar29 = cVar4 + '\x01';
      uVar10 = CONCAT71((int7)(uVar10 >> 8),cVar29);
      puVar20[-1] = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 |
                    (ulonglong)SCARRY1(cVar4,'\x01') * 0x800 |
                    (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
                    (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
                    (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)(cVar29 < '\0') * 0x80 |
                    (ulonglong)(cVar29 == '\0') * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
                    (ulonglong)((POPCOUNT(cVar29) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0) |
                    (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
                    (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
      puVar9 = puVar20 + -1;
    }
  }
  if ((bVar12 == 0x94) && (bVar26 == 2)) {
    uVar23 = *puVar9;
    sVar5 = (short)uVar10;
    uVar30 = sVar5 + 1;
    uVar10 = CONCAT62((int6)(uVar10 >> 0x10),uVar30);
    *puVar9 = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 | (ulonglong)SCARRY2(sVar5,1) * 0x800 |
              (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)((short)uVar30 < 0) * 0x80 |
              (ulonglong)(uVar30 == 0) * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar30 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0)
              | (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar12 == 0x94) && (bVar26 == 3)) {
    uVar23 = *puVar9;
    iVar7 = (int)uVar10;
    uVar6 = iVar7 + 1;
    uVar10 = (ulonglong)uVar6;
    *puVar9 = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 | (ulonglong)SCARRY4(iVar7,1) * 0x800 |
              (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)((int)uVar6 < 0) * 0x80 |
              (ulonglong)(uVar6 == 0) * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0) |
              (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
  }
  if ((bVar12 == 0x94) && (bVar26 == 4)) {
    uVar23 = *puVar9;
    bVar32 = SCARRY8(uVar10,1);
    uVar10 = uVar10 + 1;
    *puVar9 = (ulonglong)((uVar23 & 0x4000) != 0) * 0x4000 | (ulonglong)bVar32 * 0x800 |
              (ulonglong)((uVar23 & 0x400) != 0) * 0x400 |
              (ulonglong)((uVar23 & 0x200) != 0) * 0x200 |
              (ulonglong)((uVar23 & 0x100) != 0) * 0x100 | (ulonglong)((longlong)uVar10 < 0) * 0x80
              | (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)((uVar23 & 0x10) != 0) * 0x10 |
              (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 | (ulonglong)((uVar23 & 1) != 0)
              | (ulonglong)((uVar23 & 0x200000) != 0) * 0x200000 |
              (ulonglong)((uVar23 & 0x40000) != 0) * 0x40000;
  }
  if (bVar12 == 0x94) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar10 - 0x3bff7cee;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar10 ^ 0x7a609d1e;
    }
  }
  uVar10 = *puVar9;
  cVar29 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x5cfb8cfe;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x78b132cb;
  }
  if (cVar29 != '\0') {
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) = uVar10;
  }
  uVar10 = 0;
  if ((*(char *)(unaff_RBP + 0x5a) != -0x48) && (*(char *)(unaff_RBP + 0x5a) != -0x4a)) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      puVar20 = (ulonglong *)(unaff_RBP + 0x16c);
      uVar23 = *puVar20 + 0x3bff7cee;
    }
    else {
      puVar20 = (ulonglong *)(unaff_RBP + 0x12a);
      uVar23 = *puVar20 ^ 0x7a609d1e;
    }
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    uVar24 = unaff_RBP + 0x147 + lVar2 | 0x94;
    uVar10 = 0;
    puVar11 = (ulonglong *)(lVar2 + -0xcee950);
    lVar31 = 0x842;
    uVar21 = CONCAT71((int7)(unaff_RBP + 0x26 >> 8),*(undefined1 *)(unaff_RBP + 0x26)) ^ 0x93;
    cVar29 = (char)uVar21;
    if (cVar29 == '\x01') {
      *(char *)puVar11 = (char)uVar23;
      lVar31 = lVar2 + -0xcee10a + (longlong)puVar20;
      uVar24 = uVar24 + 0x62;
    }
    if (cVar29 == '\x02') {
      *(short *)puVar11 = (short)uVar23;
    }
    if (cVar29 == '\x03') {
      *(int *)puVar11 = (int)uVar23;
      uVar24 = lVar31 - uVar23 & (uVar24 | uVar21) ^ 0x7d;
      uVar10 = -uVar24 - uVar23 & 0x1d;
      cVar4 = *(char *)(unaff_RBP + 0x74);
      uVar23 = CONCAT71((int7)(uVar23 >> 8),cVar4);
      if (cVar4 != '\0') {
        puVar11 = (ulonglong *)(lVar2 + -0xcee94c);
        *(undefined4 *)puVar11 = 0;
        uVar10 = (uVar10 - 0x80000000 & uVar24 & 0xffffffff80000000 & unaff_RBP + 0x74) - 0xcd |
                 0x7fffffff;
      }
    }
    if (cVar29 == '\x04') {
      uVar10 = uVar10 | 0xcd;
      *puVar11 = uVar23;
    }
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x38dd54c7;
  uVar30 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x12);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar30;
  uVar3 = *(undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)(uVar30 + 0xbf3c0bc2) & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  puVar9[-1] = 0x33ff03f2;
  puVar9[-2] = uVar3;
  puVar9[-1] = puVar9[-2];
  *puVar9 = puVar9[-1];
  return uVar10;
}

