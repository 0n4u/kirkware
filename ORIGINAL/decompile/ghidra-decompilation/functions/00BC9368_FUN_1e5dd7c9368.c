/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c9368
 * RVA: 0xBC9368
 * Ghidra symbol: FUN_1e5dd7c9368
 * Signature: undefined FUN_1e5dd7c9368(void)
 */

void FUN_1e5dd7c9368(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  byte bVar10;
  uint uVar11;
  longlong *plVar12;
  undefined2 *puVar13;
  ulonglong *puVar14;
  undefined2 *puVar15;
  undefined8 *puVar16;
  longlong unaff_RBP;
  byte bVar17;
  char cVar18;
  int iVar19;
  uint *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int *piVar23;
  ulonglong *puVar24;
  uint uVar25;
  byte bVar26;
  longlong *plVar27;
  int iVar28;
  undefined8 uStack_8;
  
  uVar11 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x29) ^ *(uint *)(unaff_RBP + 0x28))
           + *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar11;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x32c33857;
  bVar10 = (char)uVar11 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x5755d136;
  *(byte *)(unaff_RBP + 0x142) = bVar10 >> 4 ^ 0xa3;
  *(byte *)(unaff_RBP + 0x26) = bVar10 & 0xf ^ 0x83;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  iVar19 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 9) - *(int *)(unaff_RBP + 0x28)) +
           *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar19;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) - ((char)iVar19 + (char)*(undefined4 *)(unaff_RBP + 0x10));
  uVar25 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar25;
  uVar11 = *(uint *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x539b5edc;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (ulonglong)(uVar25 ^ uVar11) ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
       *(ulonglong *)(unaff_RBP + 0xc3);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x5e) {
    puVar24 = (ulonglong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                 *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar24 + 0x4e119291;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         *puVar24 ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3)
    ;
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x80) {
      *(undefined1 *)(unaff_RBP + 0x74) = 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0x5f) {
    bVar10 = *(byte *)(unaff_RBP + 0x26) ^ 0x83;
    puVar20 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar20 + 0x4e119291);
    if (bVar10 == 1) {
      puVar20 = (uint *)CONCAT71((int7)((ulonglong)puVar20 >> 8),(char)*puVar20);
    }
    if (bVar10 == 2) {
      puVar20 = (uint *)CONCAT62((int6)((ulonglong)puVar20 >> 0x10),(short)*puVar20);
    }
    if (bVar10 == 3) {
      puVar20 = (uint *)(ulonglong)*puVar20;
    }
    if (bVar10 == 4) {
      puVar20 = *(uint **)puVar20;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (ulonglong)puVar20 ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
  }
  uVar8 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
          *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267;
  bVar10 = (*(byte *)(unaff_RBP + 0x26) ^ 0x83) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x53) {
    if (bVar10 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar8,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar8;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -0x4f) {
    puVar9 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x4e119291);
    if (bVar10 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar9 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar9 = uVar4;
    }
  }
  bVar10 = (*(byte *)(unaff_RBP + 0x26) ^ 0x83) & 0xf;
  plVar12 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP)
  ;
  if (*(char *)(unaff_RBP + 0x5a) == -0x53) {
    if (bVar10 == 2) {
      *plVar12 = *plVar12 + -2;
    }
    else {
      *plVar12 = *plVar12 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == -0x4f) &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x4e119291) != plVar12)) {
    if (bVar10 == 2) {
      *plVar12 = *plVar12 + 2;
    }
    else {
      *plVar12 = *plVar12 + 8;
    }
  }
  iVar19 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 10) - *(int *)(unaff_RBP + 0x28) ^
           *(uint *)(unaff_RBP + 0x77)) - *(int *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar19;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x5607008;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x422df1f6;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + ((char)iVar19 - (char)uVar2);
  iVar19 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0x21);
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4024a9cb;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (ulonglong)(uint)((iVar19 - *(int *)(unaff_RBP + 0xd9)) + *(int *)(unaff_RBP + 0x10)) ^
       0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3);
  iVar19 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1a) + *(int *)(unaff_RBP + 0x28);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar19;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0xefc854d;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x586e10ec;
  bVar26 = (byte)iVar19;
  bVar17 = bVar26 >> 4;
  bVar10 = (((byte)unaff_RBP ^ 0xd6 | 0xe2) * '\x02' + 0x28 & 0x40) + 0x78 + bVar17;
  *(byte *)(unaff_RBP + 0x142) = bVar17 ^ 0xa3;
  *(byte *)(unaff_RBP + 0x26) = bVar26 & 0xf ^ 0x83;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x5e) {
    puVar24 = (ulonglong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                 *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar24 + 0x4e119291;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         *puVar24 ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3)
    ;
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x80) {
      *(byte *)(unaff_RBP + 0x74) = bVar10 | 0x12 - bVar10 | 0xdf;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0x5f) {
    bVar10 = *(byte *)(unaff_RBP + 0x26) ^ 0x83;
    puVar20 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar20 + 0x4e119291);
    if (bVar10 == 1) {
      puVar20 = (uint *)CONCAT71((int7)((ulonglong)puVar20 >> 8),(char)*puVar20);
    }
    if (bVar10 == 2) {
      puVar20 = (uint *)CONCAT62((int6)((ulonglong)puVar20 >> 0x10),(short)*puVar20);
    }
    if (bVar10 == 3) {
      puVar20 = (uint *)(ulonglong)*puVar20;
    }
    if (bVar10 == 4) {
      puVar20 = *(uint **)puVar20;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (ulonglong)puVar20 ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0xcd9c74b;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x3f849a9b;
  }
  uVar8 = *(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
          *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267;
  bVar10 = (*(byte *)(unaff_RBP + 0x26) ^ 0x83) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x53) {
    if (bVar10 == 2) {
      puVar13 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar13 = (short)uVar8;
    }
    else {
      puVar14 = (ulonglong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar14 = uVar8;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == -0x4f) {
    puVar9 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x4e119291);
    if (bVar10 == 2) {
      uVar3 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar9 = uVar3;
    }
    else {
      uVar4 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar9 = uVar4;
    }
  }
  bVar10 = (*(byte *)(unaff_RBP + 0x26) ^ 0x83) & 0xf;
  plVar12 = (longlong *)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x14) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == -0x53) {
    if (bVar10 == 2) {
      *plVar12 = *plVar12 + -2;
    }
    else {
      *plVar12 = *plVar12 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == -0x4f) &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x4e119291) != plVar12)) {
    if (bVar10 == 2) {
      *plVar12 = *plVar12 + 2;
    }
    else {
      *plVar12 = *plVar12 + 8;
    }
  }
  cVar5 = **(char **)(unaff_RBP + 0x15c);
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x6c84dd10;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x3a669728;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) + cVar5 + (char)*(undefined4 *)(unaff_RBP + 0x116) + (char)uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x78bbdfe8;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x5211622;
  uVar11 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) ^ *(uint *)(unaff_RBP + 0x28);
  uVar8 = (ulonglong)uVar11;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar11;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x3fc43973;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x7e56b9ea;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       uVar8 ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3);
  iVar19 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x77);
  piVar23 = (int *)(unaff_RBP + 0x28);
  *piVar23 = *piVar23 + iVar19;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x59903145;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x2f7d63fe;
  bVar10 = (byte)iVar19;
  bVar26 = bVar10 >> 4;
  bVar10 = bVar10 & 0xf ^ 0x83;
  *(byte *)(unaff_RBP + 0x142) = bVar26 ^ 0xa3;
  uVar8 = (((((((unaff_RBP + 0x10e +
                 (0x4e - (((uVar8 ^ uVar8 & 0x800000de | uVar8 & 0x800000de) & 0xcd) + 0x3e9)) &
                0xffffffffffffff3b) - 1 | 0x94) + 0x80 & (ulonglong)piVar23) + 0x7d & 0x1b) - 0x14a
            ^ 0xf7) & 0x7fffffff | 0xf7) + 4 & 0xf9 & (ulonglong)bVar26 & 1) + 0x80;
  *(byte *)(unaff_RBP + 0x26) = bVar10;
  iVar28 = 1;
  iVar19 = 0x1e9;
  if (*(char *)(unaff_RBP + 0x142) == -0x5f) {
    bVar26 = *(byte *)(unaff_RBP + 0x26) ^ 0x83;
    puVar20 = *(uint **)(((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                           *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar20 + 0x4e119291);
    if (bVar26 == 1) {
      puVar20 = (uint *)CONCAT71((int7)((ulonglong)puVar20 >> 8),(char)*puVar20);
    }
    if (bVar26 == 2) {
      puVar20 = (uint *)CONCAT62((int6)((ulonglong)puVar20 >> 0x10),(short)*puVar20);
    }
    if (bVar26 == 3) {
      puVar20 = (uint *)(ulonglong)*puVar20;
    }
    if (bVar26 == 4) {
      puVar20 = *(uint **)puVar20;
    }
    uVar8 = (ulonglong)puVar20 ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^
            *(ulonglong *)(unaff_RBP + 0xc3);
    *(ulonglong *)(unaff_RBP + 0x10e) = uVar8;
    iVar19 = 0x80;
    iVar28 = 0xd6;
  }
  uVar11 = iVar28 + (uint)bVar10 + iVar19;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x509910b3;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4262d230;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x2fc95ddb;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x5e) {
    puVar24 = (ulonglong *)
              (((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
                 *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar24 + 0x4e119291;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         *puVar24 ^ 0x6138267 ^ *(ulonglong *)(unaff_RBP + 0x143) ^ *(ulonglong *)(unaff_RBP + 0xc3)
    ;
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x80) {
      *(byte *)(unaff_RBP + 0x74) = ((byte)iVar19 & 0x1d) - (char)uVar8 | 3;
    }
  }
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x769adccc;
  puVar9 = (undefined8 *)
           (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3) ^
            *(ulonglong *)(unaff_RBP + 0x143) ^ 0x6138267);
  bVar10 = (*(byte *)(unaff_RBP + 0x26) ^ 0x83) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0x53) {
    if (bVar10 == 2) {
      puVar15 = (undefined2 *)((longlong)register0x00000020 + -2);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -2);
      *puVar15 = (short)puVar9;
    }
    else {
      puVar16 = (undefined8 *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *puVar16 = puVar9;
    }
  }
  plVar12 = (longlong *)(unaff_RBP + 0x5a);
  if (*(char *)plVar12 == -0x4f) {
    plVar12 = (longlong *)(unaff_RBP + 0x143);
    puVar9 = (undefined8 *)(*plVar12 + -0x4e119291);
    if (bVar10 == 2) {
      *(undefined2 *)puVar9 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar9 = *(undefined8 *)register0x00000020;
    }
  }
  puVar6 = (undefined1 *)(unaff_RBP + 0x26);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x18);
  plVar27 = (longlong *)((ulonglong)uVar1 + unaff_RBP);
  uVar8 = (CONCAT71((int7)((ulonglong)puVar6 >> 8),*puVar6) ^ 0x83) & 0xffffffffffffff0f;
  uVar11 = (uVar11 & 0xf8 & (uint)puVar6 ^ (uint)uVar1 ^ 0xd6) &
           (((0x1b - (uint)puVar9 ^ 0x1b) - 0x40 ^ 0x17) &
           (((uint)plVar12 & 0xc5 ^ 0xfffffeae) + 2 | (uint)puVar9 | uVar11 & 0xfa) & 0x94) + 2 &
           0xf9;
  uVar25 = uVar11 + 0xffff;
  cVar5 = (char)uVar8;
  if (*(char *)(unaff_RBP + 0x5a) == -0x53) {
    if (cVar5 == '\x02') {
      *plVar27 = *plVar27 + -2;
    }
    else {
      uVar25 = uVar11 + 0xff0e ^ 0x28;
      *plVar27 = *plVar27 + -8;
    }
  }
  uVar25 = ((uVar25 | 0x400) ^ 0x400) * 2;
  uVar11 = uVar25 ^ 0x87;
  cVar18 = (*(byte *)(unaff_RBP + 0x5a) ^ 0x67) + 0x2a;
  plVar12 = (longlong *)CONCAT71((int7)((ulonglong)puVar9 >> 8),cVar18);
  if (cVar18 == '\0') {
    uVar11 = uVar11 - 0x3e3 ^ ((uVar25 | 0xfa) ^ uVar11 | uVar11 + 0x1d) ^ 0xdd;
    plVar12 = (longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x4e119291);
    if (plVar12 != plVar27) {
      if (cVar5 == '\x02') {
        *plVar27 = *plVar27 + 2;
      }
      else {
        *plVar27 = *plVar27 + 8;
        uVar11 = uVar11 + (int)uVar8;
      }
      uVar11 = uVar11 * 2;
    }
  }
  uVar21 = (ulonglong)(uVar11 & 0x4cc113f6) | 0xfffffffffffffebd;
  uVar8 = *(ulonglong *)(unaff_RBP + 0x9d);
  uVar11 = (uint)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0x1f) + *(int *)(unaff_RBP + 0x28);
  uVar22 = (uVar21 + 4 | unaff_RBP + 0x28U) - (unaff_RBP + 0x9d) ^ 2 ^ (ulonglong)plVar12;
  plVar27 = (longlong *)(unaff_RBP + 0xc3);
  *plVar27 = *plVar27 + uVar22;
  uVar7 = uVar8 | 0x800;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar11;
  UNRECOVERED_JUMPTABLE = *(code **)(uVar8 + ((ulonglong)uVar11 & 0xffff) * 8);
  uVar8 = (((((unaff_RBP * 2 + 0x10bU | 0xff) ^ (uVar21 - (unaff_RBP + 0x28U)) + 0xdc |
             (ulonglong)plVar27) ^ uVar7) + 0xd6 | (ulonglong)plVar12 | 0xf7) + 0x42 & 2 ^ 0xf9) &
          (*(ulonglong *)(unaff_RBP + 0x15c) ^ (ulonglong)UNRECOVERED_JUMPTABLE) & 8;
  plVar27 = (longlong *)(unaff_RBP + 0x15c);
  *plVar27 = *plVar27 + (longlong)*(int *)(*(ulonglong *)(unaff_RBP + 0x15c) + 0x1b);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7ccd3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar7,((uVar8 ^ 0xf) - (longlong)plVar27) - 0xd6 | (ulonglong)plVar12,uVar22,
             (-uVar8 - 0x17 ^ 0xc5) + 0xdb | 1);
  return;
}

