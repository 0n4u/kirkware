/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8bc2d8
 * RVA: 0xCBC2D8
 * Ghidra symbol: FUN_1e5dd8bc2d8
 * Signature: undefined FUN_1e5dd8bc2d8(void)
 */

undefined8 FUN_1e5dd8bc2d8(undefined8 param_1,undefined8 param_2,char param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint3 uVar5;
  byte bVar6;
  ushort uVar8;
  uint uVar10;
  ulonglong unaff_RBX;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong *puVar20;
  ulonglong *puVar21;
  ulonglong *puVar22;
  ulonglong *puVar23;
  ulonglong *puVar24;
  longlong unaff_RBP;
  longlong *unaff_RDI;
  char cVar25;
  byte bVar26;
  short sVar27;
  ushort uVar28;
  uint uVar29;
  longlong unaff_R12;
  ulonglong uVar30;
  ulonglong *puVar31;
  bool bVar32;
  bool bVar33;
  byte bVar34;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar35;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  undefined8 uStack_8;
  byte bVar7;
  ushort uVar9;
  uint uVar11;
  
  bVar35 = false;
  uVar30 = unaff_R12 - *unaff_RDI;
  if (param_3 == '\0') {
    register0x00000020 = (BADSPACEBASE *)&uStack_8;
    uStack_8 = *(undefined8 *)
                ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16) + unaff_RBP);
  }
  cVar1 = *(char *)(unaff_RBP + 0x26);
  bVar26 = (byte)uVar30;
  if ((param_3 == '\0') && (cVar1 == -0x17)) {
    uVar36 = *(ulonglong *)register0x00000020;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar35 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = bVar26 & 0x1f;
    bVar7 = (byte)unaff_RBX;
    bVar6 = bVar7 >> bVar34;
    unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),bVar6);
    bVar33 = (uVar30 & 0x1f) == 0;
    bVar32 = (uVar30 & 0x1f) != 0;
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 | (ulonglong)(byte)((bVar34 != 1) * ((char)bVar7 < '\0')) * 0x800
         | (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)(!bVar32 && (uVar36 & 0x80) != 0 || bVar32 && (char)bVar6 < '\0') * 0x80 |
         (ulonglong)(!bVar32 && (uVar36 & 0x40) != 0 || bVar32 && bVar6 == 0) * 0x40 |
         (ulonglong)in_AF * 0x10 |
         (ulonglong)(!bVar32 && (uVar36 & 4) != 0 || bVar32 && (POPCOUNT(bVar6) & 1U) == 0) * 4 |
         (ulonglong)
         (byte)(bVar33 * ((uVar36 & 1) != 0) | !bVar33 * ((bVar7 >> bVar34 - 1 & 1) != 0)) |
         (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  if ((param_3 == '\0') && (cVar1 == -0x16)) {
    uVar36 = *(ulonglong *)register0x00000020;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar35 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = bVar26 & 0x1f;
    uVar9 = (ushort)unaff_RBX;
    uVar8 = uVar9 >> bVar34;
    unaff_RBX = CONCAT62((int6)(unaff_RBX >> 0x10),uVar8);
    bVar33 = (uVar30 & 0x1f) == 0;
    bVar32 = (uVar30 & 0x1f) != 0;
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 | (ulonglong)(byte)((bVar34 != 1) * ((short)uVar9 < 0)) * 0x800 |
         (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)(!bVar32 && (uVar36 & 0x80) != 0 || bVar32 && (short)uVar8 < 0) * 0x80 |
         (ulonglong)(!bVar32 && (uVar36 & 0x40) != 0 || bVar32 && uVar8 == 0) * 0x40 |
         (ulonglong)in_AF * 0x10 |
         (ulonglong)(!bVar32 && (uVar36 & 4) != 0 || bVar32 && (POPCOUNT(uVar8 & 0xff) & 1U) == 0) *
         4 | (ulonglong)
             (byte)(bVar33 * ((uVar36 & 1) != 0) | !bVar33 * ((uVar9 >> bVar34 - 1 & 1) != 0)) |
         (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  if ((param_3 == '\0') && (cVar1 == -0x15)) {
    uVar36 = *(ulonglong *)register0x00000020;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar35 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = bVar26 & 0x1f;
    uVar11 = (uint)unaff_RBX;
    uVar10 = uVar11 >> bVar34;
    unaff_RBX = (ulonglong)uVar10;
    bVar33 = (uVar30 & 0x1f) == 0;
    bVar32 = (uVar30 & 0x1f) != 0;
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 | (ulonglong)(byte)((bVar34 != 1) * ((int)uVar11 < 0)) * 0x800 |
         (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)(!bVar32 && (uVar36 & 0x80) != 0 || bVar32 && (int)uVar10 < 0) * 0x80 |
         (ulonglong)(!bVar32 && (uVar36 & 0x40) != 0 || bVar32 && uVar10 == 0) * 0x40 |
         (ulonglong)in_AF * 0x10 |
         (ulonglong)(!bVar32 && (uVar36 & 4) != 0 || bVar32 && (POPCOUNT(uVar10 & 0xff) & 1U) == 0)
         * 4 | (ulonglong)
               (byte)(bVar33 * ((uVar36 & 1) != 0) | !bVar33 * ((uVar11 >> bVar34 - 1 & 1) != 0)) |
         (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  uVar36 = unaff_RBX;
  if ((param_3 == '\0') && (cVar1 == -0x14)) {
    uVar37 = *(ulonglong *)register0x00000020;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar26 = bVar26 & 0x3f;
    uVar36 = unaff_RBX >> bVar26;
    bVar33 = (uVar30 & 0x3f) == 0;
    bVar32 = (uVar30 & 0x3f) != 0;
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 |
         (ulonglong)(byte)((bVar26 != 1) * ((longlong)unaff_RBX < 0)) * 0x800 |
         (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)(!bVar32 && (uVar37 & 0x80) != 0 || bVar32 && (longlong)uVar36 < 0) * 0x80 |
         (ulonglong)(!bVar32 && (uVar37 & 0x40) != 0 || bVar32 && uVar36 == 0) * 0x40 |
         (ulonglong)in_AF * 0x10 |
         (ulonglong)(!bVar32 && (uVar37 & 4) != 0 || bVar32 && (POPCOUNT(uVar36 & 0xff) & 1U) == 0)
         * 4 | (ulonglong)
               (byte)(bVar33 * ((uVar37 & 1) != 0) | !bVar33 * ((unaff_RBX >> bVar26 - 1 & 1) != 0))
         | (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  if (param_3 == '\0') {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar36 ^ 0x7a12c66a;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar36 - 0x4ba1e455;
    }
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x3756b5a0;
  cVar1 = *(char *)(unaff_RBP + 0x5a);
  uVar36 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4ba1e455;
  uVar30 = *(longlong *)(unaff_RBP + 0x3c) - *(longlong *)(unaff_RBP + 0xc3);
  if (cVar1 == '\"') {
    puVar12 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar12 = *(undefined8 *)
                ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16) + unaff_RBP);
  }
  cVar2 = *(char *)(unaff_RBP + 0x26);
  bVar26 = (byte)uVar30;
  if ((cVar1 == '\"') && (cVar2 == -0x17)) {
    uVar37 = *(ulonglong *)register0x00000020;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    bVar32 = (uVar37 & 1) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = (bVar26 & 0x1f) % 9;
    uVar8 = CONCAT11(bVar32,(char)uVar36);
    uVar8 = uVar8 << bVar34 | uVar8 >> 9 - bVar34;
    cVar25 = (char)uVar8;
    uVar36 = CONCAT71((int7)(uVar36 >> 8),cVar25);
    bVar6 = (bVar34 == 0) * bVar32 | (bVar34 != 0) * ((uVar8 & 0x100) != 0);
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 |
         (ulonglong)
         (byte)((bVar34 == 1) * (bVar6 ^ cVar25 < '\0') | (bVar34 != 1) * ((uVar37 & 0x800) != 0)) *
         0x800 | (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)((uVar37 & 0x80) != 0) * 0x80 | (ulonglong)((uVar37 & 0x40) != 0) * 0x40 |
         (ulonglong)in_AF * 0x10 | (ulonglong)((uVar37 & 4) != 0) * 4 | (ulonglong)bVar6 |
         (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  if ((cVar1 == '\"') && (cVar2 == -0x16)) {
    uVar37 = *(ulonglong *)register0x00000020;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    bVar32 = (uVar37 & 1) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = (bVar26 & 0x1f) % 0x11;
    uVar5 = CONCAT12(bVar32,(short)uVar36);
    uVar10 = (uint)uVar5 << bVar34 | (uint)(uVar5 >> 0x11 - bVar34);
    sVar27 = (short)uVar10;
    uVar36 = CONCAT62((int6)(uVar36 >> 0x10),sVar27);
    bVar6 = (bVar34 == 0) * bVar32 | (bVar34 != 0) * ((uVar10 & 0x10000) != 0);
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 |
         (ulonglong)
         (byte)((bVar34 == 1) * (bVar6 ^ sVar27 < 0) | (bVar34 != 1) * ((uVar37 & 0x800) != 0)) *
         0x800 | (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)((uVar37 & 0x80) != 0) * 0x80 | (ulonglong)((uVar37 & 0x40) != 0) * 0x40 |
         (ulonglong)in_AF * 0x10 | (ulonglong)((uVar37 & 4) != 0) * 4 | (ulonglong)bVar6 |
         (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  if ((cVar1 == '\"') && (cVar2 == -0x15)) {
    uVar38 = *(ulonglong *)register0x00000020;
    in_NT = (uVar38 & 0x4000) != 0;
    bVar35 = (uVar38 & 0x400) != 0;
    in_IF = (uVar38 & 0x200) != 0;
    in_TF = (uVar38 & 0x100) != 0;
    in_AF = (uVar38 & 0x10) != 0;
    bVar33 = (uVar38 & 1) != 0;
    in_ID = (uVar38 & 0x200000) != 0;
    in_AC = (uVar38 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = bVar26 & 0x1f;
    uVar36 = (ulonglong)bVar33 << 0x20 | uVar36 & 0xffffffff;
    uVar37 = uVar36 << bVar34 | uVar36 >> 0x21 - bVar34;
    uVar36 = uVar37 & 0xffffffff;
    bVar32 = (uVar30 & 0x1f) == 0;
    bVar6 = bVar32 * bVar33 | !bVar32 * ((uVar37 & 0x100000000) != 0);
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 |
         (ulonglong)
         (byte)((bVar34 == 1) * (bVar6 ^ (int)uVar37 < 0) | (bVar34 != 1) * ((uVar38 & 0x800) != 0))
         * 0x800 | (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)((uVar38 & 0x80) != 0) * 0x80 | (ulonglong)((uVar38 & 0x40) != 0) * 0x40 |
         (ulonglong)in_AF * 0x10 | (ulonglong)((uVar38 & 4) != 0) * 4 | (ulonglong)bVar6 |
         (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  uVar37 = uVar36;
  if ((cVar1 == '\"') && (cVar2 == -0x14)) {
    uVar38 = *(ulonglong *)register0x00000020;
    in_NT = (uVar38 & 0x4000) != 0;
    bVar35 = (uVar38 & 0x400) != 0;
    in_IF = (uVar38 & 0x200) != 0;
    in_TF = (uVar38 & 0x100) != 0;
    in_AF = (uVar38 & 0x10) != 0;
    bVar33 = (uVar38 & 1) != 0;
    in_ID = (uVar38 & 0x200000) != 0;
    in_AC = (uVar38 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar26 = bVar26 & 0x3f;
    uVar37 = uVar36 << bVar26 | uVar36 >> 0x41 - bVar26 | (ulonglong)bVar33 << bVar26 - 1;
    bVar32 = (uVar30 & 0x3f) == 0;
    bVar34 = bVar32 * bVar33 | !bVar32 * ((1L << 0x40 - bVar26 & uVar36) != 0);
    *(ulonglong *)register0x00000020 =
         (ulonglong)in_NT * 0x4000 |
         (ulonglong)
         (byte)((bVar26 == 1) * (bVar34 ^ (longlong)uVar37 < 0) |
               (bVar26 != 1) * ((uVar38 & 0x800) != 0)) * 0x800 | (ulonglong)bVar35 * 0x400 |
         (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
         (ulonglong)((uVar38 & 0x80) != 0) * 0x80 | (ulonglong)((uVar38 & 0x40) != 0) * 0x40 |
         (ulonglong)in_AF * 0x10 | (ulonglong)((uVar38 & 4) != 0) * 4 | (ulonglong)bVar34 |
         (ulonglong)in_ID * 0x200000 | (ulonglong)in_AC * 0x40000;
  }
  if (cVar1 == '\"') {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar37 ^ 0x7a12c66a;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar37 - 0x4ba1e455;
    }
  }
  uVar30 = *(longlong *)(unaff_RBP + 0x3c) - *(longlong *)(unaff_RBP + 0xc3);
  cVar1 = *(char *)(unaff_RBP + 0x5a);
  cVar2 = *(char *)(unaff_RBP + 0x26);
  uVar36 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4ba1e455;
  if ((cVar1 == -0x79) && (cVar2 == -0x17)) {
    bVar26 = (byte)uVar36 & (byte)uVar30;
    uVar36 = CONCAT71((int7)(uVar36 >> 8),bVar26);
    puVar13 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar13 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((char)bVar26 < '\0') * 0x80 | (ulonglong)(bVar26 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(bVar26) & 1U) == 0) * 4 |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -0x79) && (cVar2 == -0x16)) {
    uVar8 = (ushort)uVar36 & (ushort)uVar30;
    uVar36 = CONCAT62((int6)(uVar36 >> 0x10),uVar8);
    puVar14 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((short)uVar8 < 0) * 0x80 | (ulonglong)(uVar8 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar8 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -0x79) && (cVar2 == -0x15)) {
    uVar10 = (uint)uVar36 & (uint)uVar30;
    uVar36 = (ulonglong)uVar10;
    puVar15 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((int)uVar10 < 0) * 0x80 | (ulonglong)(uVar10 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4
               | (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -0x79) && (cVar2 == -0x14)) {
    uVar36 = uVar36 & uVar30;
    puVar16 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((longlong)uVar36 < 0) * 0x80 | (ulonglong)(uVar36 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar36 & 0xff) & 1U) == 0) * 4
               | (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if (cVar1 == -0x79) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar36 ^ 0x7a12c66a;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar36 - 0x4ba1e455;
    }
  }
  uVar37 = *(longlong *)(unaff_RBP + 0x3c) - *(longlong *)(unaff_RBP + 0xc3);
  cVar1 = *(char *)(unaff_RBP + 0x5a);
  cVar2 = *(char *)(unaff_RBP + 0x26);
  uVar30 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3);
  uVar36 = uVar30 - 0x4ba1e455;
  if ((cVar1 == -9) && (cVar2 == -0x17)) {
    bVar26 = (byte)uVar36;
    bVar34 = (byte)uVar37;
    cVar25 = bVar26 - bVar34;
    puVar17 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar26,bVar34) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar25 < '\0') * 0x80 |
               (ulonglong)(cVar25 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(cVar25) & 1U) == 0) * 4 | (ulonglong)(bVar26 < bVar34) |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -9) && (cVar2 == -0x16)) {
    uVar9 = (ushort)uVar36;
    uVar28 = (ushort)uVar37;
    uVar8 = uVar9 - uVar28;
    puVar18 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar18 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar9,uVar28) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar8 < 0) * 0x80 |
               (ulonglong)(uVar8 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(uVar8 & 0xff) & 1U) == 0) * 4 | (ulonglong)(uVar9 < uVar28) |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -9) && (cVar2 == -0x15)) {
    uVar11 = (uint)uVar36;
    uVar29 = (uint)uVar37;
    uVar10 = uVar11 - uVar29;
    puVar19 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar19 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(uVar11,uVar29) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar10 < 0) * 0x80 |
               (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 | (ulonglong)(uVar11 < uVar29) |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -9) && (cVar2 == -0x14)) {
    uVar38 = uVar36 - uVar37;
    puVar20 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar20 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar36,uVar37) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar38 < 0) * 0x80 |
               (ulonglong)(uVar38 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(uVar38 & 0xff) & 1U) == 0) * 4 | (ulonglong)(uVar36 < uVar37) |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if (cVar1 == -9) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar36 ^ 0x7a12c66a;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar30 - 0x9743c8aa;
    }
  }
  uVar36 = *(longlong *)(unaff_RBP + 0x3c) - *(longlong *)(unaff_RBP + 0xc3);
  cVar1 = *(char *)(unaff_RBP + 0x5a);
  cVar2 = *(char *)(unaff_RBP + 0x26);
  uVar30 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x4ba1e455;
  if ((cVar1 == -0x6f) && (cVar2 == -0x17)) {
    bVar26 = (byte)uVar30;
    bVar34 = (byte)uVar36;
    cVar25 = bVar26 + bVar34;
    uVar30 = CONCAT71((int7)(uVar30 >> 8),cVar25);
    puVar21 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar21 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SCARRY1(bVar26,bVar34) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar25 < '\0') * 0x80 |
               (ulonglong)(cVar25 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(cVar25) & 1U) == 0) * 4 | (ulonglong)CARRY1(bVar26,bVar34) |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -0x6f) && (cVar2 == -0x16)) {
    uVar9 = (ushort)uVar30;
    uVar28 = (ushort)uVar36;
    uVar8 = uVar9 + uVar28;
    uVar30 = CONCAT62((int6)(uVar30 >> 0x10),uVar8);
    puVar22 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar22 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SCARRY2(uVar9,uVar28) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar8 < 0) * 0x80 |
               (ulonglong)(uVar8 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(uVar8 & 0xff) & 1U) == 0) * 4 | (ulonglong)CARRY2(uVar9,uVar28)
               | (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -0x6f) && (cVar2 == -0x15)) {
    uVar11 = (uint)uVar30;
    uVar29 = (uint)uVar36;
    uVar10 = uVar11 + uVar29;
    uVar30 = (ulonglong)uVar10;
    puVar23 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar23 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SCARRY4(uVar11,uVar29) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar10 < 0) * 0x80 |
               (ulonglong)(uVar10 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(uVar10 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)CARRY4(uVar11,uVar29) | (ulonglong)(in_ID & 1) * 0x200000 |
               (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
               (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((cVar1 == -0x6f) && (cVar2 == -0x14)) {
    bVar32 = CARRY8(uVar30,uVar36);
    bVar33 = SCARRY8(uVar30,uVar36);
    uVar30 = uVar30 + uVar36;
    puVar24 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar24 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar33 * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar30 < 0) * 0x80 |
               (ulonglong)(uVar30 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)((POPCOUNT(uVar30 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar32 |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  }
  if (cVar1 == -0x6f) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar30 ^ 0x7a12c66a;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar30 - 0x4ba1e455;
    }
  }
  cVar1 = *(char *)(unaff_RBP + 0x5a);
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 2) != '\0') {
    *(undefined8 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16) + unaff_RBP) =
         *(undefined8 *)register0x00000020;
  }
  if ((cVar1 != -9) && (*(char *)(unaff_RBP + 0x5a) != -7)) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar30 = *(ulonglong *)(unaff_RBP + 0x16c) ^ 0x7a12c66a;
    }
    else {
      uVar30 = *(longlong *)(unaff_RBP + 0x12a) + 0x4ba1e455;
    }
    lVar3 = *(longlong *)(unaff_RBP + 0x143);
    puVar31 = (ulonglong *)(lVar3 + -0x5370984d);
    cVar1 = *(char *)(unaff_RBP + 0x26);
    if (cVar1 == -0x17) {
      *(char *)puVar31 = (char)uVar30;
    }
    if (cVar1 == -0x16) {
      *(short *)puVar31 = (short)uVar30;
    }
    if (cVar1 == -0x15) {
      *(int *)puVar31 = (int)uVar30;
      uVar30 = CONCAT71((int7)(uVar30 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar31 = (ulonglong *)(lVar3 + -0x53709849);
        *(undefined4 *)puVar31 = 0;
      }
    }
    if (cVar1 == -0x14) {
      *puVar31 = uVar30;
    }
  }
  uVar10 = (uint)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) ^ *(uint *)(unaff_RBP + 0x28)
           ^ 0x50d0a784;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar10;
  uVar4 = *(undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar10 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 3);
  *(undefined8 *)register0x00000020 = 0x77ff544c;
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x38fdc8ed;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + -8);
  return 5;
}

