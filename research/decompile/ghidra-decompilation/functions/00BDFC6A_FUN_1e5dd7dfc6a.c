/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7dfc6a
 * RVA: 0xBDFC6A
 * Ghidra symbol: FUN_1e5dd7dfc6a
 * Signature: undefined FUN_1e5dd7dfc6a(void)
 */

void FUN_1e5dd7dfc6a(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char cVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  short sVar7;
  byte bVar8;
  uint uVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong unaff_RBP;
  undefined7 uVar19;
  ulonglong uVar20;
  char cVar21;
  ushort uVar22;
  ulonglong *puVar23;
  ulonglong *puVar24;
  char cVar25;
  ulonglong uVar26;
  int iVar27;
  longlong *plVar28;
  ulonglong uVar29;
  uint *puVar30;
  longlong lVar31;
  undefined7 uVar34;
  ulonglong uVar32;
  ulonglong uVar33;
  char cVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  uint *puVar39;
  uint *puVar40;
  undefined8 *puVar41;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uStack_8;
  
  bVar42 = false;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x5bda6112;
  }
  uVar9 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1d) ^ *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar9;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x5a50816e;
  bVar8 = (byte)uVar9 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x7ff0521d;
  *(byte *)(unaff_RBP + 0x142) = (bVar8 >> 4) + 0x5e;
  *(byte *)(unaff_RBP + 0x26) = (bVar8 & 0xf) + 0x28;
  uVar9 = (*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) - *(int *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar9;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x76a3a6b4;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x4d712dcc;
  uVar5 = (unaff_RBP - 0x1ee & 0x800) + 0x10789;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (ulonglong)uVar9 + 0x544f92a ^ *(ulonglong *)(unaff_RBP + 0xc3);
  cVar4 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1b);
  uVar2 = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x535c045c;
  uVar36 = (((unaff_RBP ^ 0x595) & unaff_RBP + 0x116) + unaff_RBP) - 0xca & 0x87;
  *(byte *)(unaff_RBP + 0x5a) =
       *(byte *)(unaff_RBP + 0x5a) ^
       (cVar4 + (char)*(undefined4 *)(unaff_RBP + 0x28) + (char)uVar2 +
       (char)*(undefined4 *)(unaff_RBP + 0x116)) - (char)*(undefined4 *)(unaff_RBP + 0x10);
  if (*(char *)(unaff_RBP + 0x142) == '`') {
    cVar4 = *(char *)(unaff_RBP + 0x26) + -0x28;
    uVar5 = CONCAT71((int7)(uVar5 >> 8),cVar4);
    puVar30 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
                          0x544f92a & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar30 + 0x10374f6d;
    if (cVar4 == '\x01') {
      puVar30 = (uint *)CONCAT71((int7)((ulonglong)puVar30 >> 8),(char)*puVar30);
    }
    if (cVar4 == '\x02') {
      puVar30 = (uint *)CONCAT62((int6)((ulonglong)puVar30 >> 0x10),(short)*puVar30);
    }
    if (cVar4 == '\x03') {
      puVar30 = (uint *)(ulonglong)*puVar30;
    }
    if (cVar4 == '\x04') {
      puVar30 = *(uint **)puVar30;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (ulonglong)((longlong)puVar30 + 0x544f92a) ^ *(ulonglong *)(unaff_RBP + 0xc3);
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  uVar3 = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x28) = uVar3;
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '_') {
    plVar28 = (longlong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a &
               0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar28 + 0x40dd3db4;
    *(ulonglong *)(unaff_RBP + 0x10e) = *plVar28 + 0x544f92aU ^ *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '+') {
      *(byte *)(unaff_RBP + 0x74) = (byte)uVar3 | 3;
    }
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x77334fd2;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x45fec2a8;
  puVar24 = (ulonglong *)register0x00000020;
  if (*(char *)(unaff_RBP + 0x5a) == 'C') {
    uVar29 = ~((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a);
    uVar20 = uVar36 - uVar5;
    puVar24 = &uStack_8;
    uStack_8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar36,uVar5) * 0x800 |
               (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
               (ulonglong)((longlong)uVar20 < 0) * 0x80 | (ulonglong)(uVar20 == 0) * 0x40 |
               (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar20 & 0xff) & 1U) == 0) * 4
               | (ulonglong)(uVar36 < uVar5) | (ulonglong)(in_ID & 1) * 0x200000 |
               (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
               (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar29 ^ 0x6df697d8;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar29 + 0x544f92a;
      puVar24 = &uStack_8;
    }
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x49429710;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x5751f39;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x73f64e31;
  bVar8 = *(byte *)(unaff_RBP + 0x5a) ^ 1;
  cVar4 = *(char *)(unaff_RBP + 0x26);
  uVar5 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a;
  puVar23 = puVar24;
  if (bVar8 == 0x68) {
    puVar24[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
    puVar23 = puVar24 + -1;
    if (cVar4 == ')') {
      uVar36 = puVar24[-1];
      in_NT = (uVar36 & 0x4000) != 0;
      bVar42 = (uVar36 & 0x400) != 0;
      in_IF = (uVar36 & 0x200) != 0;
      in_TF = (uVar36 & 0x100) != 0;
      in_AF = (uVar36 & 0x10) != 0;
      in_ID = (uVar36 & 0x200000) != 0;
      in_AC = (uVar36 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar35 = (char)uVar5;
      cVar21 = cVar35 + -1;
      uVar5 = CONCAT71((int7)(uVar5 >> 8),cVar21);
      puVar24[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar35,'\x01') * 0x800 |
                    (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar21 < '\0') * 0x80 | (ulonglong)(cVar21 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 |
                    (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar23 = puVar24 + -1;
    }
  }
  if ((bVar8 == 0x68) && (cVar4 == '*')) {
    uVar36 = *puVar23;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar42 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)uVar5;
    uVar22 = sVar7 - 1;
    uVar5 = CONCAT62((int6)(uVar5 >> 0x10),uVar22);
    *puVar23 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar7,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar8 == 0x68) && (cVar4 == '+')) {
    uVar36 = *puVar23;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar42 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar27 = (int)uVar5;
    uVar9 = iVar27 - 1;
    uVar5 = (ulonglong)uVar9;
    *puVar23 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar27,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar9 < 0) * 0x80 | (ulonglong)(uVar9 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar8 == 0x68) && (cVar4 == ',')) {
    uVar36 = *puVar23;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar42 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar43 = SBORROW8(uVar5,1);
    uVar5 = uVar5 - 1;
    *puVar23 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar43 * 0x800 | (ulonglong)bVar42 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar5 < 0) * 0x80 | (ulonglong)(uVar5 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar8 == 0x68) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar5 ^ 0x6df697d8;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar5 + 0x544f92a;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -0x24) {
    uVar5 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a;
    cVar4 = *(char *)(unaff_RBP + 0x26);
    if (cVar4 == ')') {
      cVar35 = (char)uVar5;
      cVar21 = -cVar35;
      uVar5 = CONCAT71((int7)(uVar5 >> 8),cVar21);
      puVar10 = puVar23 + -1;
      puVar23 = puVar23 + -1;
      *puVar10 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar35) * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar21 < '\0') * 0x80 |
                 (ulonglong)(cVar21 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 | (ulonglong)(cVar35 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar4 == '*') {
      sVar7 = (short)uVar5;
      uVar22 = -sVar7;
      uVar5 = CONCAT62((int6)(uVar5 >> 0x10),uVar22);
      puVar11 = puVar23 + -1;
      puVar23 = puVar23 + -1;
      *puVar11 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar7) * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar22 < 0) * 0x80 |
                 (ulonglong)(uVar22 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar4 == '+') {
      iVar27 = (int)uVar5;
      uVar9 = -iVar27;
      uVar5 = (ulonglong)uVar9;
      puVar12 = (ulonglong *)((longlong)puVar23 + -8);
      puVar23 = (ulonglong *)((longlong)puVar23 + -8);
      *puVar12 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar27) * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar9 < 0) * 0x80 |
                 (ulonglong)(uVar9 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar27 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (cVar4 == ',') {
      bVar43 = uVar5 != 0;
      bVar44 = SBORROW8(0,uVar5);
      uVar5 = -uVar5;
      puVar13 = (ulonglong *)((longlong)puVar23 + -8);
      puVar23 = (ulonglong *)((longlong)puVar23 + -8);
      *puVar13 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar44 * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar5 < 0) * 0x80 |
                 (ulonglong)(uVar5 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar43 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    }
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar5 ^ 0x6df697d8;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar5 + 0x544f92a;
    }
  }
  cVar4 = *(char *)(unaff_RBP + 0x26);
  bVar8 = *(byte *)(unaff_RBP + 0x5a) ^ 1;
  uVar5 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a;
  puVar24 = puVar23;
  if (bVar8 == 0x94) {
    puVar23[-1] = *(undefined8 *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
    puVar24 = puVar23 + -1;
    if (cVar4 == ')') {
      uVar36 = puVar23[-1];
      in_NT = (uVar36 & 0x4000) != 0;
      bVar42 = (uVar36 & 0x400) != 0;
      in_IF = (uVar36 & 0x200) != 0;
      in_TF = (uVar36 & 0x100) != 0;
      in_AF = (uVar36 & 0x10) != 0;
      in_ID = (uVar36 & 0x200000) != 0;
      in_AC = (uVar36 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar35 = (char)uVar5;
      cVar21 = cVar35 + '\x01';
      uVar5 = CONCAT71((int7)(uVar5 >> 8),cVar21);
      puVar23[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar35,'\x01') * 0x800 |
                    (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar21 < '\0') * 0x80 | (ulonglong)(cVar21 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 |
                    (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      puVar24 = puVar23 + -1;
    }
  }
  if ((bVar8 == 0x94) && (cVar4 == '*')) {
    uVar36 = *puVar24;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar42 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)uVar5;
    uVar22 = sVar7 + 1;
    uVar5 = CONCAT62((int6)(uVar5 >> 0x10),uVar22);
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar7,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar8 == 0x94) && (cVar4 == '+')) {
    uVar36 = *puVar24;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar42 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar27 = (int)uVar5;
    uVar9 = iVar27 + 1;
    uVar5 = (ulonglong)uVar9;
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar27,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar9 < 0) * 0x80 | (ulonglong)(uVar9 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if ((bVar8 == 0x94) && (cVar4 == ',')) {
    uVar36 = *puVar24;
    in_NT = (uVar36 & 0x4000) != 0;
    bVar42 = (uVar36 & 0x400) != 0;
    in_IF = (uVar36 & 0x200) != 0;
    in_TF = (uVar36 & 0x100) != 0;
    in_AF = (uVar36 & 0x10) != 0;
    in_ID = (uVar36 & 0x200000) != 0;
    in_AC = (uVar36 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar43 = SCARRY8(uVar5,1);
    uVar5 = uVar5 + 1;
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar43 * 0x800 | (ulonglong)bVar42 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar5 < 0) * 0x80 | (ulonglong)(uVar5 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar36 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
  }
  if (bVar8 == 0x94) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar5 ^ 0x6df697d8;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar5 + 0x544f92a;
    }
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 10) != '\0') {
    *(ulonglong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) = *puVar24;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x67d04b3e;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x46324b38;
  }
  if ((*(char *)(unaff_RBP + 0x5a) != -10) && (*(char *)(unaff_RBP + 0x5a) != -8)) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      uVar5 = *(ulonglong *)(unaff_RBP + 0x16c) ^ 0x6df697d8;
    }
    else {
      uVar5 = *(longlong *)(unaff_RBP + 0x12a) - 0x544f92a;
    }
    cVar4 = *(char *)(unaff_RBP + 0x26);
    lVar31 = *(longlong *)(unaff_RBP + 0x143);
    puVar23 = (ulonglong *)(lVar31 + -0x40dd3db4);
    if (cVar4 == ')') {
      *(char *)puVar23 = (char)uVar5;
    }
    if (cVar4 == '*') {
      *(short *)puVar23 = (short)uVar5;
    }
    if (cVar4 == '+') {
      *(int *)puVar23 = (int)uVar5;
      uVar5 = CONCAT71((int7)(uVar5 >> 8),*(char *)(unaff_RBP + 0x74));
      if (*(char *)(unaff_RBP + 0x74) != '\0') {
        puVar23 = (ulonglong *)(lVar31 + -0x40dd3db0);
        *(undefined4 *)puVar23 = 0;
      }
    }
    if (cVar4 == ',') {
      *puVar23 = uVar5;
    }
  }
  iVar27 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x13) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar27;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x31c11533;
  bVar8 = (byte)iVar27 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x49cfbda;
  *(byte *)(unaff_RBP + 0x142) = (bVar8 >> 4) + 0x5e;
  *(byte *)(unaff_RBP + 0x26) = (bVar8 & 0xf) + 0x28;
  cVar4 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1c);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4891ff17;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) +
       ((cVar4 + (char)*(undefined4 *)(unaff_RBP + 0x28)) - (char)*(undefined4 *)(unaff_RBP + 0x116)
       );
  iVar27 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xf);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x45d2279c;
  puVar39 = (uint *)(unaff_RBP + 0x10);
  uVar9 = *puVar39;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x4c210df6;
  puVar23 = (ulonglong *)(unaff_RBP + 0xc3);
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (ulonglong)(iVar27 + *(int *)(unaff_RBP + 0xd9) ^ uVar9) + 0x544f92a ^ *puVar23;
  bVar8 = ((((char)unaff_RBP + 0x43U & 0x6e) - 2 & 0xca) - (byte)puVar23 & 0xfd | (byte)puVar23) &
          0x70;
  cVar4 = *(char *)(unaff_RBP + 0x142) + -0x5e;
  puVar30 = (uint *)CONCAT71((int7)((ulonglong)puVar23 >> 8),cVar4);
  if (cVar4 == '\x02') {
    cVar4 = *(char *)(unaff_RBP + 0x26) + -0x28;
    puVar39 = (uint *)CONCAT71((int7)((ulonglong)puVar39 >> 8),cVar4);
    puVar40 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
                          0x544f92a & 0xffff) + unaff_RBP);
    puVar30 = puVar40 + 0x10374f6d;
    *(uint **)(unaff_RBP + 0x143) = puVar30;
    if (cVar4 == '\x01') {
      puVar40 = (uint *)CONCAT71((int7)((ulonglong)puVar40 >> 8),(char)*puVar40);
    }
    if (cVar4 == '\x02') {
      puVar40 = (uint *)CONCAT62((int6)((ulonglong)puVar40 >> 0x10),(short)*puVar40);
    }
    if (cVar4 == '\x03') {
      puVar40 = (uint *)(ulonglong)*puVar40;
    }
    if (cVar4 == '\x04') {
      puVar40 = *(uint **)puVar40;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (ulonglong)((longlong)puVar40 + 0x544f92a) ^ *(ulonglong *)(unaff_RBP + 0xc3);
    bVar8 = 0xdd;
  }
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  lVar31 = (longlong)puVar30 + (unaff_RBP + 0x74 & (ulonglong)puVar39 | 0x2f1) + 4;
  if (*(char *)(unaff_RBP + 0x142) == '_') {
    plVar28 = (longlong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a &
               0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar28 + 0x40dd3db4;
    *(ulonglong *)(unaff_RBP + 0x10e) = *plVar28 + 0x544f92aU ^ *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '+') {
      *(byte *)(unaff_RBP + 0x74) = bVar8 | 3;
    }
    lVar31 = 0;
  }
  uVar5 = (ulonglong)**(ushort **)(unaff_RBP + 0x15c);
  bVar8 = *(byte *)(unaff_RBP + 0x26);
  uVar34 = (undefined7)((ulonglong)lVar31 >> 8);
  uVar20 = CONCAT71(uVar34,bVar8);
  bVar1 = *(byte *)(unaff_RBP + 0x5a);
  uVar19 = (undefined7)(unaff_RBP + 0x10e >> 8);
  cVar4 = (bVar1 ^ 1) + 0x6c;
  uVar36 = CONCAT71(uVar19,cVar4);
  uVar37 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3);
  uVar29 = ((((CONCAT71(uVar19,bVar1) - uVar5 & unaff_RBP + 0x5a) + 0x404 + uVar36 + unaff_RBP ^
             0x94) & uVar20 | 0xdf) &
           ((((uVar5 & 0xdd & (ulonglong)bVar8) + 0x80000000 & 0xfa) - 0x87 |
            *(ulonglong *)(unaff_RBP + 0x10e)) ^ uVar37)) + 0x87;
  uVar38 = uVar37 - 0x544f92a;
  uVar20 = (uVar37 - uVar29 | uVar20) & 0x87;
  puVar6 = (ulonglong *)(uVar5 + unaff_RBP);
  uVar29 = ((uVar29 ^ uVar5) & 0x400) + uVar20;
  cVar21 = bVar8 - 0x28;
  uVar37 = CONCAT71(uVar34,cVar21);
  uVar5 = uVar20 - 0x17 & 0x4e;
  puVar23 = puVar24 + 1;
  if (cVar4 == '\0') {
    uVar29 = uVar29 - 0x80000000 ^ uVar37;
    *puVar24 = *puVar6;
    puVar23 = puVar24;
    if (cVar21 == '\x01') {
      uVar29 = uVar29 & 1;
      uVar20 = *puVar24;
      in_NT = (uVar20 & 0x4000) != 0;
      bVar42 = (uVar20 & 0x400) != 0;
      in_IF = (uVar20 & 0x200) != 0;
      in_TF = (uVar20 & 0x100) != 0;
      in_AF = (uVar20 & 0x10) != 0;
      in_ID = (uVar20 & 0x200000) != 0;
      in_AC = (uVar20 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar25 = (char)uVar38;
      cVar35 = cVar25 + '\x01';
      uVar38 = CONCAT71((int7)(uVar38 >> 8),cVar35);
      *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY1(cVar25,'\x01') * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
                 (ulonglong)(cVar35 < '\0') * 0x80 | (ulonglong)(cVar35 == '\0') * 0x40 |
                 (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar35) & 1U) == 0) * 4 |
                 (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                 (ulonglong)in_AC * 0x40000;
      uVar5 = uVar5 ^ (ulonglong)puVar6 | uVar36;
    }
  }
  if ((cVar4 == '\0') && (cVar21 == '\x02')) {
    uVar20 = *puVar23;
    in_NT = (uVar20 & 0x4000) != 0;
    bVar42 = (uVar20 & 0x400) != 0;
    in_IF = (uVar20 & 0x200) != 0;
    in_TF = (uVar20 & 0x100) != 0;
    in_AF = (uVar20 & 0x10) != 0;
    in_ID = (uVar20 & 0x200000) != 0;
    in_AC = (uVar20 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)uVar38;
    uVar22 = sVar7 + 1;
    uVar38 = CONCAT62((int6)(uVar38 >> 0x10),uVar22);
    *puVar23 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY2(sVar7,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar5 = (uVar5 - uVar29) + 0xcd & (ulonglong)puVar6;
  }
  if ((cVar4 == '\0') && (cVar21 == '\x03')) {
    uVar20 = *puVar23;
    in_NT = (uVar20 & 0x4000) != 0;
    bVar42 = (uVar20 & 0x400) != 0;
    in_IF = (uVar20 & 0x200) != 0;
    in_TF = (uVar20 & 0x100) != 0;
    in_AF = (uVar20 & 0x10) != 0;
    in_ID = (uVar20 & 0x200000) != 0;
    in_AC = (uVar20 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar27 = (int)uVar38;
    uVar9 = iVar27 + 1;
    uVar38 = (ulonglong)uVar9;
    *puVar23 = (ulonglong)in_NT * 0x4000 | (ulonglong)SCARRY4(iVar27,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar9 < 0) * 0x80 | (ulonglong)(uVar9 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar29 = (uVar29 | 0xf9) - 0x197;
    uVar5 = ((uVar5 | uVar37 | 0xf9) ^ uVar38) + unaff_RBP + 0x143;
  }
  if ((cVar4 == '\0') && (cVar21 == '\x04')) {
    uVar5 = uVar5 & 0xf1;
    uVar20 = *puVar23;
    in_NT = (uVar20 & 0x4000) != 0;
    bVar42 = (uVar20 & 0x400) != 0;
    in_IF = (uVar20 & 0x200) != 0;
    in_TF = (uVar20 & 0x100) != 0;
    in_AF = (uVar20 & 0x10) != 0;
    in_ID = (uVar20 & 0x200000) != 0;
    in_AC = (uVar20 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar43 = SCARRY8(uVar38,1);
    uVar38 = uVar38 + 1;
    *puVar23 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar43 * 0x800 | (ulonglong)bVar42 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar38 < 0) * 0x80 | (ulonglong)(uVar38 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar38 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar20 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar29 = (uVar29 - 0x4e & 0xf0) - uVar37;
  }
  if (cVar4 == '\0') {
    uVar36 = (uVar5 - 0x78 & 0xdd ^ (uVar29 & (ulonglong)puVar6) - (unaff_RBP + 0x143)) + uVar36;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar38 ^ 0x6df697d8;
      uVar5 = ((uVar36 & CONCAT71((int7)((ulonglong)puVar6 >> 8),*(byte *)(unaff_RBP + 0xf1))) +
               0x75 & (uVar38 ^ 0x6df697d8)) + 0xca;
    }
    else {
      uVar5 = (uVar36 & 0x75) - 1;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar38 + 0x544f92a;
    }
  }
  cVar4 = *(char *)(unaff_RBP + 0x26);
  uVar20 = CONCAT71(2,cVar4);
  cVar21 = (*(byte *)(unaff_RBP + 0x5a) ^ 1) + 0x98;
  uVar37 = CONCAT71((int7)(uVar5 >> 8),cVar21);
  uVar32 = ((((-(longlong)(unaff_RBP + 0x26) - uVar5) + 5 & 4 - uVar5) + 0xd6 | 0xd6) + 0x62 & 0x7d)
           + 0x787 & 0x428;
  uVar5 = *(ulonglong *)(unaff_RBP + 0x10e);
  uVar33 = (uVar32 + 0xffff ^ 0x800) & unaff_RBP + 0x10e ^ 0xf;
  uVar38 = uVar5 ^ *(ulonglong *)(unaff_RBP + 0xc3);
  uVar29 = unaff_RBP + 0x143;
  uVar26 = uVar38 - 0x544f92a;
  puVar41 = (undefined8 *)(**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  uVar36 = (uVar33 + 0xd5 | uVar26) + uVar29;
  cVar4 = cVar4 + -0x28;
  uVar5 = ((((uVar32 + 0x27 ^ uVar5) - (uVar33 + 0xf0)) - uVar38 ^ 0xc5) + uVar37 | uVar20) & 0xd6 ^
          uVar29 ^ 0xd7;
  uVar20 = (uVar37 | 0x80000000 | uVar20) + 0x23 & CONCAT71(2,cVar4);
  puVar24 = puVar23;
  if (cVar21 == '\0') {
    uVar36 = 0;
    uVar37 = uVar5 + 0xf0;
    puVar23[-1] = *puVar41;
    uVar20 = uVar20 ^ 0xffff;
    uVar5 = uVar37 | 0x800;
    puVar24 = puVar23 + -1;
    if (cVar4 == '\x01') {
      uVar36 = 0xfffffffffffff800;
      uVar5 = puVar23[-1];
      in_NT = (uVar5 & 0x4000) != 0;
      bVar42 = (uVar5 & 0x400) != 0;
      in_IF = (uVar5 & 0x200) != 0;
      in_TF = (uVar5 & 0x100) != 0;
      in_AF = (uVar5 & 0x10) != 0;
      in_ID = (uVar5 & 0x200000) != 0;
      in_AC = (uVar5 & 0x40000) != 0;
      in_VIP = 0;
      in_VIF = 0;
      cVar25 = (char)uVar26;
      cVar35 = cVar25 + -1;
      uVar26 = CONCAT71((int7)(uVar26 >> 8),cVar35);
      puVar23[-1] = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW1(cVar25,'\x01') * 0x800 |
                    (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100
                    | (ulonglong)(cVar35 < '\0') * 0x80 | (ulonglong)(cVar35 == '\0') * 0x40 |
                    (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(cVar35) & 1U) == 0) * 4 |
                    (ulonglong)((uVar5 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
                    (ulonglong)in_AC * 0x40000;
      uVar5 = uVar37 | 0x802;
      uVar20 = (uVar20 | 0xf1) + 0x201 & 0x62;
      puVar24 = puVar23 + -1;
    }
  }
  if ((cVar21 == '\0') && (cVar4 == '\x02')) {
    uVar20 = 0x12;
    uVar36 = uVar36 + 0x2e;
    uVar37 = *puVar24;
    in_NT = (uVar37 & 0x4000) != 0;
    bVar42 = (uVar37 & 0x400) != 0;
    in_IF = (uVar37 & 0x200) != 0;
    in_TF = (uVar37 & 0x100) != 0;
    in_AF = (uVar37 & 0x10) != 0;
    in_ID = (uVar37 & 0x200000) != 0;
    in_AC = (uVar37 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    sVar7 = (short)uVar26;
    uVar22 = sVar7 - 1;
    uVar26 = CONCAT62((int6)(uVar26 >> 0x10),uVar22);
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW2(sVar7,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((short)uVar22 < 0) * 0x80 | (ulonglong)(uVar22 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar37 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar5 = (uVar5 | 0xf) + 4 | 0xffff;
  }
  if ((cVar21 == '\0') && (cVar4 == '\x03')) {
    uVar5 = *puVar24;
    in_NT = (uVar5 & 0x4000) != 0;
    bVar42 = (uVar5 & 0x400) != 0;
    in_IF = (uVar5 & 0x200) != 0;
    in_TF = (uVar5 & 0x100) != 0;
    in_AF = (uVar5 & 0x10) != 0;
    in_ID = (uVar5 & 0x200000) != 0;
    in_AC = (uVar5 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    iVar27 = (int)uVar26;
    uVar9 = iVar27 - 1;
    uVar26 = (ulonglong)uVar9;
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)SBORROW4(iVar27,1) * 0x800 |
               (ulonglong)bVar42 * 0x400 | (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((int)uVar9 < 0) * 0x80 | (ulonglong)(uVar9 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar5 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar36 = (uVar36 | uVar20) + 0x800;
    uVar5 = 0xcd;
  }
  if ((cVar21 == '\0') && (cVar4 == '\x04')) {
    uVar5 = *puVar24;
    in_NT = (uVar5 & 0x4000) != 0;
    bVar42 = (uVar5 & 0x400) != 0;
    in_IF = (uVar5 & 0x200) != 0;
    in_TF = (uVar5 & 0x100) != 0;
    in_AF = (uVar5 & 0x10) != 0;
    in_ID = (uVar5 & 0x200000) != 0;
    in_AC = (uVar5 & 0x40000) != 0;
    in_VIP = 0;
    in_VIF = 0;
    bVar43 = SBORROW8(uVar26,1);
    uVar26 = uVar26 - 1;
    *puVar24 = (ulonglong)in_NT * 0x4000 | (ulonglong)bVar43 * 0x800 | (ulonglong)bVar42 * 0x400 |
               (ulonglong)in_IF * 0x200 | (ulonglong)in_TF * 0x100 |
               (ulonglong)((longlong)uVar26 < 0) * 0x80 | (ulonglong)(uVar26 == 0) * 0x40 |
               (ulonglong)in_AF * 0x10 | (ulonglong)((POPCOUNT(uVar26 & 0xff) & 1U) == 0) * 4 |
               (ulonglong)((uVar5 & 1) != 0) | (ulonglong)in_ID * 0x200000 |
               (ulonglong)in_AC * 0x40000;
    uVar5 = 1;
    uVar20 = uVar20 | uVar26;
    uVar36 = uVar36 - uVar29 & 0x87;
  }
  if (cVar21 == '\0') {
    uVar36 = ((uVar5 ^ 0xd6) + 0xdd | 0x80) ^ 0x7d | unaff_RBP;
    uVar5 = uVar20 + 0x70 | uVar26;
    bVar8 = *(byte *)(unaff_RBP + 0xf1);
    puVar41 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar41 >> 8),bVar8);
    if (bVar8 < 0x14) {
      uVar20 = uVar36 ^ 0x94;
      uVar36 = uVar20 | 0xcd;
      uVar20 = (uVar5 | uVar20) - 1;
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar26 ^ 0x6df697d8;
    }
    else {
      uVar20 = (uVar5 | unaff_RBP + 0xf1) ^ 0x87;
      uVar36 = uVar36 & 0x200;
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar26 + 0x544f92a;
    }
  }
  puVar23 = (ulonglong *)(unaff_RBP + 0x5a);
  uVar29 = ((ulonglong)puVar41 & (ulonglong)puVar23) + CONCAT71(2,cVar4);
  uVar5 = (uVar36 ^ 1) & uVar36 & 2;
  uVar36 = (uVar36 & 2) + 0x62 & uVar5;
  puVar6 = (ulonglong *)((uVar5 - uVar29) + uVar36);
  if (*(char *)puVar23 == -0x24) {
    uVar37 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a;
    uVar36 = ((((((ulonglong)((longlong)puVar6 + -0x42) & 0x91) - 0x87) + (uVar36 | uVar20) ^
               uVar29 ^ *(ulonglong *)(unaff_RBP + 0x10e)) - 0xcb | 0xfa) & 0x70) + 0x3b2;
    uVar5 = uVar37 ^ 0x120;
    cVar4 = *(char *)(unaff_RBP + 0x26) + -0x28;
    if (cVar4 == '\x01') {
      cVar35 = (char)uVar37;
      cVar21 = -cVar35;
      uVar37 = CONCAT71((int7)(uVar37 >> 8),cVar21);
      puVar14 = puVar24 + -1;
      puVar24 = puVar24 + -1;
      *puVar14 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1('\0',cVar35) * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(cVar21 < '\0') * 0x80 |
                 (ulonglong)(cVar21 == '\0') * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(cVar21) & 1U) == 0) * 4 | (ulonglong)(cVar35 != '\0') |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar5 = uVar5 & 0x74 ^ uVar36;
    }
    uVar20 = 0x200;
    if (cVar4 == '\x02') {
      sVar7 = (short)uVar37;
      uVar22 = -sVar7;
      uVar37 = CONCAT62((int6)(uVar37 >> 0x10),uVar22);
      puVar15 = puVar24 + -1;
      puVar24 = puVar24 + -1;
      *puVar15 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(0,sVar7) * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((short)uVar22 < 0) * 0x80 |
                 (ulonglong)(uVar22 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar22 & 0xff) & 1U) == 0) * 4 | (ulonglong)(sVar7 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar20 = 400;
    }
    if (cVar4 == '\x03') {
      iVar27 = (int)uVar37;
      uVar9 = -iVar27;
      uVar37 = (ulonglong)uVar9;
      puVar16 = (ulonglong *)((longlong)puVar24 + -8);
      puVar24 = (ulonglong *)((longlong)puVar24 + -8);
      *puVar16 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW4(0,iVar27) * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar9 < 0) * 0x80 |
                 (ulonglong)(uVar9 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar9 & 0xff) & 1U) == 0) * 4 | (ulonglong)(iVar27 != 0) |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar20 = uVar20 | 0x70;
      uVar5 = unaff_RBP + 0x26 ^ 1;
    }
    if (cVar4 == '\x04') {
      bVar43 = uVar37 != 0;
      bVar44 = SBORROW8(0,uVar37);
      uVar37 = -uVar37;
      puVar17 = (ulonglong *)((longlong)puVar24 + -8);
      puVar24 = (ulonglong *)((longlong)puVar24 + -8);
      *puVar17 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar44 * 0x800 |
                 (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                 (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar37 < 0) * 0x80 |
                 (ulonglong)(uVar37 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                 (ulonglong)((POPCOUNT(uVar37 & 0xff) & 1U) == 0) * 4 | (ulonglong)bVar43 |
                 (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                 (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      uVar20 = (uVar20 ^ uVar37) - 0xc5;
    }
    uVar36 = uVar36 - uVar20;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      puVar23 = (ulonglong *)(unaff_RBP + 0x16c);
      uVar5 = uVar36 - (uVar5 ^ 2) ^ 2;
      *puVar23 = uVar37 ^ 0x6df697d8;
    }
    else {
      uVar5 = uVar36 ^ CONCAT71(2,cVar4) ^ 4;
      puVar23 = (ulonglong *)(unaff_RBP + 0x12a);
      *puVar23 = uVar37 + 0x544f92a;
    }
    puVar6 = (ulonglong *)(uVar5 - 0x80000000);
  }
  puVar18 = puVar24;
  if (*(char *)(unaff_RBP + 0x5a) == 'C') {
    uVar36 = ~((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) - 0x544f92a);
    uVar5 = (longlong)puVar23 - (longlong)puVar6;
    puVar18 = puVar24 + -1;
    puVar24[-1] = (ulonglong)(in_NT & 1) * 0x4000 |
                  (ulonglong)SBORROW8((longlong)puVar23,(longlong)puVar6) * 0x800 |
                  (ulonglong)bVar42 * 0x400 | (ulonglong)(in_IF & 1) * 0x200 |
                  (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((longlong)uVar5 < 0) * 0x80 |
                  (ulonglong)(uVar5 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
                  (ulonglong)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 |
                  (ulonglong)(puVar23 < puVar6) | (ulonglong)(in_ID & 1) * 0x200000 |
                  (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
                  (ulonglong)(in_AC & 1) * 0x40000;
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      *(ulonglong *)(unaff_RBP + 0x16c) = uVar36 ^ 0x6df697d8;
    }
    else {
      *(ulonglong *)(unaff_RBP + 0x12a) = uVar36 + 0x544f92a;
      puVar18 = puVar24 + -1;
    }
  }
  cVar4 = *(char *)(unaff_RBP + 0x5a);
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18) != '\0') {
    *(ulonglong *)(**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) = *puVar18;
  }
  puVar24 = (ulonglong *)(unaff_RBP + 0x5a);
  if ((cVar4 != -10) && (*(char *)puVar24 != -8)) {
    if (*(byte *)(unaff_RBP + 0xf1) < 0x14) {
      puVar24 = (ulonglong *)(unaff_RBP + 0x16c);
      uVar5 = *puVar24 ^ 0x6df697d8;
    }
    else {
      puVar24 = (ulonglong *)(unaff_RBP + 0x12a);
      uVar5 = *puVar24 - 0x544f92a;
    }
    cVar4 = *(char *)(unaff_RBP + 0x26);
    lVar31 = *(longlong *)(unaff_RBP + 0x143);
    puVar23 = (ulonglong *)(lVar31 + -0x40dd3db4);
    if (cVar4 == ')') {
      *(char *)puVar23 = (char)uVar5;
    }
    if (cVar4 == '*') {
      *(short *)puVar23 = (short)uVar5;
    }
    if (cVar4 == '+') {
      *(int *)puVar23 = (int)uVar5;
      puVar24 = (ulonglong *)(unaff_RBP + 0x74);
      uVar5 = CONCAT71((int7)(uVar5 >> 8),*(char *)puVar24);
      if (*(char *)puVar24 != '\0') {
        puVar23 = (ulonglong *)(lVar31 + -0x40dd3db0);
        *(undefined4 *)puVar23 = 0;
      }
    }
    if (cVar4 == ',') {
      *puVar23 = uVar5;
    }
  }
  uVar5 = unaff_RBP + 0x5a ^ 0xf1;
  uVar22 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar22;
  uVar9 = (uint)uVar22 + *(int *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar5;
  uVar36 = (ulonglong)(uVar9 + 0xa4854141) & 0xffff;
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(unaff_RBP + 0x9d) + uVar36 * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb)
  ;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7e400a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (UNRECOVERED_JUMPTABLE,
             ((uVar5 & uVar36 ^ 1) + 0x34 | 0x62) +
             ((((((((*(longlong *)(unaff_RBP + 0x9d) - ((ulonglong)puVar24 ^ 8)) - 0x470 |
                   (ulonglong)uVar9) + 0xfa) - uVar5 | 0xf9) ^ (ulonglong)puVar24 ^ uVar5) &
                0x7fffffff ^ 0x62) - 0xcd & 0xcd | 0x70) - 0x98) & 0xcd,puVar24,
             UNRECOVERED_JUMPTABLE + 0x80);
  return;
}

