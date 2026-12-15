/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7ec9cf
 * RVA: 0xBEC9CF
 * Ghidra symbol: FUN_1e5dd7ec9cf
 * Signature: undefined FUN_1e5dd7ec9cf(void)
 */

void FUN_1e5dd7ec9cf(void)

{
  undefined4 uVar1;
  longlong lVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  longlong *plVar10;
  ulonglong uVar11;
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
  longlong unaff_RBP;
  char cVar22;
  short sVar23;
  uint uVar24;
  char cVar25;
  ushort uVar26;
  uint uVar27;
  ulonglong uVar28;
  uint *puVar29;
  longlong *plVar30;
  char cVar31;
  byte *pbVar32;
  char cVar33;
  bool bVar34;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar35;
  bool bVar36;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar37;
  ulonglong uStack_8;
  
  bVar35 = false;
  iVar7 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x745e53a7;
  bVar3 = ((char)unaff_RBP - 0x32U ^ 0xf9) - 0x29;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uint)(iVar7 - *(int *)(unaff_RBP + 0x28)) - 0xe46542d) +
       *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
  iVar7 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c) + *(int *)(unaff_RBP + 0x28);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar7;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x34134042;
  bVar5 = (char)iVar7 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  bVar6 = (bVar5 >> 4) + 0x46;
  cVar31 = (bVar5 & 0xf) - 1;
  *(byte *)(unaff_RBP + 0x142) = bVar6;
  *(char *)(unaff_RBP + 0x26) = cVar31;
  iVar7 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x10) ^ *(uint *)(unaff_RBP + 0x28) ^
          *(uint *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  bVar5 = (byte)iVar7;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar7;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x308e4a7e;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x429052f3;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ bVar5 - (char)uVar1;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x7c6657d0;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x6a7f6dd0;
  }
  if (*(char *)(unaff_RBP + 0x142) == 'H') {
    cVar25 = *(char *)(unaff_RBP + 0x26);
    puVar9 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                         *(longlong *)(unaff_RBP + 0x143)) + 0xe46542dU & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar9 + 0x1c6dc5a6;
    if (cVar25 == '\0') {
      puVar9 = (uint *)CONCAT71((int7)((ulonglong)puVar9 >> 8),(char)*puVar9);
    }
    if (cVar25 == '\x01') {
      puVar9 = (uint *)CONCAT62((int6)((ulonglong)puVar9 >> 0x10),(short)*puVar9);
    }
    if (cVar25 == '\x02') {
      puVar9 = (uint *)(ulonglong)*puVar9;
    }
    if (cVar25 == '\x03') {
      puVar9 = *(uint **)puVar9;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar9 +
         *(longlong *)(unaff_RBP + 0xc3) + *(longlong *)(unaff_RBP + 0x143) + -0xe46542d);
  }
  pbVar8 = (byte *)(unaff_RBP + 0x28);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  pbVar32 = (byte *)(unaff_RBP + 0x142);
  if (*pbVar32 == 0x47) {
    plVar30 = (longlong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                *(longlong *)(unaff_RBP + 0x143)) + 0xe46542dU & 0xffff) + unaff_RBP);
    *(longlong **)(unaff_RBP + 0x143) = plVar30 + 0xe36e2d3;
    *(longlong *)(unaff_RBP + 0x10e) =
         *plVar30 + -0xe46542d + *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
    pbVar32 = (byte *)(unaff_RBP + 0x26);
    if ((char)*(undefined8 *)pbVar32 == '\x02') {
      pbVar32 = (byte *)(unaff_RBP + 0x74);
      *pbVar32 = (((cVar31 - ((char)unaff_RBP + '\x10')) + 0x19U ^ 0x1d ^
                   ((bVar3 ^ 2) & bVar3) + 0x10 | bVar6 & 0xf8) + 0x22 & 0x80 ^ bVar5 ^ 0xf) + 0x8c
                 | 3;
    }
  }
  puVar20 = (ulonglong *)register0x00000020;
  if (*(char *)(unaff_RBP + 0x5a) == -0x3c) {
    uVar11 = ~(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143)) + 0xe46542dU);
    uVar28 = (longlong)pbVar8 - (longlong)pbVar32;
    puVar20 = &uStack_8;
    uStack_8 = (ulonglong)(in_NT & 1) * 0x4000 |
               (ulonglong)SBORROW8((longlong)pbVar8,(longlong)pbVar32) * 0x800 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((longlong)uVar28 < 0) * 0x80 | (ulonglong)(uVar28 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar28 & 0xff) & 1U) == 0) * 4
               | (ulonglong)(pbVar8 < pbVar32) | (ulonglong)(in_ID & 1) * 0x200000 |
               (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
               (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar11 + 0x452922a5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar11 + 0x6370c26b;
      puVar20 = &uStack_8;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '_') {
    uVar28 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
             *(longlong *)(unaff_RBP + 0x143)) + 0xe46542d;
    cVar31 = *(char *)(unaff_RBP + 0x26);
    if (cVar31 == '\0') {
      cVar33 = (char)uVar28;
      cVar25 = -cVar33;
      uVar28 = CONCAT71((int7)(uVar28 >> 8),cVar25);
      puVar12 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar12 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar33) * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)(cVar25 < '\0') * 0x80 | (ulonglong)(cVar25 == '\0') * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar25) & 1U) == 0) * 4 |
                 (ulonglong)(cVar33 != '\0') | (ulonglong)(in_ID & 1) * 0x200000 |
                 (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                 (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar31 == '\x01') {
      sVar23 = (short)uVar28;
      uVar26 = -sVar23;
      uVar28 = CONCAT62((int6)(uVar28 >> 0x10),uVar26);
      puVar13 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar13 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar23) * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)((short)uVar26 < 0) * 0x80 | (ulonglong)(uVar26 == 0) * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar26 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar23 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar31 == '\x02') {
      iVar7 = (int)uVar28;
      uVar27 = -iVar7;
      uVar28 = (ulonglong)uVar27;
      puVar14 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar7) * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)((int)uVar27 < 0) * 0x80 | (ulonglong)(uVar27 == 0) * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar27 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar31 == '\x03') {
      bVar34 = uVar28 != 0;
      bVar36 = SBORROW8(0,uVar28);
      uVar28 = -uVar28;
      puVar15 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar36 * 0x800 |
                 (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
                 (ulonglong)((longlong)uVar28 < 0) * 0x80 | (ulonglong)(uVar28 == 0) * 0x40 |
                 (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar28 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar34 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar28 + 0x452922a5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar28 + 0x6370c26b;
    }
  }
  cVar31 = *(char *)(unaff_RBP + 0x5a);
  cVar25 = *(char *)(unaff_RBP + 0x26);
  uVar28 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) + 0xe46542d;
  puVar21 = puVar20;
  if (cVar31 == '\x16') {
    puVar20[-1] = *(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP);
    puVar21 = puVar20 + -1;
    if (cVar25 == '\0') {
      uVar11 = puVar20[-1];
      in_NT = (uVar11 & 0x4000) != 0;
      bVar35 = (uVar11 & 0x400) != 0;
      in_IF = (uVar11 & 0x200) != 0;
      in_TF = (uVar11 & 0x100) != 0;
      in_AF = (uVar11 & 0x10) != 0;
      in_ID = (uVar11 & 0x200000) != 0;
      in_AC = (uVar11 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar22 = (char)uVar28;
      cVar33 = cVar22 + '\x01';
      uVar28 = CONCAT71((int7)(uVar28 >> 8),cVar33);
      puVar20[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar22,'\x01') * 0x800 |
                    (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar33 < '\0') * 0x80 | (ulonglong)(cVar33 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar33) & 1U) == 0) * 4 |
                    (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar21 = puVar20 + -1;
    }
  }
  if ((cVar31 == '\x16') && (cVar25 == '\x01')) {
    uVar11 = *puVar21;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar23 = (short)uVar28;
    uVar26 = sVar23 + 1;
    uVar28 = CONCAT62((int6)(uVar28 >> 0x10),uVar26);
    *puVar21 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar23,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar26 < 0) * 0x80 | (ulonglong)(uVar26 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar26 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar31 == '\x16') && (cVar25 == '\x02')) {
    uVar11 = *puVar21;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar7 = (int)uVar28;
    uVar27 = iVar7 + 1;
    uVar28 = (ulonglong)uVar27;
    *puVar21 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar7,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar27 < 0) * 0x80 | (ulonglong)(uVar27 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar27 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar31 == '\x16') && (cVar25 == '\x03')) {
    uVar11 = *puVar21;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = SCARRY8(uVar28,1);
    uVar28 = uVar28 + 1;
    *puVar21 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar34 * 0x800 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar28 < 0) * 0x80 | (ulonglong)(uVar28 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar28 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar31 == '\x16') {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar28 + 0x452922a5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar28 + 0x6370c26b;
    }
  }
  cVar31 = *(char *)(unaff_RBP + 0x26);
  cVar25 = *(char *)(unaff_RBP + 0x5a);
  uVar28 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) + 0xe46542d;
  puVar20 = puVar21;
  if (cVar25 == -0x16) {
    puVar21[-1] = *(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP);
    puVar20 = puVar21 + -1;
    if (cVar31 == '\0') {
      uVar11 = puVar21[-1];
      in_NT = (uVar11 & 0x4000) != 0;
      bVar35 = (uVar11 & 0x400) != 0;
      in_IF = (uVar11 & 0x200) != 0;
      in_TF = (uVar11 & 0x100) != 0;
      in_AF = (uVar11 & 0x10) != 0;
      in_ID = (uVar11 & 0x200000) != 0;
      in_AC = (uVar11 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar22 = (char)uVar28;
      cVar33 = cVar22 + -1;
      uVar28 = CONCAT71((int7)(uVar28 >> 8),cVar33);
      puVar21[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar22,'\x01') * 0x800 |
                    (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar33 < '\0') * 0x80 | (ulonglong)(cVar33 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar33) & 1U) == 0) * 4 |
                    (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar20 = puVar21 + -1;
    }
  }
  if ((cVar25 == -0x16) && (cVar31 == '\x01')) {
    uVar11 = *puVar20;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar23 = (short)uVar28;
    uVar26 = sVar23 - 1;
    uVar28 = CONCAT62((int6)(uVar28 >> 0x10),uVar26);
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar23,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar26 < 0) * 0x80 | (ulonglong)(uVar26 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar26 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar25 == -0x16) && (cVar31 == '\x02')) {
    uVar11 = *puVar20;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar7 = (int)uVar28;
    uVar27 = iVar7 - 1;
    uVar28 = (ulonglong)uVar27;
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar7,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar27 < 0) * 0x80 | (ulonglong)(uVar27 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar27 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar25 == -0x16) && (cVar31 == '\x03')) {
    uVar11 = *puVar20;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = SBORROW8(uVar28,1);
    uVar28 = uVar28 - 1;
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar34 * 0x800 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar28 < 0) * 0x80 | (ulonglong)(uVar28 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar28 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar25 == -0x16) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar28 + 0x452922a5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar28 + 0x6370c26b;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) != 'y') && (*(char *)(unaff_RBP + 0x5a) != '{')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      lVar4 = *(longlong *)(unaff_RBP + 0x16c) + -0x452922a5;
    }
    else {
      lVar4 = *(longlong *)(unaff_RBP + 0x12a) + -0x6370c26b;
    }
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    cVar31 = *(char *)(unaff_RBP + 0x26);
    plVar30 = (longlong *)(lVar2 + -0x71b71698);
    if (cVar31 == '\0') {
      *(char *)plVar30 = (char)lVar4;
    }
    if (cVar31 == '\x01') {
      *(short *)plVar30 = (short)lVar4;
    }
    if (cVar31 == '\x02') {
      *(int *)plVar30 = (int)lVar4;
      lVar4 = CONCAT71((int7)((ulonglong)lVar4 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        plVar30 = (longlong *)(lVar2 + -0x71b71694);
        *(undefined4 *)plVar30 = 0;
      }
    }
    if (cVar31 == '\x03') {
      *plVar30 = lVar4;
    }
  }
  if (**(char **)(unaff_RBP + 0x15c) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP) =
         *puVar20;
  }
  uVar24 = (*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar24;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0xcdd361f;
  uVar27 = *(uint *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x78c89187;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar24 ^ uVar27) - 0xe46542d) + *(longlong *)(unaff_RBP + 0x143) +
       *(longlong *)(unaff_RBP + 0xc3);
  cVar31 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1d);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x6a9a7751;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x3bc75467;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) -
       (cVar31 + (char)*(undefined4 *)(unaff_RBP + 0x116) + (char)uVar1);
  iVar7 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x15) - *(int *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar7;
  bVar5 = (byte)iVar7;
  puVar9 = (uint *)(unaff_RBP + 0x77);
  *puVar9 = *puVar9 | 0x546671ac;
  *(byte *)(unaff_RBP + 0x142) = (bVar5 >> 4) + 0x46;
  *(byte *)(unaff_RBP + 0x26) = (bVar5 & 0xf) - 1;
  if (*(char *)(unaff_RBP + 0x142) == 'H') {
    cVar31 = *(char *)(unaff_RBP + 0x26);
    puVar29 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                          *(longlong *)(unaff_RBP + 0x143)) + 0xe46542dU & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar29 + 0x1c6dc5a6;
    if (cVar31 == '\0') {
      puVar29 = (uint *)CONCAT71((int7)((ulonglong)puVar29 >> 8),(char)*puVar29);
    }
    if (cVar31 == '\x01') {
      puVar29 = (uint *)CONCAT62((int6)((ulonglong)puVar29 >> 0x10),(short)*puVar29);
    }
    if (cVar31 == '\x02') {
      puVar29 = (uint *)(ulonglong)*puVar29;
    }
    if (cVar31 == '\x03') {
      puVar29 = *(uint **)puVar29;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar29 +
         *(longlong *)(unaff_RBP + 0xc3) + *(longlong *)(unaff_RBP + 0x143) + -0xe46542d);
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == 'G') {
    plVar30 = (longlong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
                *(longlong *)(unaff_RBP + 0x143)) + 0xe46542dU & 0xffff) + unaff_RBP);
    *(longlong **)(unaff_RBP + 0x143) = plVar30 + 0xe36e2d3;
    *(longlong *)(unaff_RBP + 0x10e) =
         *plVar30 + -0xe46542d + *(longlong *)(unaff_RBP + 0x143) + *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '\x02') {
      *(byte *)(unaff_RBP + 0x74) = bVar5 ^ 5 ^ (byte)puVar9 ^ 0xff | 0x17;
    }
  }
  puVar9 = (uint *)(unaff_RBP + 0x28);
  if ((*puVar9 & 2) != 0) {
    puVar9 = (uint *)(unaff_RBP + 0x77);
    *puVar9 = *puVar9 + 0x9a0a8f43;
  }
  cVar31 = *(char *)(unaff_RBP + 0x26);
  cVar25 = *(char *)(unaff_RBP + 0x5a);
  uVar28 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) + 0xe46542d;
  puVar21 = puVar20 + 1;
  if ((cVar25 == -0x16) &&
     (*puVar20 = *(ulonglong *)
                  ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13) + unaff_RBP),
     puVar21 = puVar20, cVar31 == '\0')) {
    uVar11 = *puVar20;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    cVar22 = (char)uVar28;
    cVar33 = cVar22 + -1;
    uVar28 = CONCAT71((int7)(uVar28 >> 8),cVar33);
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar22,'\x01') * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)(cVar33 < '\0') * 0x80 | (ulonglong)(cVar33 == '\0') * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar33) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar25 == -0x16) && (cVar31 == '\x01')) {
    uVar11 = *puVar21;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar23 = (short)uVar28;
    uVar26 = sVar23 - 1;
    uVar28 = CONCAT62((int6)(uVar28 >> 0x10),uVar26);
    *puVar21 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar23,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar26 < 0) * 0x80 | (ulonglong)(uVar26 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar26 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar25 == -0x16) && (cVar31 == '\x02')) {
    uVar11 = *puVar21;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar7 = (int)uVar28;
    uVar27 = iVar7 - 1;
    uVar28 = (ulonglong)uVar27;
    *puVar21 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar7,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar27 < 0) * 0x80 | (ulonglong)(uVar27 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar27 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar25 == -0x16) && (cVar31 == '\x03')) {
    uVar11 = *puVar21;
    in_NT = (uVar11 & 0x4000) != 0;
    bVar35 = (uVar11 & 0x400) != 0;
    in_IF = (uVar11 & 0x200) != 0;
    in_TF = (uVar11 & 0x100) != 0;
    in_AF = (uVar11 & 0x10) != 0;
    in_ID = (uVar11 & 0x200000) != 0;
    in_AC = (uVar11 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = SBORROW8(uVar28,1);
    uVar28 = uVar28 - 1;
    *puVar21 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar34 * 0x800 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar28 < 0) * 0x80 | (ulonglong)(uVar28 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar28 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar11 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar25 == -0x16) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar28 + 0x452922a5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar28 + 0x6370c26b;
    }
  }
  cVar31 = *(char *)(unaff_RBP + 0x5a);
  cVar25 = *(char *)(unaff_RBP + 0x26);
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  uVar28 = (ulonglong)*(uint *)(unaff_RBP + 0x77);
  puVar29 = (uint *)(unaff_RBP + 0x28);
  *puVar29 = *(uint *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  uVar11 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143)) + 0xe46542d;
  puVar20 = puVar21;
  if (cVar31 == '\x16') {
    puVar21[-1] = *(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13) + unaff_RBP);
    puVar20 = puVar21 + -1;
    if (cVar25 == '\0') {
      uVar37 = puVar21[-1];
      in_NT = (uVar37 & 0x4000) != 0;
      bVar35 = (uVar37 & 0x400) != 0;
      in_IF = (uVar37 & 0x200) != 0;
      in_TF = (uVar37 & 0x100) != 0;
      in_AF = (uVar37 & 0x10) != 0;
      in_ID = (uVar37 & 0x200000) != 0;
      in_AC = (uVar37 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar22 = (char)uVar11;
      cVar33 = cVar22 + '\x01';
      uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar33);
      puVar21[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar22,'\x01') * 0x800 |
                    (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar33 < '\0') * 0x80 | (ulonglong)(cVar33 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar33) & 1U) == 0) * 4 |
                    (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar20 = puVar21 + -1;
    }
  }
  if ((cVar31 == '\x16') && (cVar25 == '\x01')) {
    uVar37 = *puVar20;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar23 = (short)uVar11;
    uVar26 = sVar23 + 1;
    uVar11 = CONCAT62((int6)(uVar11 >> 0x10),uVar26);
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar23,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar26 < 0) * 0x80 | (ulonglong)(uVar26 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar26 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar31 == '\x16') && (cVar25 == '\x02')) {
    uVar37 = *puVar20;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar7 = (int)uVar11;
    uVar27 = iVar7 + 1;
    uVar11 = (ulonglong)uVar27;
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar7,1) * 0x800 |
               (ulonglong)bVar35 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar27 < 0) * 0x80 | (ulonglong)(uVar27 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar27 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((cVar31 == '\x16') && (cVar25 == '\x03')) {
    uVar37 = *puVar20;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar35 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar34 = SCARRY8(uVar11,1);
    uVar11 = uVar11 + 1;
    *puVar20 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar34 * 0x800 | (ulonglong)bVar35 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar11 < 0) * 0x80 | (ulonglong)(uVar11 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (cVar31 == '\x16') {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar11 + 0x452922a5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar11 + 0x6370c26b;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '_') {
    uVar11 = ((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
             *(longlong *)(unaff_RBP + 0x143)) + 0xe46542d;
    cVar31 = *(char *)(unaff_RBP + 0x26);
    if (cVar31 == '\0') {
      cVar33 = (char)uVar11;
      cVar25 = -cVar33;
      uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar25);
      puVar16 = puVar20 + -1;
      puVar20 = puVar20 + -1;
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar33) * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar25 < '\0') * 0x80 |
                 (ulonglong)(cVar25 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar25) & 1U) == 0) * 4 | (ulonglong)(cVar33 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar31 == '\x01') {
      sVar23 = (short)uVar11;
      uVar26 = -sVar23;
      uVar11 = CONCAT62((int6)(uVar11 >> 0x10),uVar26);
      puVar17 = puVar20 + -1;
      puVar20 = puVar20 + -1;
      *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar23) * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar26 < 0) * 0x80 |
                 (ulonglong)(uVar26 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar26 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar23 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar31 == '\x02') {
      iVar7 = (int)uVar11;
      uVar27 = -iVar7;
      uVar11 = (ulonglong)uVar27;
      puVar18 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar18 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar7) * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar27 < 0) * 0x80 |
                 (ulonglong)(uVar27 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar27 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar31 == '\x03') {
      bVar34 = uVar11 != 0;
      bVar36 = SBORROW8(0,uVar11);
      uVar11 = -uVar11;
      puVar19 = (ulonglong *)((longlong)puVar20 + -8);
      puVar20 = (ulonglong *)((longlong)puVar20 + -8);
      *puVar19 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar36 * 0x800 |
                 (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar11 < 0) * 0x80 |
                 (ulonglong)(uVar11 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar34 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      puVar29 = (uint *)(uVar11 + 0x452922a5);
      *(uint **)(unaff_RBP + 0x16c) = puVar29;
    }
    else {
      puVar29 = (uint *)(uVar11 + 0x6370c26b);
      *(uint **)(unaff_RBP + 0x12a) = puVar29;
    }
  }
  puVar21 = puVar20;
  if (*(char *)(unaff_RBP + 0x5a) == -0x3c) {
    uVar37 = ~(((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
               *(longlong *)(unaff_RBP + 0x143)) + 0xe46542dU);
    uVar11 = (longlong)puVar9 - (longlong)puVar29;
    puVar21 = puVar20 + -1;
    puVar20[-1] = (ulonglong)(in_NT & 1) * 0x4000 |
                  (ulonglong)SBORROW8((longlong)puVar9,(longlong)puVar29) * 0x800 |
                  (ulonglong)bVar35 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                  (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar11 < 0) * 0x80 |
                  (ulonglong)(uVar11 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                  (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 |
                  (ulonglong)(puVar9 < puVar29) | (ulonglong)(in_ID & 1) * 0x200000 |
                  (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                  (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar37 + 0x452922a5;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar37 + 0x6370c26b;
      puVar21 = puVar20 + -1;
    }
  }
  cVar31 = *(char *)(unaff_RBP + 0x5a);
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 3) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13) + unaff_RBP) =
         *puVar21;
  }
  plVar30 = (longlong *)(unaff_RBP + 0x5a);
  if ((cVar31 != 'y') && (*(char *)plVar30 != '{')) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      plVar30 = (longlong *)(unaff_RBP + 0x16c);
      lVar4 = *plVar30 + -0x452922a5;
    }
    else {
      plVar30 = (longlong *)(unaff_RBP + 0x12a);
      lVar4 = *plVar30 + -0x6370c26b;
    }
    lVar2 = *(longlong *)(unaff_RBP + 0x143);
    plVar10 = (longlong *)(lVar2 + -0x71b71698);
    cVar31 = *(char *)(unaff_RBP + 0x26) + '\x01';
    uVar28 = CONCAT71((int7)((ulonglong)(unaff_RBP + 0x26) >> 8),cVar31);
    if (cVar31 == '\x01') {
      *(char *)plVar10 = (char)lVar4;
    }
    if (cVar31 == '\x02') {
      *(short *)plVar10 = (short)lVar4;
    }
    if (cVar31 == '\x03') {
      *(int *)plVar10 = (int)lVar4;
      plVar30 = (longlong *)(unaff_RBP + 0x74);
      lVar4 = CONCAT71((int7)((ulonglong)lVar4 >> 8),*(char *)plVar30);
      if (*(char *)plVar30 != '\0') {
        plVar10 = (longlong *)(lVar2 + -0x71b71694);
        *(undefined4 *)plVar10 = 0;
      }
    }
    if (cVar31 == '\x04') {
      *plVar10 = lVar4;
    }
  }
  uVar26 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1a);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar26;
  *(longlong *)(unaff_RBP + 0xc3) =
       (longlong)((longlong)plVar30 + *(longlong *)(unaff_RBP + 0xc3) + uVar28);
  uVar27 = (uint)uVar26 ^ *(uint *)(unaff_RBP + 0x28) ^ 0x44363a24;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar27;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar27 & 0xffff) * 8);
  plVar30 = (longlong *)(unaff_RBP + 0x15c);
  *plVar30 = *plVar30 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f0b02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (plVar30,(((ulonglong)UNRECOVERED_JUMPTABLE & 0xc5) + 0x10061 ^ 0xf) + 0x78 ^
                     (ulonglong)UNRECOVERED_JUMPTABLE | (ulonglong)plVar30,0xffff);
  return;
}

