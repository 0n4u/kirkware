/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c7d1b
 * RVA: 0xBC7D1B
 * Ghidra symbol: FUN_1e5dd7c7d1b
 * Signature: undefined FUN_1e5dd7c7d1b(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dd7c7d1b(longlong param_1)

{
  char cVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ushort *puVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  ulonglong unaff_RBX;
  ulonglong unaff_RBP;
  char *pcVar10;
  longlong *plVar11;
  ulonglong unaff_RDI;
  uint uVar12;
  uint *puVar13;
  char *pcVar14;
  ulonglong uVar15;
  char *pcVar16;
  char *pcVar17;
  longlong in_R11;
  ulonglong uVar18;
  char *pcVar19;
  char *pcVar20;
  byte *pbVar21;
  ulonglong unaff_R13;
  undefined8 in_stack_00000070;
  
  *(undefined1 *)(unaff_RBP + 0x153) = 0;
  lVar6 = (param_1 + 0xcaU ^ unaff_RBX) + 0x70 + unaff_RDI;
  puVar3 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  puVar13 = (uint *)(*puVar3 + unaff_RBP);
  uVar12 = *puVar13;
  pcVar7 = (char *)(ulonglong)uVar12;
  uVar18 = (in_R11 - 0xf8U | 0x68) ^ 0x28;
  uVar15 = (1U - (longlong)(unaff_RBP + 0x15c) & 0xffff) - (longlong)puVar13 | 0x62 | unaff_RDI;
  pcVar9 = (char *)(lVar6 - 0xa7U ^ 0x70);
  pcVar20 = (char *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  pcVar10 = (char *)(((longlong)(unaff_RBP + 0x15c) +
                      (((lVar6 + 0x65U ^ 0x1f | lVar6 - 0xa7U) & uVar18 | uVar18) - 0xdd) ^
                     (ulonglong)pcVar7) - 0x115);
  pcVar19 = (char *)((uVar18 | 0xdd) - (longlong)pcVar9);
  pcVar16 = (char *)(uVar15 | 0xca);
  cVar1 = *pcVar20;
  if ((cVar1 == -0x14) || (cVar1 == -0x5a)) {
    pcVar16 = (char *)(uVar15 & 4);
    uVar5 = uVar12 & 0x40;
    if (uVar5 != 0) {
      uVar15 = (ulonglong)pcVar16 | (ulonglong)pcVar9;
      pcVar9 = (char *)((ulonglong)pcVar9 | 2);
      pcVar20 = (char *)(unaff_RBP + 0x153);
      pcVar10 = (char *)(((ulonglong)pcVar10 | (ulonglong)uVar5) - 0xffff ^ (ulonglong)uVar5);
      pcVar16 = (char *)((uVar15 ^ 0xd7) - 0x68 | 0xcd);
      *pcVar20 = '\x01';
      pcVar19 = pcVar19 + -0x57;
    }
    pcVar19 = (char *)((ulonglong)pcVar19 & 0x94);
  }
  if (cVar1 == 'f') {
    pcVar7 = (char *)(ulonglong)(uVar12 & 0x40);
    if ((uVar12 & 0x40) == 0) {
      pcVar20 = (char *)(unaff_RBP + 0x153);
      uVar15 = ((ulonglong)pcVar16 & (ulonglong)pcVar9 & 0x66 ^ 0x66) - (longlong)pcVar20;
      pcVar19 = (char *)0x12;
      *pcVar20 = '\x01';
      pcVar10 = (char *)((ulonglong)(pcVar10 + 0x80) & uVar15);
      pcVar9 = (char *)0x0;
      pcVar16 = (char *)(uVar15 & 0x66);
    }
    pcVar9 = pcVar9 + -(longlong)pcVar19;
    pcVar16 = (char *)((longlong)pcVar16 - (lVar6 + -0x94) | (ulonglong)pcVar20);
  }
  pcVar8 = (char *)(lVar6 + -0x94);
  pcVar14 = pcVar7;
  if (cVar1 == -0x38) {
    uVar15 = (ulonglong)pcVar10 & 0xf1;
    pcVar14 = (char *)(ulonglong)((uint)pcVar7 & 0x40);
    if ((((ulonglong)pcVar7 & 0x40) == 0) &&
       (uVar18 = (ulonglong)pcVar7 & 1, pcVar7 = (char *)(ulonglong)((uint)pcVar7 & 1), uVar18 == 0)
       ) {
      pcVar9 = (char *)((ulonglong)pcVar9 & uVar15);
      pcVar20 = (char *)(unaff_RBP + 0x153);
      *pcVar20 = '\x01';
      uVar15 = uVar15 | 0x68;
      pcVar19 = (char *)(unaff_RBP | uVar15);
    }
    pcVar10 = (char *)(uVar15 & (ulonglong)pcVar9);
    pcVar16 = (char *)0x0;
    pcVar9 = (char *)((ulonglong)(pcVar9 + 0x40) & (ulonglong)pcVar7);
    pcVar8 = pcVar7;
  }
  if (cVar1 == '5') {
    uVar15 = (ulonglong)pcVar14 & 1;
    pcVar14 = (char *)(ulonglong)((uint)pcVar14 & 1);
    if (uVar15 == 0) {
      pcVar16 = (char *)(((ulonglong)(pcVar16 + 2) | 0x87) + 8);
      pcVar20 = (char *)(unaff_RBP + 0x153);
      *pcVar20 = '\x01';
      pcVar10 = (char *)(((ulonglong)pcVar10 & 0xca & (ulonglong)pcVar8) - 4);
      pcVar9 = (char *)((ulonglong)pcVar9 ^ 0x94 | 0x91);
      pcVar19 = (char *)((((ulonglong)pcVar19 ^ 4) - (longlong)pcVar20) - 0xaa & 0xf7);
    }
    pcVar10 = pcVar10 + -0x28;
    pcVar19 = pcVar19 + -(longlong)pcVar10;
    pcVar9 = (char *)((ulonglong)pcVar9 & (ulonglong)pcVar10);
  }
  if ((cVar1 == -0x77) &&
     (uVar15 = (ulonglong)pcVar14 & 1, pcVar14 = (char *)(ulonglong)((uint)pcVar14 & 1), uVar15 != 0
     )) {
    pcVar9 = (char *)((ulonglong)pcVar9 & 0x1d);
    pcVar19 = (char *)0xf1;
    pcVar20 = (char *)(unaff_RBP + 0x153);
    pcVar16 = (char *)(((ulonglong)(pcVar16 + (0xca - (longlong)pcVar9)) ^ (ulonglong)pcVar14) -
                      (longlong)pcVar9);
    *pcVar20 = '\x01';
  }
  pcVar7 = pcVar14;
  if (cVar1 == 'a') {
    pcVar10 = (char *)0x12;
    pcVar7 = (char *)(ulonglong)((uint)pcVar14 & 0x40);
    if (((ulonglong)pcVar14 & 0x40) != 0) {
      pcVar16 = pcVar16 + (longlong)pcVar20;
      pcVar20 = (char *)(unaff_RBP + 0x153);
      *pcVar20 = '\x01';
      pcVar9 = pcVar9 + -4 + (longlong)pcVar20;
      pcVar19 = (char *)(((ulonglong)(pcVar19 + (unaff_RBP - 0xb)) ^ 0x17) & 1);
      pcVar10 = (char *)(((ulonglong)pcVar20 ^ 0x12) + 0x61);
    }
    pcVar8 = (char *)(ulonglong)((uint)pcVar14 & 1);
    if (((ulonglong)pcVar14 & 1) != 0) {
      pcVar20 = (char *)(unaff_RBP + 0x153);
      pcVar9 = pcVar9 + -0x74;
      *pcVar20 = '\x01';
      pcVar10 = pcVar16;
    }
    pcVar10 = (char *)(((ulonglong)pcVar10 ^ (ulonglong)pcVar16) - (longlong)pcVar9);
  }
  pcVar14 = pcVar7;
  if (cVar1 == 'F') {
    pcVar17 = pcVar16 + 0xcd;
    uVar15 = ((ulonglong)pcVar10 ^ (ulonglong)pcVar9) + 0x80000068;
    uVar12 = (uint)pcVar7;
    pcVar8 = (char *)(ulonglong)(uVar12 & 0x40);
    pcVar16 = pcVar19;
    if (((ulonglong)pcVar7 & 0x40) == 0) {
      uVar15 = uVar15 & 0xd6;
      pcVar16 = (char *)((ulonglong)pcVar19 | 0xd6);
      uVar5 = (uVar12 & 0x800) >> 0xb;
      pcVar8 = (char *)(ulonglong)uVar5;
      uVar12 = (uVar12 & 0x80) >> 7;
      pcVar14 = (char *)(ulonglong)uVar12;
      pcVar9 = pcVar7;
      if (uVar12 == uVar5) {
        pcVar20 = (char *)(unaff_RBP + 0x153);
        *pcVar20 = '\x01';
        pcVar16 = pcVar16 + -0x68;
        uVar15 = (ulonglong)(pcVar14 + uVar15) | (ulonglong)pcVar20;
        pcVar9 = (char *)(((((ulonglong)pcVar7 ^ 0xffff) & (ulonglong)pcVar17 | (ulonglong)pcVar20)
                          ^ 0x46) + 0x46);
      }
    }
    pcVar10 = (char *)(uVar15 - 0xf9 & 0x78);
    pcVar19 = pcVar16;
  }
  if (cVar1 == -0x4c) {
    uVar18 = (ulonglong)(pcVar16 + 0xb4) & 0xd7;
    pcVar10 = pcVar20 + ((ulonglong)pcVar10 ^ 0xb4);
    uVar12 = ((uint)pcVar14 & 0x800) >> 0xb;
    pcVar8 = (char *)(ulonglong)uVar12;
    uVar5 = ((uint)pcVar14 & 0x80) >> 7;
    pcVar14 = (char *)(ulonglong)uVar5;
    uVar15 = uVar18;
    if (uVar5 == uVar12) {
      pcVar10 = (char *)0x1;
      pcVar20 = (char *)(unaff_RBP + 0x153);
      pcVar9 = (char *)((ulonglong)pcVar9 & 0x28);
      *pcVar20 = '\x01';
      uVar15 = 0xfe - (longlong)pcVar14;
      uVar18 = uVar18 + uVar15 + 0x6f;
    }
    pcVar19 = pcVar8 + uVar15;
    pcVar16 = pcVar8 + (((ulonglong)(pcVar14 + uVar18) | 0xfa) ^ 4);
  }
  if (cVar1 == 'W') {
    uVar15 = (ulonglong)pcVar16 & 4 & (ulonglong)pcVar14;
    uVar12 = ((uint)pcVar14 & 0x800) >> 0xb;
    pcVar8 = (char *)(ulonglong)uVar12;
    pcVar10 = (char *)((ulonglong)pcVar10 ^ 0xdd);
    uVar18 = 0xffffffffffffff88;
    pcVar9 = (char *)((ulonglong)pcVar10 & 0x50);
    uVar5 = ((uint)pcVar14 & 0x80) >> 7;
    pcVar14 = (char *)(ulonglong)uVar5;
    pcVar16 = (char *)(uVar15 - 0x70);
    if (uVar5 != uVar12) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      pcVar9 = (char *)((longlong)(pcVar9 + (longlong)pcVar20) * 2 & 0x94U | 0x62);
      uVar18 = ((ulonglong)pcVar10 | 0xffffffffffffff88) ^ 0xd;
      pcVar10 = (char *)0x12;
      pcVar16 = pcVar8;
    }
    pcVar19 = (char *)(uVar18 ^ 4);
    pcVar16 = (char *)((ulonglong)(pcVar16 + (longlong)pcVar8) & 0x70);
  }
  if (cVar1 == -0x5a) {
    uVar15 = (ulonglong)pcVar10 | 0xc5;
    uVar12 = (uint)pcVar14;
    pcVar9 = (char *)(ulonglong)(uVar12 & 0x40);
    pcVar16 = pcVar16 + (longlong)pcVar8;
    if (((ulonglong)pcVar14 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar15 = 0;
      pcVar16 = pcVar14;
    }
    pcVar10 = (char *)((uVar15 | (ulonglong)pcVar16) - 0x80);
    uVar5 = (uVar12 & 0x800) >> 0xb;
    pcVar8 = (char *)(ulonglong)uVar5;
    uVar12 = (uVar12 & 0x80) >> 7;
    pcVar14 = (char *)(ulonglong)uVar12;
    pcVar16 = pcVar10;
    if (uVar12 != uVar5) {
      pcVar9 = (char *)0x14;
      pcVar16 = (char *)(0x200 - (longlong)pcVar8);
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      pcVar10 = pcVar14 + ((ulonglong)pcVar10 | 0xa6);
    }
    pcVar19 = (char *)0x0;
    pcVar16 = (char *)((ulonglong)pcVar16 | 0x1d);
    pcVar10 = (char *)((ulonglong)pcVar10 ^ 8);
  }
  if (cVar1 == '.') {
    uVar15 = (ulonglong)pcVar14 & 0x800;
    pcVar14 = (char *)(ulonglong)((uint)pcVar14 & 0x800);
    if (uVar15 == 0) {
      pcVar9 = (char *)((ulonglong)pcVar9 ^ ((ulonglong)pcVar19 | (ulonglong)pcVar10) - 2 ^
                        (ulonglong)pcVar16 ^ 0x4e);
      pcVar16 = (char *)0x0;
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      pcVar19 = (char *)0x0;
      pcVar10 = pcVar14 + ((ulonglong)pcVar10 ^ 0xd7);
    }
    pcVar16 = pcVar16 + 0x87;
  }
  if (cVar1 == 'R') {
    uVar15 = (ulonglong)pcVar14 & 4;
    pcVar14 = (char *)(ulonglong)((uint)pcVar14 & 4);
    if (uVar15 == 0) {
      pcVar10 = (char *)(((ulonglong)pcVar10 & (ulonglong)pcVar9 & 0x52) + 0xf1);
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      pcVar19 = (char *)0x4;
      pcVar16 = pcVar16 + 4;
      pcVar9 = (char *)0x0;
    }
    pcVar10 = (char *)(((ulonglong)pcVar10 & (ulonglong)pcVar14) + 0x1be);
  }
  if ((cVar1 == '\\') &&
     (uVar15 = (ulonglong)pcVar14 & 0x80, pcVar14 = (char *)(ulonglong)((uint)pcVar14 & 0x80),
     uVar15 == 0)) {
    pcVar16 = (char *)((ulonglong)pcVar9 | 0x24);
    pcVar19 = (char *)((ulonglong)pcVar19 ^ 2);
    pcVar10 = (char *)(((ulonglong)pcVar10 ^ 1 ^ (ulonglong)pcVar8 | 0xd6) + 4 | 0xca);
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar12 = (uint)pcVar14;
  if (cVar1 == 'm') {
    uVar12 = 0;
    if (((ulonglong)pcVar14 & 0x800) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      pcVar19 = (char *)0x0;
    }
    pcVar16 = (char *)0x0;
    pcVar19 = (char *)((ulonglong)pcVar19 & 4);
  }
  if ((cVar1 == '\'') && (uVar12 = uVar12 & 4, uVar12 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
    pcVar16 = (char *)((((ulonglong)pcVar16 & (ulonglong)pcVar10) - (longlong)(pcVar19 + 4) & 0xd7)
                       - 0x40 ^ 8);
  }
  if ((cVar1 == 'E') && ((uVar12 & 0x80) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  cVar1 = *(char *)(unaff_RBP + 0x153);
  if ((cVar1 != '\0') && (*(undefined8 **)(unaff_RBP + 0x122) != (undefined8 *)0x0)) {
    **(undefined8 **)(unaff_RBP + 0x122) = 0;
  }
  if (cVar1 == '\0') {
    plVar11 = (longlong *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
    *plVar11 = *plVar11 + 0x88;
    uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
    pbVar21 = (byte *)(unaff_RBP + 0xf1);
    *pbVar21 = *pbVar21 ^ (byte)uVar2;
    uVar12 = ((uint)uVar2 - *(int *)(unaff_RBP + 0x28)) + 0x695df3c0;
    puVar13 = (uint *)(unaff_RBP + 0x28);
    *puVar13 = *puVar13 | uVar12;
    UNRECOVERED_JUMPTABLE =
         *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar12 & 0xffff) * 8);
    plVar11 = (longlong *)(unaff_RBP + 0x15c);
    *plVar11 = *plVar11 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c8b1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*UNRECOVERED_JUMPTABLE)
                      (puVar13,UNRECOVERED_JUMPTABLE,plVar11,
                       (((unaff_R13 & (ulonglong)pcVar8 ^ 0x4e | 0xf9 |
                         (ulonglong)(pcVar16 + (longlong)puVar3)) ^ 0xc | 0x17 | (ulonglong)pbVar21
                        | 0x22) - 0x62 | 0xc5) & 0x62);
    return uVar4;
  }
  *(ulonglong *)(&stack0x00000000 + *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4)) =
       (ulonglong)**(uint **)(unaff_RBP + 0x15c) + *(longlong *)(unaff_RBP + 0xa5);
  LOCK();
  *(int *)(unaff_RBP + 0xcd) = *(int *)(unaff_RBP + 0xcd) + -1;
  UNLOCK();
  return in_stack_00000070;
}

