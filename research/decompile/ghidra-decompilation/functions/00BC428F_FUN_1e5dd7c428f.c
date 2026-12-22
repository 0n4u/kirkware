/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c428f
 * RVA: 0xBC428F
 * Ghidra symbol: FUN_1e5dd7c428f
 * Signature: undefined FUN_1e5dd7c428f(void)
 */

void FUN_1e5dd7c428f(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  int *piVar5;
  longlong unaff_RBP;
  uint *puVar6;
  uint uVar7;
  longlong *plVar8;
  byte bVar9;
  int iVar10;
  uint *puVar11;
  char cVar12;
  undefined8 uStack_8;
  
  uVar7 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + *(int *)(unaff_RBP + 0x28) +
          *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar7;
  iVar10 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x67ba4952;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar7 + iVar10) ^ 0x494d76b3 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  iVar10 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + *(int *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar10;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x5726c077;
  bVar9 = (byte)iVar10 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x94bac04;
  uVar3 = CONCAT71((int7)((ulonglong)(unaff_RBP + 0xc3) >> 8),bVar9) & 0xffffffffffffff0f;
  cVar12 = (char)uVar3 + '@';
  *(byte *)(unaff_RBP + 0x142) = bVar9 >> 4 ^ 0x9b;
  *(char *)(unaff_RBP + 0x26) = cVar12;
  uVar7 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) ^ *(uint *)(unaff_RBP + 0x116);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + uVar7;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x8dc6075;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x7e565848;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + (char)uVar7;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x4dda995b;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  puVar11 = (uint *)(unaff_RBP + 0x28);
  *puVar11 = *puVar11 & 0x5f65b7f4;
  if (*(char *)(unaff_RBP + 0x142) == -0x66) {
    puVar2 = (ulonglong *)
             (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                *(ulonglong *)(unaff_RBP + 0x143) ^ 0x494d76b3) & 0xffff) + unaff_RBP);
    *(ulonglong **)(unaff_RBP + 0x143) = puVar2 + 0xf212875;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar2 ^ 0x494d76b3 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == 'C') {
      *(byte *)(unaff_RBP + 0x74) = (byte)puVar11 | 3;
    }
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x74160595;
  }
  puVar11 = (uint *)(CONCAT71((uint7)((ulonglong)unaff_RBP >> 8) ^
                              (uint7)((CONCAT71((int7)(uVar3 >> 8),cVar12) | 0xdd) - 0x82 >> 8),
                              *(undefined1 *)(unaff_RBP + 0x142)) ^ 0x9b);
  if ((char)puVar11 == '\x02') {
    cVar12 = *(char *)(unaff_RBP + 0x26);
    puVar6 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
                          *(ulonglong *)(unaff_RBP + 0x143) ^ 0x494d76b3) & 0xffff) + unaff_RBP);
    puVar11 = puVar6 + 0x1e4250ea;
    *(uint **)(unaff_RBP + 0x143) = puVar11;
    if (cVar12 == 'A') {
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),(char)*puVar6);
    }
    if (cVar12 == 'B') {
      puVar6 = (uint *)CONCAT62((int6)((ulonglong)puVar6 >> 0x10),(short)*puVar6);
    }
    if (cVar12 == 'C') {
      puVar6 = (uint *)(ulonglong)*puVar6;
    }
    if (cVar12 == 'D') {
      puVar6 = *(uint **)puVar6;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar6 ^ 0x494d76b3 ^ *(ulonglong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x4d928bb7;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x4d928bb7;
  uVar3 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
          *(ulonglong *)(unaff_RBP + 0x143) ^ 0x494d76b3;
  bVar9 = *(char *)(unaff_RBP + 0x26) - 0x40U & 0xf;
  if (*(char *)(unaff_RBP + 0x5a) == 'U') {
    if (bVar9 == 2) {
      register0x00000020 = (BADSPACEBASE *)((longlong)&uStack_8 + 6);
      uStack_8 = CONCAT26((short)uVar3,(undefined6)uStack_8);
    }
    else {
      register0x00000020 = (BADSPACEBASE *)&uStack_8;
      uStack_8 = uVar3;
    }
  }
  if (*(char *)(unaff_RBP + 0x5a) == 'A') {
    puVar4 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x143) + -0x790943a8);
    if (bVar9 == 2) {
      *(undefined2 *)puVar4 = *(undefined2 *)register0x00000020;
    }
    else {
      *puVar4 = *(undefined8 *)register0x00000020;
    }
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x3f27e68c;
  piVar5 = (int *)(unaff_RBP + 0x28);
  *piVar5 = *piVar5 + 0x32f673e9;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x726af9b6;
  bVar9 = *(char *)(unaff_RBP + 0x26) - 0x40U & 0xf;
  plVar8 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
  if (*(char *)(unaff_RBP + 0x5a) == 'U') {
    if (bVar9 == 2) {
      *plVar8 = *plVar8 + -2;
    }
    else {
      *plVar8 = *plVar8 + -8;
    }
  }
  if ((*(char *)(unaff_RBP + 0x5a) == 'A') &&
     ((longlong *)(*(longlong *)(unaff_RBP + 0x143) + -0x790943a8) != plVar8)) {
    if (bVar9 == 2) {
      *plVar8 = *plVar8 + 2;
    }
    else {
      *plVar8 = *plVar8 + 8;
    }
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (longlong)puVar11;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - (uVar1 ^ 0x40735b8c);
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)(uVar1 ^ 0x40735b8c) & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c5304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((*(longlong *)(unaff_RBP + 0x9d) + unaff_RBP + (ulonglong)uVar1 + 0x91 & 0x4e) + 0x44e
             ^ (ulonglong)puVar11 | 0x42,piVar5,UNRECOVERED_JUMPTABLE);
  return;
}

