/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8cb765
 * RVA: 0xCCB765
 * Ghidra symbol: FUN_1e5dd8cb765
 * Signature: undefined FUN_1e5dd8cb765(void)
 */

undefined8 FUN_1e5dd8cb765(void)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  undefined8 *puVar7;
  longlong unaff_RBP;
  longlong *plVar8;
  ulonglong *puVar9;
  byte bVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined8 uStack_8;
  
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x6d159848;
  }
  uVar11 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + *(int *)(unaff_RBP + 0x28) +
           *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar11;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x6563d3cd;
  bVar10 = (byte)uVar11 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x6ca7ac77;
  *(byte *)(unaff_RBP + 0x142) = bVar10 >> 4 ^ 0xd8;
  *(byte *)(unaff_RBP + 0x26) = bVar10 & 0xf ^ 0x33;
  uVar11 = **(int **)(unaff_RBP + 0x15c) - *(int *)(unaff_RBP + 0x28) ^ *(uint *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar11;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x5238c3fe;
  iVar3 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x5481321;
  uVar13 = ((ulonglong)(uVar11 + iVar3) ^ 0x3d885937) - *(longlong *)(unaff_RBP + 0x143) ^
           *(ulonglong *)(unaff_RBP + 0xc3);
  *(ulonglong *)(unaff_RBP + 0x10e) = uVar13;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x71370b3d;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0xc79a335;
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x6f397b80;
  uVar11 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar11;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x373b3941;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x6dffc597;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + (char)uVar11;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  uVar4 = *(undefined4 *)(unaff_RBP + 0x28);
  if (*(char *)(unaff_RBP + 0x142) == -0x27) {
    puVar9 = (ulonglong *)
             ((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                *(longlong *)(unaff_RBP + 0x143) ^ 0x3d885937) & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)puVar9 ^ 0x65a2e515;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar9 ^ 0x3d885937) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == '0') {
      *(byte *)(unaff_RBP + 0x74) = (byte)uVar13 | 3;
    }
  }
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar4;
  if (*(char *)(unaff_RBP + 0x142) == -0x26) {
    bVar10 = *(byte *)(unaff_RBP + 0x26) ^ 0x33;
    puVar12 = *(uint **)((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                           *(longlong *)(unaff_RBP + 0x143) ^ 0x3d885937) & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)puVar12 ^ 0x65a2e515;
    if (bVar10 == 1) {
      puVar12 = (uint *)CONCAT71((int7)((ulonglong)puVar12 >> 8),(char)*puVar12);
    }
    if (bVar10 == 2) {
      puVar12 = (uint *)CONCAT62((int6)((ulonglong)puVar12 >> 0x10),(short)*puVar12);
    }
    if (bVar10 == 3) {
      puVar12 = (uint *)(ulonglong)*puVar12;
    }
    if (bVar10 == 4) {
      puVar12 = *(uint **)puVar12;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar12 ^ 0x3d885937) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x775a2957;
  uVar13 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
           *(longlong *)(unaff_RBP + 0x143) ^ 0x3d885937;
  bVar10 = (*(byte *)(unaff_RBP + 0x26) ^ 0x33) & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == -0xc) {
    if (bVar10 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar13,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar13;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == '\0') {
    puVar7 = (undefined8 *)(*(ulonglong *)(unaff_RBP + 0x143) ^ 0x65a2e515);
    if (bVar10 == 2) {
      uVar6 = *(undefined2 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 2);
      *(undefined2 *)puVar7 = uVar6;
    }
    else {
      uVar1 = *(undefined8 *)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      *puVar7 = uVar1;
    }
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x26ca0f3;
  bVar10 = (*(byte *)(unaff_RBP + 0x26) ^ 0x33) & 0xf;
  plVar8 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == -0xc) {
    if (bVar10 == 2) {
      *plVar8 = *plVar8 + -2;
    }
    else {
      *plVar8 = *plVar8 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == '\0') &&
     ((longlong *)(*(ulonglong *)(unaff_RBP + 0x143) ^ 0x65a2e515) != plVar8)) {
    if (bVar10 == 2) {
      *plVar8 = *plVar8 + 2;
    }
    else {
      *plVar8 = *plVar8 + 8;
    }
  }
  uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ (uint)uVar2;
  uVar5 = *(undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)uVar2 * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x55cb5484;
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x40f;
  *(undefined1 **)((longlong)register0x00000020 + -0x10) =
       (undefined1 *)((longlong)register0x00000020 + -8);
  LOCK();
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  UNLOCK();
  **(undefined8 **)((longlong)register0x00000020 + -8) = uVar5;
  return uVar1;
}

