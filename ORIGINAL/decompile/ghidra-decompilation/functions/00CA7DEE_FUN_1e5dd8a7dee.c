/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8a7dee
 * RVA: 0xCA7DEE
 * Ghidra symbol: FUN_1e5dd8a7dee
 * Signature: undefined FUN_1e5dd8a7dee(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dd8a7dee(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  byte *pbVar9;
  longlong unaff_RBP;
  char cVar10;
  int iVar11;
  ulonglong *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong *puVar17;
  char *pcVar18;
  
  uVar4 = (uint)**(byte **)(unaff_RBP + 0x15c) - *(int *)(unaff_RBP + 0x28) ^
          *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar4;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x5a48ca0f;
  bVar3 = (char)uVar4 + (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x53fc4b2f;
  *(byte *)(unaff_RBP + 0x142) = (bVar3 >> 4) - 0x3f;
  *(byte *)(unaff_RBP + 0x26) = (bVar3 & 0xf) + 0xac;
  uVar4 = (*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + *(int *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar4;
  iVar11 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x327e4bba;
  *(ulonglong *)(unaff_RBP + 0x3c) =
       (ulonglong)(uVar4 - iVar11) + *(longlong *)(unaff_RBP + 0xc3) +
       *(longlong *)(unaff_RBP + 0x16c) + -0x695dcfc8;
  iVar11 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 5) ^ *(uint *)(unaff_RBP + 0x28)) -
           *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar11;
  uVar7 = unaff_RBP + 0x10;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x352bd73c;
  bVar3 = (byte)iVar11;
  *(byte *)(unaff_RBP + 0x27) = bVar3 >> 4 ^ 0xa4;
  *(byte *)(unaff_RBP + 0x5f) = (bVar3 & 0xf) + 0x36;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x487f6709;
  uVar4 = (*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6) - *(int *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0xd9);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar4;
  uVar7 = uVar7 ^ ((uVar7 & 0xf) + 0x80000000 | 0xf7) + uVar7 | 0x1d | (ulonglong)uVar4;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x6b96caa;
  *(longlong *)(unaff_RBP + 0x10e) =
       (((ulonglong)uVar4 + 0x61a99d46) - *(longlong *)(unaff_RBP + 0x143)) -
       *(longlong *)(unaff_RBP + 0xc3);
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x3e) {
    plVar16 = (longlong *)
              (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                *(longlong *)(unaff_RBP + 0x143)) - 0x61a99d46U & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)plVar16 ^ 0x3b8a7b65;
    *(longlong *)(unaff_RBP + 0x10e) =
         ((*plVar16 + 0x61a99d46) - *(longlong *)(unaff_RBP + 0x143)) -
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x51) {
      *(byte *)(unaff_RBP + 0x74) = (byte)(longlong *)(unaff_RBP + 0x10e) | 3;
    }
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x62b9c86c;
  if (*(char *)(unaff_RBP + 0x142) == -0x3d) {
    bVar3 = *(char *)(unaff_RBP + 0x26) + 0x54;
    uVar7 = (ulonglong)bVar3;
    puVar8 = *(uint **)(((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) +
                         *(longlong *)(unaff_RBP + 0x143)) - 0x61a99d46U & 0xffff) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x143) = (ulonglong)puVar8 ^ 0x3b8a7b65;
    if (bVar3 == 1) {
      puVar8 = (uint *)CONCAT71((int7)((ulonglong)puVar8 >> 8),(char)*puVar8);
    }
    if (bVar3 == 2) {
      puVar8 = (uint *)CONCAT62((int6)((ulonglong)puVar8 >> 0x10),(short)*puVar8);
    }
    if (bVar3 == 3) {
      puVar8 = (uint *)(ulonglong)*puVar8;
    }
    if (bVar3 == 4) {
      puVar8 = *(uint **)puVar8;
    }
    *(undefined1 **)(unaff_RBP + 0x10e) =
         (undefined1 *)
         ((longlong)puVar8 +
         ((0x61a99d46 - *(longlong *)(unaff_RBP + 0x143)) - *(longlong *)(unaff_RBP + 0xc3)));
  }
  piVar14 = (int *)(unaff_RBP + 0xd9);
  *piVar14 = *piVar14 + -0x62b9c86c;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x453f2a4b;
  pbVar9 = (byte *)(unaff_RBP + 0x27);
  uVar2 = (ulonglong)*pbVar9 ^ 0xa4;
  if ((char)uVar2 == '\x02') {
    bVar3 = *(char *)(unaff_RBP + 0x5f) - 0x36;
    piVar14 = (int *)(ulonglong)bVar3;
    puVar8 = *(uint **)((((*(longlong *)(unaff_RBP + 0x3c) + 0x695dcfc8) -
                         *(longlong *)(unaff_RBP + 0x16c)) - *(longlong *)(unaff_RBP + 0xc3) &
                        0xffffU) + unaff_RBP);
    uVar2 = (ulonglong)puVar8 ^ 0x3b8a7b65;
    *(ulonglong *)(unaff_RBP + 0x102) = uVar2;
    if (bVar3 == 1) {
      puVar8 = (uint *)CONCAT71((int7)((ulonglong)puVar8 >> 8),(char)*puVar8);
    }
    if (bVar3 == 2) {
      puVar8 = (uint *)CONCAT62((int6)((ulonglong)puVar8 >> 0x10),(short)*puVar8);
    }
    if (bVar3 == 3) {
      puVar8 = (uint *)(ulonglong)*puVar8;
    }
    if (bVar3 == 4) {
      puVar8 = *(uint **)puVar8;
    }
    pbVar9 = (byte *)(unaff_RBP + 0x3c);
    *(undefined1 **)pbVar9 =
         (undefined1 *)
         ((longlong)puVar8 +
         *(longlong *)(unaff_RBP + 0x16c) + *(longlong *)(unaff_RBP + 0xc3) + -0x695dcfc8);
  }
  uVar15 = (longlong)piVar14 + (0x7d - (((ulonglong)pbVar9 ^ 0xd6) + 0x80000000));
  if (*(char *)(unaff_RBP + 0x27) == -0x5b) {
    plVar16 = (longlong *)
              ((((*(longlong *)(unaff_RBP + 0x3c) + 0x695dcfc8) - *(longlong *)(unaff_RBP + 0x16c))
                - *(longlong *)(unaff_RBP + 0xc3) & 0xffffU) + unaff_RBP);
    *(ulonglong *)(unaff_RBP + 0x102) = (ulonglong)plVar16 ^ 0x3b8a7b65;
    uVar15 = (*plVar16 + *(longlong *)(unaff_RBP + 0xc3) + *(longlong *)(unaff_RBP + 0x16c)) -
             0x695dcfc8;
    *(ulonglong *)(unaff_RBP + 0x3c) = uVar15;
    uVar15 = (((ulonglong)plVar16 & 0x33) + 0x80 | 0x1d) ^ uVar15;
  }
  uVar5 = *(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3);
  uVar6 = (uVar5 + *(longlong *)(unaff_RBP + 0x143)) - 0x61a99d46;
  puVar17 = (ulonglong *)(*(ulonglong *)(unaff_RBP + 0x102) ^ 0x3b8a7b65);
  uVar7 = ((((uVar15 ^ 0x80) + (uVar2 ^ ((uVar7 ^ 0x1d) - 0xf9 & 0x62) + 8) + 2 | uVar5 | 0x4e) ^ 8)
           + 10 | 0xffffffff80000070) * 2;
  cVar10 = *(char *)(unaff_RBP + 0x26) + 'T';
  puVar13 = (undefined4 *)CONCAT71((int7)((ulonglong)(unaff_RBP + 0x26) >> 8),cVar10);
  if (cVar10 == '\x01') {
    *(char *)puVar17 = (char)uVar6;
  }
  if (cVar10 == '\x02') {
    *(short *)puVar17 = (short)uVar6;
  }
  if (cVar10 == '\x03') {
    *(int *)puVar17 = (int)uVar6;
    uVar7 = 0;
    uVar6 = CONCAT71((int7)(uVar6 >> 8),*(undefined1 *)(unaff_RBP + 0x27)) ^ 0xa4;
    if ((char)uVar6 == '\x01') {
      uVar7 = 0x43;
      puVar17 = (ulonglong *)((longlong)puVar17 + 4);
      *(undefined4 *)puVar17 = 0;
    }
  }
  if (cVar10 == '\x04') {
    *puVar17 = uVar6;
  }
  uVar2 = ((*(longlong *)(unaff_RBP + 0x3c) + 0x695dcfc8) - *(longlong *)(unaff_RBP + 0x16c)) -
          *(longlong *)(unaff_RBP + 0xc3);
  uVar7 = ((((uVar7 | 0x1f) ^ 4) - 0x181 & 0x80) + 0x7d ^ 0x1d) + 0x400;
  puVar12 = (ulonglong *)(unaff_RBP + 0x143);
  pcVar18 = (char *)((((ulonglong)puVar17 & 0x432 ^ uVar2) + uVar7 | 0x70) + (longlong)puVar13);
  uVar7 = (uVar7 & (uVar2 | 0xcd) | uVar2 | 0xdf) & 0x94 ^ 0x400;
  puVar17 = (ulonglong *)(*puVar12 ^ 0x3b8a7b65);
  if (cVar10 == '\x01') {
    puVar13 = (undefined4 *)((longlong)puVar17 + 0x94);
    *(char *)puVar17 = (char)uVar2;
    pcVar18 = pcVar18 + (longlong)puVar12;
    uVar7 = uVar7 & 0x4e;
  }
  if (cVar10 == '\x02') {
    uVar7 = (uVar7 ^ (ulonglong)puVar13) + (longlong)puVar17;
    *(short *)puVar17 = (short)uVar2;
    pcVar18 = (char *)((longlong)pcVar18 - uVar7 ^ 0xfa);
  }
  if (cVar10 == '\x03') {
    *(int *)puVar17 = (int)uVar2;
    puVar12 = (ulonglong *)(unaff_RBP + 0x142);
    uVar7 = uVar7 | 0xdd;
    pcVar18 = (char *)((ulonglong)(pcVar18 + -0xd7) & 0x94 ^ uVar2);
    uVar2 = CONCAT71((int7)(uVar2 >> 8),*(char *)puVar12 + '?');
    if ((char)(*(char *)puVar12 + '?') == '\x01') {
      puVar17 = (ulonglong *)((longlong)puVar17 + 4);
      *(undefined4 *)puVar17 = 0;
      uVar7 = uVar7 - (longlong)pcVar18;
      pcVar18 = pcVar18 + 8;
    }
    uVar7 = uVar7 ^ 2;
  }
  if (cVar10 == '\x04') {
    pcVar18 = (char *)(((ulonglong)pcVar18 | (ulonglong)puVar12) - 0x80);
    uVar7 = 0;
    *puVar17 = uVar2;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (uVar7 ^ (ulonglong)pcVar18);
  uVar4 = (uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28) ^ 0x5c6536fb;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar4;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 1);
                    /* WARNING: Could not recover jumptable at 0x01e5dd8a9bdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((ulonglong)(pcVar18 + (uVar7 ^ (ulonglong)pcVar18) + 0x107) ^ 0xf4);
  return;
}

