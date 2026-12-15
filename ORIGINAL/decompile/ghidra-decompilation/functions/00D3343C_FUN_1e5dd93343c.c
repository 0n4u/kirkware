/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93343c
 * RVA: 0xD3343C
 * Ghidra symbol: FUN_1e5dd93343c
 * Signature: undefined FUN_1e5dd93343c(void)
 */

void FUN_1e5dd93343c(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  char cVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong unaff_RBP;
  char *pcVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  char *pcVar17;
  undefined8 unaff_R13;
  ulonglong uVar18;
  
  *(undefined1 *)(unaff_RBP + 0x153) = 0;
  uVar15 = *(uint *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  uVar12 = (ulonglong)uVar15;
  uVar5 = unaff_RBP + 0xf1;
  pcVar11 = (char *)0x0;
  pcVar17 = (char *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  uVar6 = *(longlong *)(unaff_RBP + 0x15c) + 0xf0 + param_3;
  uVar16 = unaff_RBP - uVar12 ^ 0x70;
  cVar1 = *pcVar17;
  uVar18 = CONCAT71((int7)((ulonglong)unaff_R13 >> 8),cVar1);
  if ((cVar1 == -0x14) || (cVar1 == -0x5a)) {
    uVar10 = 0;
    uVar13 = uVar16;
    if ((uVar15 & 0x40) != 0) {
      uVar13 = uVar16 | 0x80;
      uVar6 = (uVar6 - (uVar15 & 0x40)) + 0xcd | unaff_RBP | uVar18;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar5 = 0x290;
      *pcVar17 = '\x01';
      uVar10 = uVar16;
    }
    pcVar11 = (char *)(uVar10 + 0x68);
    uVar6 = uVar6 ^ 0xf9;
    uVar16 = uVar13 & param_3 ^ (ulonglong)pcVar11;
    uVar5 = (uVar5 ^ (ulonglong)pcVar17) - 0xca;
  }
  if (cVar1 == 'f') {
    uVar12 = (ulonglong)(uVar15 & 0x40);
    if ((uVar15 & 0x40) == 0) {
      uVar16 = 0;
      pcVar11 = (char *)0x400;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar6 = (uVar6 - 0x68 ^ 0x42) + 0xf7;
      *pcVar17 = '\x01';
      uVar5 = 0;
    }
    pcVar11 = pcVar11 + uVar5;
    uVar5 = ((ulonglong)(pcVar17 + uVar5) | (ulonglong)pcVar11) & 2;
    pcVar11 = pcVar11 + uVar16;
  }
  uVar10 = uVar12;
  if (cVar1 == -0x38) {
    uVar16 = uVar16 ^ 0x7d;
    uVar5 = (ulonglong)(pcVar17 + (uVar5 - param_3)) | 0x42;
    uVar10 = (ulonglong)((uint)uVar12 & 0x40);
    if (((uVar12 & 0x40) == 0) &&
       (uVar13 = uVar12 & 1, uVar12 = (ulonglong)((uint)uVar12 & 1), uVar13 == 0)) {
      uVar5 = uVar5 - 0x68;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      *pcVar17 = '\x01';
      uVar6 = uVar6 & 0xd6;
    }
    uVar5 = uVar5 - uVar6;
    param_3 = uVar12;
  }
  if (cVar1 == '5') {
    uVar12 = uVar10 & 1;
    uVar10 = (ulonglong)((uint)uVar10 & 1);
    if (uVar12 == 0) {
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar16 = uVar16 - 0xe4;
      *pcVar17 = '\x01';
      uVar6 = 0;
      pcVar11 = pcVar11 + -0xfb;
      uVar5 = uVar10;
    }
    uVar5 = uVar5 | 0xcf;
    pcVar11 = pcVar11 + -0x68;
  }
  if (cVar1 == -0x77) {
    uVar12 = uVar10 & 1;
    uVar10 = (ulonglong)((uint)uVar10 & 1);
    if (uVar12 != 0) {
      uVar12 = ((ulonglong)pcVar11 ^ 0x40) - 0x7d;
      uVar6 = uVar6 + 0x1d ^ uVar18 ^ 4;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar16 = uVar16 | uVar12 | 0x40;
      uVar5 = uVar5 ^ 0xc5 ^ uVar10;
      *pcVar17 = '\x01';
      pcVar11 = (char *)(uVar12 ^ 0xf0 | (ulonglong)pcVar17);
    }
    pcVar11 = pcVar11 + -0xfa;
    uVar16 = uVar16 - 0x1d;
    uVar5 = uVar5 | 0x7fffffff | (ulonglong)pcVar11;
  }
  uVar12 = uVar10;
  if (cVar1 == 'a') {
    uVar6 = uVar6 & 0x1d;
    uVar5 = uVar5 & (ulonglong)pcVar11 ^ uVar18;
    uVar12 = (ulonglong)((uint)uVar10 & 0x40);
    if ((uVar10 & 0x40) != 0) {
      uVar16 = uVar16 ^ (ulonglong)pcVar17;
      uVar13 = ((ulonglong)pcVar11 | uVar5) & (ulonglong)pcVar17;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar6 = uVar6 & uVar13 | 0x40;
      *pcVar17 = '\x01';
      uVar16 = uVar16 - 0x80000000 & 0xdd;
      uVar5 = 0x42;
      pcVar11 = (char *)(uVar13 - 0x70 & 0xc5);
    }
    param_3 = (ulonglong)((uint)uVar10 & 1);
    if ((uVar10 & 1) != 0) {
      uVar6 = uVar6 & uVar12;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar5 = ((uVar5 + 0x7fffff2a) - ((ulonglong)pcVar11 | 0x78)) + uVar18;
      uVar16 = ((ulonglong)pcVar11 ^ 0xcd) + 4;
      *pcVar17 = '\x01';
      pcVar11 = (char *)(((ulonglong)pcVar11 | 0x78) & uVar5);
      uVar5 = uVar5 & 0x78;
    }
    uVar16 = uVar16 - 0x70;
    pcVar11 = pcVar11 + uVar12 + 0x87;
  }
  if (cVar1 == 'F') {
    uVar15 = (uint)uVar12;
    param_3 = (ulonglong)(uVar15 & 0x40);
    if ((uVar12 & 0x40) == 0) {
      uVar16 = (uVar16 | 0xc5) & uVar18;
      uVar8 = (uVar15 & 0x800) >> 0xb;
      param_3 = (ulonglong)uVar8;
      pcVar11 = pcVar17 + ((ulonglong)pcVar11 & uVar5 - 0x800007e4 & param_3);
      uVar6 = (uVar6 - 0xde ^ 0x68) - 0x7fffffff;
      uVar5 = 0xfffffffffffffffd;
      uVar15 = (uVar15 & 0x80) >> 7;
      uVar12 = (ulonglong)uVar15;
      if (uVar15 == uVar8) {
        pcVar17 = (char *)(unaff_RBP + 0x153);
        uVar16 = uVar16 + 0x40;
        uVar5 = (uVar18 ^ 0xfffffffffffffffd) - 0x78;
        uVar6 = (uVar6 & 0x800) - uVar12;
        *pcVar17 = '\x01';
        pcVar11 = (char *)(((ulonglong)pcVar11 | 0xd7) ^ uVar5);
      }
    }
    pcVar11 = pcVar11 + -uVar18;
    uVar16 = uVar16 + 0xd7 + uVar18;
  }
  if (cVar1 == -0x4c) {
    uVar15 = (uint)uVar12;
    uVar8 = (uVar15 & 0x800) >> 0xb;
    param_3 = (ulonglong)uVar8;
    uVar16 = 0xdf;
    pcVar7 = pcVar17 + 0xf4;
    uVar6 = (uVar6 | 0xdd) & 0x62;
    uVar12 = 0;
    if ((uVar15 & 0x80) >> 7 == uVar8) {
      pcVar11 = pcVar17 + 0x15c;
      uVar6 = uVar6 | 0x80;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar16 = 0x800;
      pcVar7 = (char *)(((ulonglong)pcVar11 | 0x1b) * 2);
      *pcVar17 = '\x01';
    }
    pcVar11 = (char *)0x1;
    uVar5 = (ulonglong)pcVar7 & 8;
  }
  if (cVar1 == 'W') {
    uVar5 = uVar5 + 0x90 | 0x80;
    uVar15 = (uint)uVar12;
    uVar8 = (uVar15 & 0x800) >> 0xb;
    param_3 = (ulonglong)uVar8;
    uVar12 = 0;
    if ((uVar15 & 0x80) >> 7 != uVar8) {
      uVar5 = 0xf6;
      pcVar17 = (char *)(unaff_RBP + 0x153);
      *pcVar17 = '\x01';
      uVar16 = uVar16 | 0x800;
    }
    pcVar11 = (char *)0xf6;
    uVar6 = 0;
  }
  if (cVar1 == -0x5a) {
    uVar15 = (uint)uVar12;
    uVar5 = uVar5 ^ uVar12;
    if ((uVar12 & 0x40) != 0) {
      pcVar17 = (char *)(unaff_RBP + 0x153);
      uVar6 = (uVar6 - 0x1b | uVar16 | uVar15 & 0x40) & uVar18;
      *pcVar17 = '\x01';
      pcVar11 = (char *)((ulonglong)pcVar11 | 0xf0);
      uVar5 = uVar18;
    }
    uVar8 = (uVar15 & 0x800) >> 0xb;
    param_3 = (ulonglong)uVar8;
    pcVar11 = pcVar11 + 0x87;
    uVar6 = uVar6 + 0x4e;
    uVar15 = (uVar15 & 0x80) >> 7;
    uVar12 = (ulonglong)uVar15;
    uVar5 = uVar5 & 0xf0 & (ulonglong)pcVar17 ^ 8;
    if (uVar15 != uVar8) {
      pcVar11 = (char *)((ulonglong)pcVar11 | uVar18);
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar6 = (uVar6 ^ 0x80 | 0x8f) ^ 0x94;
      uVar5 = uVar6;
    }
    pcVar11 = (char *)((longlong)pcVar11 - uVar12 ^ uVar5);
  }
  if (cVar1 == '.') {
    uVar16 = uVar12 & 0x800;
    uVar12 = (ulonglong)((uint)uVar12 & 0x800);
    if (uVar16 == 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar6 = 0x400;
      pcVar11 = (char *)0x70;
      uVar5 = uVar12 + 0x70;
    }
    uVar5 = uVar5 | 0xffffffff80000000;
    uVar6 = uVar6 ^ (ulonglong)pcVar11;
  }
  if ((cVar1 == 'R') && (uVar16 = uVar12 & 4, uVar12 = (ulonglong)((uint)uVar12 & 4), uVar16 == 0))
  {
    uVar5 = (uVar5 & 0xf ^ 0xf0) + uVar6;
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
    uVar6 = 0;
  }
  if (cVar1 == '\\') {
    uVar16 = uVar12 & 0x80;
    uVar12 = (ulonglong)((uint)uVar12 & 0x80);
    if (uVar16 == 0) {
      uVar6 = (uVar12 + 0x400 ^ uVar5) - uVar18;
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      pcVar11 = (char *)(uVar6 + 0x200);
    }
    pcVar11 = (char *)((ulonglong)pcVar11 ^ uVar12);
  }
  uVar15 = (uint)uVar12;
  if (cVar1 == 'm') {
    uVar15 = uVar15 & 0x800;
    if ((uVar12 & 0x800) != 0) {
      pcVar11 = (char *)((uVar18 + uVar15 | uVar6 ^ 0xcd) ^ 0x80);
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar6 = (uVar6 ^ 0xcd) & unaff_RBP + 0x153;
    }
  }
  if (cVar1 == '\'') {
    uVar15 = uVar15 & 4;
    if (uVar15 != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar6 = (uVar6 | uVar18) + 1 ^ 0x7fffffff;
      pcVar11 = pcVar11 + -0xa4;
    }
    uVar6 = uVar6 * 2;
  }
  if (cVar1 == 'E') {
    if ((uVar15 & 0x80) != 0) {
      pcVar11 = (char *)(param_3 ^ 0xffffffffffffff9f);
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    uVar6 = uVar6 ^ 0x1d;
  }
  puVar4 = (undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar4;
  puVar3 = (uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  uVar15 = *puVar3;
  if (*(char *)(unaff_RBP + 0x153) == '\0') {
    uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
    *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar2;
    *(longlong *)(unaff_RBP + 0xc3) =
         *(longlong *)(unaff_RBP + 0xc3) - *(longlong *)(unaff_RBP + 0x9d);
    *(int *)(unaff_RBP + 0x28) =
         *(int *)(unaff_RBP + 0x28) + ((uint)uVar2 - *(int *)(unaff_RBP + 0x28)) + -0x3b2346a7;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) +
         (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
    return;
  }
  if ((uVar15 & 0x80000000) == 0) {
    lVar9 = 0x4e7;
    lVar14 = 0;
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (ulonglong)uVar15;
  }
  else {
    lVar9 = -(ulonglong)(uVar15 & 0x80000000);
    lVar14 = ((ulonglong)puVar3 ^ (ulonglong)UNRECOVERED_JUMPTABLE ^ 0x91) + 0xffff;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) - ((ulonglong)uVar15 & 0x7fffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd934126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (CONCAT71((int7)((ulonglong)puVar4 >> 8),*(char *)(unaff_RBP + 0x153)),
             ((ulonglong)(pcVar11 + uVar6) ^ unaff_RBP + 0x15c) - 0x90 | 0x7d,lVar9,lVar14);
  return;
}

