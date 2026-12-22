/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd89353c
 * RVA: 0xC9353C
 * Ghidra symbol: FUN_1e5dd89353c
 * Signature: undefined FUN_1e5dd89353c(void)
 */

void FUN_1e5dd89353c(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint *puVar6;
  undefined2 *puVar7;
  longlong *plVar8;
  longlong unaff_RBP;
  longlong lVar9;
  undefined8 *puVar10;
  byte bVar11;
  uint uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uStack_8;
  
  uVar12 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 8) ^ *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar12;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x318b938e;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x5da9a4c4;
  bVar11 = (byte)uVar12;
  *(byte *)(unaff_RBP + 0x142) = (bVar11 >> 4) + 0x53;
  *(byte *)(unaff_RBP + 0x26) = bVar11 & 0xf ^ 6;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x799c3fd0;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x45f813e5;
  }
  uVar12 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 7) - *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x7207e32b;
  *(byte *)(unaff_RBP + 0x5a) = *(byte *)(unaff_RBP + 0x5a) ^ (char)uVar12 + (char)uVar1;
  uVar12 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) ^ *(uint *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x7bf9814a;
  iVar2 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x5ef0bafe;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (((ulonglong)(uVar12 - iVar2) + 0x6f4345bc) - *(longlong *)(unaff_RBP + 0x143)) +
       *(longlong *)(unaff_RBP + 0xc3);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == 'T') {
    plVar13 = (longlong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                *(longlong *)(unaff_RBP + 0x143)) - 0x6f4345bcU & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar13 + 0x7006e181;
    *(longlong *)(unaff_RBP + 0x10e) =
         ((*plVar13 + 0x6f4345bc) - *(longlong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '\x05') {
      *(byte *)(unaff_RBP + 0x74) = (byte)(int *)(unaff_RBP + 0x10) | 3;
    }
  }
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x617ecb03;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  if (*(char *)(unaff_RBP + 0x142) == 'U') {
    bVar11 = *(byte *)(unaff_RBP + 0x26) ^ 6;
    puVar6 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                         *(longlong *)(unaff_RBP + 0x143)) - 0x6f4345bcU & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar6 + 0x7006e181);
    if (bVar11 == 1) {
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),(char)*puVar6);
    }
    if (bVar11 == 2) {
      puVar6 = (uint *)CONCAT62((int6)((ulonglong)puVar6 >> 0x10),(short)*puVar6);
    }
    if (bVar11 == 3) {
      puVar6 = (uint *)(ulonglong)*puVar6;
    }
    if (bVar11 == 4) {
      puVar6 = *(uint **)puVar6;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar6 +
         *(longlong *)(unaff_RBP + 0xc3) + (0x6f4345bc - *(longlong *)(unaff_RBP + 0x143)));
  }
  lVar9 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
          *(longlong *)(unaff_RBP + 0x143) + -0x6f4345bc;
  bVar11 = (*(byte *)(unaff_RBP + 0x26) ^ 6) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0xc) {
    if (bVar11 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)lVar9,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = lVar9;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '\0') {
    puVar10 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x7006e181);
    if (bVar11 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar10 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar10 = uVar4;
    }
  }
  bVar11 = (*(byte *)(unaff_RBP + 0x26) ^ 6) & 0xf;
  plVar13 = (longlong *)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x16) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == -0xc) {
    if (bVar11 == 2) {
      *plVar13 = *plVar13 + -2;
    }
    else {
      *plVar13 = *plVar13 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == '\0') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x7006e181) != plVar13)) {
    if (bVar11 == 2) {
      *plVar13 = *plVar13 + 2;
    }
    else {
      *plVar13 = *plVar13 + 8;
    }
  }
  uVar12 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) - *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x116);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar12;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x31dd3dd6;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x38206c46;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + ((byte)uVar12 ^ (byte)uVar1);
  uVar12 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 2) - *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar12;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x35c516a6;
  bVar11 = (char)uVar12 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x5035a576;
  *(byte *)(unaff_RBP + 0x142) = (bVar11 >> 4) + 0x53;
  *(byte *)(unaff_RBP + 0x26) = bVar11 & 0xf ^ 6;
  uVar12 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18) + *(int *)(unaff_RBP + 0x28);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar12;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4ef61f14;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x77d49ea2;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (((ulonglong)uVar12 + 0x6f4345bc) - *(longlong *)(unaff_RBP + 0x143)) +
       *(longlong *)(unaff_RBP + 0xc3);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == 'T') {
    plVar13 = (longlong *)
              ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                *(longlong *)(unaff_RBP + 0x143)) - 0x6f4345bcU & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)plVar13 + 0x7006e181;
    *(longlong *)(unaff_RBP + 0x10e) =
         ((*plVar13 + 0x6f4345bc) - *(longlong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '\x05') {
      *(undefined1 *)(unaff_RBP + 0x74) = 0x9b;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == 'U') {
    bVar11 = *(byte *)(unaff_RBP + 0x26) ^ 6;
    puVar6 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                         *(longlong *)(unaff_RBP + 0x143)) - 0x6f4345bcU & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar6 + 0x7006e181);
    if (bVar11 == 1) {
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),(char)*puVar6);
    }
    if (bVar11 == 2) {
      puVar6 = (uint *)CONCAT62((int6)((ulonglong)puVar6 >> 0x10),(short)*puVar6);
    }
    if (bVar11 == 3) {
      puVar6 = (uint *)(ulonglong)*puVar6;
    }
    if (bVar11 == 4) {
      puVar6 = *(uint **)puVar6;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar6 +
         *(longlong *)(unaff_RBP + 0xc3) + (0x6f4345bc - *(longlong *)(unaff_RBP + 0x143)));
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x3c09efe8;
  }
  lVar9 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
          *(longlong *)(unaff_RBP + 0x143) + -0x6f4345bc;
  bVar11 = (*(byte *)(unaff_RBP + 0x26) ^ 6) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0xc) {
    if (bVar11 == 2) {
      puVar7 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar7 = (short)lVar9;
    }
    else {
      plVar8 = (longlong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *plVar8 = lVar9;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '\0') {
    puVar10 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x7006e181);
    if (bVar11 == 2) {
      *(undefined2 *)puVar10 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar10 = *(undefined8 *)register0x00000020;
    }
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x1f4922a;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x48e93bd0;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x3cc6cf9a;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x4e654a82;
  bVar11 = (*(byte *)(unaff_RBP + 0x26) ^ 6) & 0xf;
  plVar13 = (longlong *)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x12) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == -0xc) {
    if (bVar11 == 2) {
      *plVar13 = *plVar13 + -2;
    }
    else {
      *plVar13 = *plVar13 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == '\0') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x7006e181) != plVar13)) {
    if (bVar11 == 2) {
      *plVar13 = *plVar13 + 2;
    }
    else {
      *plVar13 = *plVar13 + 8;
    }
  }
  uVar14 = (ulonglong)(unaff_RBP + 0x10e) & 0x1be;
  uVar15 = ((uVar14 ^ 0x7fffffdd) + 0xfa | 0x1d) - 0x78;
  lVar9 = *(longlong *)(unaff_RBP + 0x9d);
  uVar12 = (uint)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) ^ *(uint *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + unaff_RBP + 0x28;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar12;
  UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + ((ulonglong)uVar12 & 0xffff) * 8);
  uVar5 = (ulonglong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + uVar5;
                    /* WARNING: Could not recover jumptable at 0x01e5dd895c0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar5,((((uVar15 ^ 0x87) - lVar9) - 0x158 & 4 &
                     ((uVar15 & (((((uVar14 ^ 2) - 8 & 0xdd) - uVar15 ^ 0x12) + lVar9 ^ 0x40) + 0xdd
                                | 0xf) + 0x28 & 0x400) - 0x17 | 0x68) - uVar15 ^ 0x94) + 0x40 ^ 2 |
                    uVar5 | uVar5) ^ 0x70);
  return;
}

