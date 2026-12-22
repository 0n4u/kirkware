/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd853b05
 * RVA: 0xC53B05
 * Ghidra symbol: FUN_1e5dd853b05
 * Signature: undefined FUN_1e5dd853b05(void)
 */

void FUN_1e5dd853b05(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar2;
  uint uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  longlong unaff_RBP;
  uint *puVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  byte bVar10;
  int iVar11;
  longlong *plVar12;
  ulonglong uVar13;
  
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x72b5bc01;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x65e04fb2;
  }
  iVar11 = (uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) - *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar11;
  bVar10 = (byte)iVar11 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x6b6ac78;
  *(byte *)(unaff_RBP + 0x27) = (bVar10 >> 4) + 0x35;
  *(byte *)(unaff_RBP + 0x5f) = bVar10 & 0xf ^ 0xf4;
  uVar3 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar3;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x54fd80ae;
  uVar8 = *(uint *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x68f3b960;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       (((ulonglong)(uVar3 ^ uVar8) ^ 0x4b79bde7) - *(longlong *)(unaff_RBP + 0x143)) +
       *(longlong *)(unaff_RBP + 0xc3);
  uVar8 = ((uint)**(byte **)(unaff_RBP + 0x15c) + *(int *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar8;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x40b75cb7;
  bVar10 = (byte)uVar8;
  *(byte *)(unaff_RBP + 0x142) = bVar10 >> 4 ^ 0x83;
  *(byte *)(unaff_RBP + 0x26) = bVar10 & 0xf ^ 0xa3;
  uVar8 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 9) - *(int *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar8;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x7febdfd6;
  iVar11 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x6eb8010f;
  *(ulonglong *)(unaff_RBP + 0x3c) =
       ((ulonglong)(uVar8 - iVar11) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
       *(longlong *)(unaff_RBP + 0x16c) + -0x66dcbf50;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3688b911;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == -0x7e) {
    puVar4 = (ulonglong *)
             ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                *(longlong *)(unaff_RBP + 0x143) ^ 0x4b79bde7U) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar4 + -0x765a4eb7;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((*puVar4 ^ 0x4b79bde7) - *(longlong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x60) {
      *(undefined1 *)(unaff_RBP + 0x74) = 3;
    }
  }
  if (*(char *)(unaff_RBP + 0x142) == -0x7f) {
    bVar10 = *(byte *)(unaff_RBP + 0x26) ^ 0xa3;
    puVar6 = *(uint **)((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) +
                          *(longlong *)(unaff_RBP + 0x143) ^ 0x4b79bde7U) & 0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x143) = (undefined1 *)((longlong)puVar6 + -0x765a4eb7);
    if (bVar10 == 1) {
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),(char)*puVar6);
    }
    if (bVar10 == 2) {
      puVar6 = (uint *)CONCAT62((int6)((ulonglong)puVar6 >> 0x10),(short)*puVar6);
    }
    if (bVar10 == 3) {
      puVar6 = (uint *)(ulonglong)*puVar6;
    }
    if (bVar10 == 4) {
      puVar6 = *(uint **)puVar6;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (((ulonglong)puVar6 ^ 0x4b79bde7) - *(longlong *)(unaff_RBP + 0x143)) +
         *(longlong *)(unaff_RBP + 0xc3);
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x774aef53;
  if (*(char *)(unaff_RBP + 0x27) == '7') {
    bVar10 = *(byte *)(unaff_RBP + 0x5f) ^ 0xf4;
    puVar6 = *(uint **)((((*(longlong *)(unaff_RBP + 0x3c) + 0x66dcbf50) -
                          *(longlong *)(unaff_RBP + 0x16c) ^ *(ulonglong *)(unaff_RBP + 0xc3)) &
                        0xffff) + unaff_RBP);
    *(undefined1 **)(unaff_RBP + 0x102) = (undefined1 *)((longlong)puVar6 + -0x765a4eb7);
    if (bVar10 == 1) {
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),(char)*puVar6);
    }
    if (bVar10 == 2) {
      puVar6 = (uint *)CONCAT62((int6)((ulonglong)puVar6 >> 0x10),(short)*puVar6);
    }
    if (bVar10 == 3) {
      puVar6 = (uint *)(ulonglong)*puVar6;
    }
    if (bVar10 == 4) {
      puVar6 = *(uint **)puVar6;
    }
    *(ulonglong *)(unaff_RBP + 0x3c) =
         ((ulonglong)puVar6 ^ *(ulonglong *)(unaff_RBP + 0xc3)) + *(longlong *)(unaff_RBP + 0x16c) +
         -0x66dcbf50;
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x633afdae;
  if (*(char *)(unaff_RBP + 0x27) == '6') {
    puVar4 = (ulonglong *)
             ((((*(longlong *)(unaff_RBP + 0x3c) + 0x66dcbf50) - *(longlong *)(unaff_RBP + 0x16c) ^
               *(ulonglong *)(unaff_RBP + 0xc3)) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x102) = (longlong)puVar4 + -0x765a4eb7;
    *(ulonglong *)(unaff_RBP + 0x3c) =
         (*puVar4 ^ *(ulonglong *)(unaff_RBP + 0xc3)) + *(longlong *)(unaff_RBP + 0x16c) +
         -0x66dcbf50;
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x67d2e848;
  }
  puVar6 = (uint *)(unaff_RBP + 0x81);
  plVar12 = (longlong *)(unaff_RBP + 0x143);
  uVar13 = unaff_RBP - 0x7ffffeb9U & (ulonglong)plVar12;
  *puVar6 = *puVar6 ^ 0x7204423d;
  uVar9 = (*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) + *plVar12 ^
          0x4b79bde7;
  lVar5 = *(longlong *)(unaff_RBP + 0x102);
  puVar4 = (ulonglong *)(lVar5 + 0x765a4eb7);
  uVar13 = ((0xfff9 - uVar9 & (ulonglong)(unaff_RBP + 0x26) & 4) - 0x12) -
           ((((uVar13 | (uVar13 | 0xffffffffffffffba) * 2) - (0xfff9 - uVar9)) - (longlong)plVar12 &
            0xf) - (longlong)puVar4);
  bVar10 = *(byte *)(unaff_RBP + 0x26) ^ 0xa3;
  if (bVar10 == 1) {
    uVar13 = uVar13 & uVar9;
    *(char *)puVar4 = (char)uVar9;
  }
  if (bVar10 == 2) {
    uVar13 = uVar13 + 1;
    *(short *)puVar4 = (short)uVar9;
  }
  if (bVar10 == 3) {
    uVar13 = uVar13 ^ 2;
    *(int *)puVar4 = (int)uVar9;
    plVar12 = (longlong *)(unaff_RBP + 0x27);
    uVar9 = CONCAT71((int7)(uVar9 >> 8),*(char *)plVar12 + -0x35);
    if ((char)(*(char *)plVar12 + -0x35) == '\x01') {
      uVar13 = uVar13 + (longlong)puVar4;
      puVar4 = (ulonglong *)(lVar5 + 0x765a4ebb);
      *(undefined4 *)puVar4 = 0;
      uVar13 = uVar13 | 0x7f;
    }
  }
  if (bVar10 == 4) {
    *puVar4 = uVar9;
  }
  uVar2 = (*(longlong *)(unaff_RBP + 0x3c) + 0x66dcbf50) - *(longlong *)(unaff_RBP + 0x16c) ^
          *(ulonglong *)(unaff_RBP + 0xc3);
  lVar5 = *(longlong *)(unaff_RBP + 0x143);
  puVar4 = (ulonglong *)(lVar5 + 0x765a4eb7);
  if (bVar10 == 1) {
    *(char *)puVar4 = (char)uVar2;
  }
  if (bVar10 == 2) {
    *(short *)puVar4 = (short)uVar2;
  }
  if (bVar10 == 3) {
    *(int *)puVar4 = (int)uVar2;
    uVar2 = CONCAT71((int7)(uVar2 >> 8),*(undefined1 *)(unaff_RBP + 0x142)) ^ 0x83;
    if ((char)uVar2 == '\x01') {
      puVar4 = (ulonglong *)(lVar5 + 0x765a4ebb);
      *(undefined4 *)puVar4 = 0;
    }
  }
  if (bVar10 == 4) {
    *puVar4 = uVar2;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar8 = uVar1 + 0x9b0d90f5;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar8;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar8 & 0xffff) * 8);
  lVar5 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 1);
  plVar7 = (longlong *)(unaff_RBP + 0x15c);
  *plVar7 = *plVar7 + lVar5;
                    /* WARNING: Could not recover jumptable at 0x01e5dd8554d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (plVar7,lVar5,
             ((uVar9 ^ 0x200) + 0x100dc |
             (((((ulonglong)plVar12 | uVar13 ^ 2) + 0x800 | (ulonglong)(unaff_RBP + 0x3c)) ^
              (uVar13 ^ 2 | 0x17)) & 0xf1 & (ulonglong)puVar6 | 0x94) + uVar9) ^ 0x4e | 0xf9);
  return;
}

