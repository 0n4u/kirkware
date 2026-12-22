/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80eb0a
 * RVA: 0xC0EB0A
 * Ghidra symbol: FUN_1e5dd80eb0a
 * Signature: undefined FUN_1e5dd80eb0a(void)
 */

void FUN_1e5dd80eb0a(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong unaff_RBP;
  uint *puVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  byte bVar14;
  int iVar15;
  longlong *plVar16;
  ulonglong *puVar17;
  char *pcVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint *puVar21;
  undefined8 uStack_8;
  
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x333ebd31;
  iVar15 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar15;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x3e562e48;
  iVar3 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x7faff8c3;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uint)(iVar15 + iVar3) ^ 0x5fc1ec3d) + *(longlong *)(unaff_RBP + 0x143) ^
       *(ulonglong *)(unaff_RBP + 0xc3);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x548594a8;
  bVar14 = **(byte **)(unaff_RBP + 0x15c);
  uVar4 = *(undefined4 *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x5e2c8a9a;
  uVar5 = *(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x31f54209;
  *(char *)(unaff_RBP + 0x5a) =
       *(char *)(unaff_RBP + 0x5a) -
       ((((bVar14 ^ (byte)*(undefined4 *)(unaff_RBP + 0x28)) + (char)uVar4) -
        (char)*(undefined4 *)(unaff_RBP + 0x116)) - (char)uVar5);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x5066dd2e;
  cVar1 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
  uVar4 = *(undefined4 *)(unaff_RBP + 0x77);
  puVar9 = (uint *)(unaff_RBP + 0x77);
  *puVar9 = *puVar9 ^ 0xe4ca58b;
  bVar14 = (cVar1 + (char)uVar4) - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0xc3bb0ef;
  *(byte *)(unaff_RBP + 0x142) = bVar14 >> 4 ^ 0x1b;
  *(byte *)(unaff_RBP + 0x26) = (bVar14 & 0xf) + 0xa5;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '\x1a') {
    puVar17 = (ulonglong *)
              ((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
                 *(longlong *)(unaff_RBP + 0x143) ^ 0x5fc1ec3d) & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)puVar17 ^ 0x7543e61f;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar17 ^ 0x5fc1ec3d) + *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x58) {
      *(byte *)(unaff_RBP + 0x74) = (byte)puVar9 | 3;
    }
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x54d2c28e;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + -0x54d2c28e;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x46610eb0;
  bVar14 = *(byte *)(unaff_RBP + 0x142) ^ 0x1b;
  uVar10 = (ulonglong)bVar14;
  puVar9 = (uint *)(unaff_RBP + 0x28);
  if (bVar14 == 2) {
    cVar1 = *(char *)(unaff_RBP + 0x26);
    puVar21 = *(uint **)((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
                           *(longlong *)(unaff_RBP + 0x143) ^ 0x5fc1ec3d) & 0xffff) + unaff_RBP);
    uVar10 = (ulonglong)puVar21 ^ 0x7543e61f;
    *(ulonglong *)(unaff_RBP + 0x143) = uVar10;
    if (cVar1 == -0x5a) {
      puVar21 = (uint *)CONCAT71((int7)((ulonglong)puVar21 >> 8),(char)*puVar21);
    }
    if (cVar1 == -0x59) {
      puVar21 = (uint *)CONCAT62((int6)((ulonglong)puVar21 >> 0x10),(short)*puVar21);
    }
    if (cVar1 == -0x58) {
      puVar21 = (uint *)(ulonglong)*puVar21;
    }
    if (cVar1 == -0x57) {
      puVar21 = *(uint **)puVar21;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar21 ^ 0x5fc1ec3d) + *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
  }
  if ((*puVar9 & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3c91abaf;
    puVar9 = (uint *)(unaff_RBP + 0x77);
    *puVar9 = *puVar9 ^ 0x5b69a5d1;
  }
  uVar12 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
           *(longlong *)(unaff_RBP + 0x143) ^ 0x5fc1ec3d;
  uVar19 = (unaff_RBP + 0x2c & 0x17 | uVar10) + 0x42;
  uVar6 = ((uVar10 ^ (ulonglong)puVar9) & 0xdd | uVar10) - 0x9f | 0x17;
  bVar14 = *(char *)(unaff_RBP + 0x26) + 0x5b;
  uVar7 = uVar6 + 4;
  bVar11 = bVar14 & 0xf;
  uVar20 = ((uVar19 * 2 | 0xdd) & (ulonglong)bVar14 | unaff_RBP + 0x26) ^ uVar12;
  uVar19 = (((((longlong)puVar9 - unaff_RBP | uVar19) + uVar6) - uVar7) - 2 | 1 | uVar20) - 0xffff ^
           uVar20 ^ (ulonglong)bVar11 | 0x87;
  uVar20 = 0x12 - uVar19;
  if (*(char *)(unaff_RBP + 0x5a) == 'a') {
    if (bVar11 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar12,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar12;
      uVar7 = uVar6 + 0xf4;
      uVar20 = (uVar20 ^ uVar12) + 0x40;
      uVar19 = uVar19 | ((((uVar10 * 2 & 0xffff | 0xd7) & 0x1d) - 1 | 0xd6) - uVar12) - uVar19 | 1;
    }
    uVar20 = uVar20 + 0x95;
    uVar7 = uVar7 & uVar12;
  }
  uVar10 = uVar20 + 0x400 | 0x62;
  uVar6 = uVar10 + 0x7fffffff;
  if (*(char *)(unaff_RBP + 0x5a) == 'm') {
    uVar6 = (uVar10 + 0x800000f8 | (uVar19 - (uVar7 ^ 0xfa)) + 0x4d) & 0x1d ^
            *(ulonglong *)(unaff_RBP + 0x143);
    puVar13 = (undefined8 *)(*(ulonglong *)(unaff_RBP + 0x143) ^ 0x7543e61f);
    if (bVar11 == 2) {
      *(undefined2 *)puVar13 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar13 = *(undefined8 *)register0x00000020;
    }
  }
  bVar14 = *(char *)(unaff_RBP + 0x26) + 0x5bU & 0xf;
  plVar16 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == 'a') {
    if (bVar14 == 2) {
      *plVar16 = *plVar16 + -2;
    }
    else {
      *plVar16 = *plVar16 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'm') &&
     ((longlong *)(*(ulonglong *)(unaff_RBP + 0x143) ^ 0x7543e61f) != plVar16)) {
    if (bVar14 == 2) {
      *plVar16 = *plVar16 + 2;
    }
    else {
      *plVar16 = *plVar16 + 8;
    }
  }
  uVar10 = *(ulonglong *)(unaff_RBP + 0x15c);
  uVar2 = *(ushort *)(uVar10 + 0xc);
  pcVar18 = (char *)(unaff_RBP + 0xf1);
  *pcVar18 = *pcVar18 + (char)uVar2;
  lVar8 = ((ulonglong)((uint)uVar2 + *(int *)(unaff_RBP + 0x28) ^ 0x6573bdb5) & 0xffff) * 8;
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(unaff_RBP + 0x9d) + lVar8);
  uVar7 = (ulonglong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  plVar16 = (longlong *)(unaff_RBP + 0x15c);
  *plVar16 = *plVar16 + uVar7;
  uVar7 = uVar7 | 0x400;
                    /* WARNING: Could not recover jumptable at 0x01e5dd80ff79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (UNRECOVERED_JUMPTABLE + (unaff_RBP + 0xef | (ulonglong)UNRECOVERED_JUMPTABLE),lVar8,
             pcVar18 + (uVar7 - ((((((((((0xfa - uVar6 ^ 0xffff) - 0x70 & 4 & unaff_RBP) - 0x68 ^
                                        (ulonglong)bVar14 | 0x70) + 0xf0 | 0x7fffffff) & 0x62) -
                                     0xd2 | (ulonglong)
                                            (pcVar18 +
                                            ((((uVar10 & 0x12 | 0x28) * 2 - 0x1b ^ (ulonglong)uVar2
                                              | (ulonglong)pcVar18) ^ 0x3f4) - 0x80 & 0x7fffffff |
                                            0x70))) - 0xcd | (ulonglong)UNRECOVERED_JUMPTABLE |
                                   unaff_RBP + 0x28) ^ 0xf7) - (longlong)pcVar18) -
                                 (longlong)plVar16 ^ 0xffff ^ uVar7)));
  return;
}

