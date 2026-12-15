/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd846d21
 * RVA: 0xC46D21
 * Ghidra symbol: FUN_1e5dd846d21
 * Signature: undefined FUN_1e5dd846d21(void)
 */

void FUN_1e5dd846d21(ulonglong param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar3;
  longlong in_RAX;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong unaff_RBP;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong in_R10;
  ulonglong uVar10;
  byte *pbVar11;
  longlong lVar12;
  ulonglong unaff_R14;
  ulonglong unaff_R15;
  ulonglong uVar13;
  ulonglong uVar14;
  
  *(undefined1 *)(unaff_RBP + 0x153) = 0;
  uVar13 = (unaff_R15 | 0xfa) - 0xf ^ ((param_2 & param_4) + 0x80000000 | 0xca);
  uVar7 = *(uint *)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  uVar10 = (ulonglong)uVar7;
  uVar4 = uVar13 * -2 + 0x1f1;
  pbVar11 = (byte *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  uVar5 = (((uVar4 | 0x22) + 0xf | 1) ^ 0x22) + 0xcd;
  uVar14 = uVar13 * 4 & 0x80;
  uVar4 = ((((ulonglong)((undefined1 *)(unaff_RBP + 0x153) + (unaff_R14 & 0xf0) + in_RAX + 0xef) |
            uVar4) ^ 0xc5) & in_R10) + 0x7fffffff ^ 0xdd;
  uVar13 = 0x22;
  bVar1 = *pbVar11;
  if ((bVar1 == 0xec) || (bVar1 == 0xa6)) {
    uVar13 = 8;
    if ((uVar7 & 0x40) != 0) {
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      uVar5 = (uVar5 ^ 0xd7 ^ in_R10) & 0x22;
      *pbVar11 = 1;
      uVar14 = (uVar14 | bVar1) ^ 0x17;
    }
    uVar5 = uVar5 | uVar4;
  }
  if ((bVar1 == 0x66) && (uVar10 = (ulonglong)(uVar7 & 0x40), (uVar7 & 0x40) == 0)) {
    uVar5 = uVar10 + 0x28;
    pbVar11 = (byte *)(unaff_RBP + 0x153);
    uVar13 = uVar14 - 0x16e;
    *pbVar11 = 1;
    uVar14 = uVar14 - 0x153;
    uVar4 = (((uVar4 & 6) + uVar10 & 0xdd) - uVar10) - 0x66 & 0xf1;
  }
  uVar8 = uVar10;
  if (bVar1 == 200) {
    uVar5 = uVar5 ^ 0x78;
    lVar12 = 0;
    uVar8 = (ulonglong)((uint)uVar10 & 0x40);
    if (((uVar10 & 0x40) == 0) &&
       (uVar4 = uVar10 & 1, uVar10 = (ulonglong)((uint)uVar10 & 1), uVar4 == 0)) {
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      lVar12 = (unaff_RBP | 0x7d) - 200;
      uVar14 = 0x32;
      *pbVar11 = 1;
      uVar5 = (uVar5 | 1) + uVar10;
    }
    uVar13 = lVar12 - 0x78;
    uVar4 = 0;
    in_R10 = uVar10;
  }
  if (bVar1 == 0x35) {
    uVar10 = uVar8 & 1;
    uVar8 = (ulonglong)((uint)uVar8 & 1);
    if (uVar10 == 0) {
      uVar14 = (uVar14 | in_R10) - uVar8;
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      *pbVar11 = 1;
      uVar4 = 0xffffffffffffffeb;
      uVar5 = uVar5 | 0x35;
      uVar13 = (uVar13 ^ 0xf7 | 0xf0) + uVar14;
    }
    uVar5 = uVar5 - uVar13;
    uVar4 = uVar4 & 0x91;
    uVar14 = uVar14 - 0x800;
  }
  if (bVar1 == 0x89) {
    uVar10 = uVar8 & 1;
    uVar8 = (ulonglong)((uint)uVar8 & 1);
    if (uVar10 != 0) {
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      uVar14 = (uVar14 - uVar5) - 0xce;
      *pbVar11 = 1;
      uVar13 = (uVar13 ^ 0x7d) + 0xf7;
      uVar5 = uVar5 | 0x89;
      uVar4 = 0x89;
    }
    uVar5 = uVar5 | 0x22;
    uVar13 = uVar13 - 0x94 & 0xf;
    uVar4 = uVar4 + 0x80000000;
  }
  uVar10 = uVar8;
  if (bVar1 == 0x61) {
    uVar4 = uVar4 ^ 0x22;
    uVar10 = (ulonglong)((uint)uVar8 & 0x40);
    uVar3 = uVar13 + 0x7d;
    if ((uVar8 & 0x40) != 0) {
      uVar14 = uVar14 - 0x94;
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      *pbVar11 = 1;
      uVar4 = (uVar14 ^ uVar8) - uVar14;
      uVar5 = uVar5 + 0xf + uVar4;
      uVar14 = uVar14 - uVar10;
      uVar3 = uVar13 + 0x10d;
    }
    uVar13 = uVar3;
    in_R10 = (ulonglong)((uint)uVar8 & 1);
    if ((uVar8 & 1) != 0) {
      uVar4 = uVar4 | 0xd7;
      uVar5 = 0;
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      uVar13 = 1;
      uVar14 = (uVar14 | 0x61) + 0x200;
      *pbVar11 = 1;
    }
  }
  if (bVar1 == 0x46) {
    uVar13 = uVar13 + 0x46;
    uVar7 = (uint)uVar10;
    in_R10 = (ulonglong)(uVar7 & 0x40);
    if ((uVar10 & 0x40) == 0) {
      uVar5 = uVar5 | uVar14;
      uVar14 = (uVar14 | 0x7fffffff) ^ (ulonglong)pbVar11;
      uVar9 = (uVar7 & 0x800) >> 0xb;
      in_R10 = (ulonglong)uVar9;
      uVar13 = ((ulonglong)pbVar11 & in_R10) - 0xca;
      uVar4 = (uVar4 & (ulonglong)pbVar11) + 0x80000000 ^ uVar14;
      uVar7 = (uVar7 & 0x80) >> 7;
      uVar10 = (ulonglong)uVar7;
      if (uVar7 == uVar9) {
        pbVar11 = (byte *)(unaff_RBP + 0x153);
        *pbVar11 = 1;
        uVar4 = uVar4 & uVar13;
        uVar14 = ((uVar14 ^ 4) + in_R10 ^ uVar13) - 0x4e;
        uVar5 = 0x46;
      }
    }
    uVar13 = ((uVar13 | 0x80) ^ uVar10) - 0xc5;
    uVar4 = uVar4 | in_R10;
    uVar14 = uVar14 + 0xf7;
  }
  if (bVar1 == 0xb4) {
    uVar14 = uVar14 & in_R10 & 0x40 ^ 0x78;
    uVar9 = ((uint)uVar10 & 0x800) >> 0xb;
    in_R10 = (ulonglong)uVar9;
    uVar4 = 0;
    uVar13 = uVar10 ^ 0x96;
    uVar7 = ((uint)uVar10 & 0x80) >> 7;
    uVar10 = (ulonglong)uVar7;
    if (uVar7 == uVar9) {
      uVar4 = -uVar14;
      uVar13 = uVar13 | uVar4;
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      uVar14 = uVar14 - 0x1d & 0x80 & uVar14 - 0x31a;
      *pbVar11 = 1;
      uVar4 = uVar4 ^ 0x7f;
    }
    uVar4 = uVar4 + 0xdd;
    uVar5 = 0xffffffffffffff84;
  }
  if (bVar1 == 0x57) {
    uVar5 = uVar5 ^ uVar13;
    uVar9 = ((uint)uVar10 & 0x800) >> 0xb;
    in_R10 = (ulonglong)uVar9;
    uVar4 = ((uVar4 | 0xcf) ^ 0x7d) & 0xdd;
    uVar13 = ((uVar13 | 0xd6) ^ 0x7fffffff) & 4;
    uVar5 = ((uVar5 | 0x57) - 4) * 2;
    uVar7 = ((uint)uVar10 & 0x80) >> 7;
    uVar10 = (ulonglong)uVar7;
    if (uVar7 != uVar9) {
      uVar14 = uVar14 - uVar10 & uVar4;
      pbVar11 = (byte *)(unaff_RBP + 0x153);
      *pbVar11 = 1;
      uVar4 = 0xd7;
      uVar5 = (uVar5 + (uVar14 & 0x62)) - 0x1d;
      uVar13 = (uVar13 | 0x70) - 0x7fffffff & 0xd7;
      uVar14 = 0;
    }
  }
  if (bVar1 == 0xa6) {
    uVar13 = uVar13 + uVar5;
    uVar5 = uVar5 | 0x17;
    uVar4 = uVar4 & (ulonglong)pbVar11 ^ 0xa6;
    if ((uVar10 & 0x40) != 0) {
      uVar5 = uVar5 ^ 4;
      uVar4 = uVar4 + uVar10;
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar13 = (uVar14 - uVar5) + unaff_RBP + 0x152;
      uVar14 = 0xffffffffffffffa1;
    }
    uVar13 = uVar13 & 0x28;
    uVar9 = ((uint)uVar10 & 0x800) >> 0xb;
    in_R10 = (ulonglong)uVar9;
    uVar5 = (uVar5 - 4 & 4 ^ 4) + 0x84;
    uVar4 = uVar4 + 0xf0;
    uVar14 = uVar14 ^ uVar5 | in_R10;
    uVar7 = ((uint)uVar10 & 0x80) >> 7;
    uVar10 = (ulonglong)uVar7;
    if (uVar7 != uVar9) {
      uVar14 = (uVar14 | uVar10) ^ uVar5;
      uVar13 = uVar5 & 0xa6;
      uVar5 = 0x12;
      uVar14 = uVar14 | uVar13;
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    uVar13 = (uVar13 | 0xdd) - uVar5;
  }
  if (bVar1 == 0x2e) {
    uVar8 = uVar10 & 0x800;
    uVar10 = (ulonglong)((uint)uVar10 & 0x800);
    if (uVar8 == 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar14 = (uVar14 - uVar5) - ((uVar13 ^ 0xc5) - 0x379) & 0x87;
      uVar4 = 0x4e;
    }
    uVar14 = uVar14 - 0xf1 & 0x7fffffff;
  }
  if (bVar1 == 0x52) {
    uVar5 = uVar10 & 4;
    uVar10 = (ulonglong)((uint)uVar10 & 4);
    if (uVar5 == 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar4 = ((uVar14 ^ 0x79) & 0x91) - 0xcd;
    }
    uVar4 = uVar4 & 0xca;
  }
  if (bVar1 == 0x5c) {
    uVar5 = uVar10 & 0x80;
    uVar10 = (ulonglong)((uint)uVar10 & 0x80);
    if (uVar5 == 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar4 = 0;
    }
    uVar4 = uVar4 - 8;
  }
  uVar7 = (uint)uVar10;
  if (bVar1 == 0x6d) {
    uVar7 = 0;
    if ((uVar10 & 0x800) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
      uVar4 = uVar4 - (longlong)(unaff_RBP + 0x153) ^ 0x1d;
    }
    uVar4 = uVar4 - 1;
  }
  if ((bVar1 == 0x27) && (uVar7 = uVar7 & 4, uVar7 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((bVar1 == 0x45) && ((uVar7 & 0x80) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
    uVar4 = (ulonglong)(uVar7 & 0x80);
  }
  uVar5 = 1 - param_1 | param_1;
  puVar6 = (undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar6;
  uVar10 = (((in_R10 - bVar1) + uVar4 & 0xfa ^ 0x87) + param_1 & param_1 ^ 0xf9 | uVar5 |
           uVar5 - (longlong)(unaff_RBP + 0x9d)) * 2 | (ulonglong)puVar6;
  uVar7 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  uVar5 = (ulonglong)uVar7;
  uVar4 = CONCAT71((int7)((ulonglong)puVar6 >> 8),*(char *)(unaff_RBP + 0x153));
  if (*(char *)(unaff_RBP + 0x153) == '\0') {
    uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
    *(longlong *)(unaff_RBP + 0xc3) =
         *(longlong *)(unaff_RBP + 0xc3) -
         (uVar5 + (((uVar10 ^ 0x70) - (uVar10 + 0x1c + uVar5) ^ 0xfffffffffffffeea | 0x42) - 4));
    *(uint *)(unaff_RBP + 0x28) =
         *(uint *)(unaff_RBP + 0x28) & (uint)uVar2 - *(int *)(unaff_RBP + 0x28);
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) +
         (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
    return;
  }
  if ((uVar7 & 0x80000000) == 0) {
    uVar4 = uVar4 - 0x6b & 0x90;
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + uVar5;
  }
  else {
    uVar5 = uVar5 & 0x7fffffff;
    uVar4 = uVar4 & 0x7ffffe9c;
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) - uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd847a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (unaff_RBP + 0x15c,uVar4,uVar5,(ulonglong)UNRECOVERED_JUMPTABLE & 0x7b3 | 0xf);
  return;
}

