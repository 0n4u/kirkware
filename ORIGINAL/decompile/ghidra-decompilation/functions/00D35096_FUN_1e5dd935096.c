/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd935096
 * RVA: 0xD35096
 * Ghidra symbol: FUN_1e5dd935096
 * Signature: undefined FUN_1e5dd935096(void)
 */

void FUN_1e5dd935096(void)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint *puVar5;
  int iVar6;
  ulonglong *puVar7;
  longlong unaff_RBP;
  byte bVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  ulonglong uVar12;
  
  bVar8 = *(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ (uint)bVar8;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4adb24eb;
  bVar8 = bVar8 ^ (byte)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x432dd05f;
  *(byte *)(unaff_RBP + 0x27) = (bVar8 >> 4) - 0x19;
  *(byte *)(unaff_RBP + 0x5f) = (bVar8 & 0xf) + 0x99;
  iVar9 = (*(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4) ^ *(uint *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar9;
  iVar6 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x737b45f2;
  *(ulonglong *)(unaff_RBP + 0x3c) =
       (((ulonglong)(uint)(iVar9 + iVar6) ^ *(ulonglong *)(unaff_RBP + 0xc3)) -
       *(longlong *)(unaff_RBP + 0x16c)) + -0x5b4c25e;
  iVar9 = *(int *)(*(longlong *)(unaff_RBP + 0x15c) + 10) - *(int *)(unaff_RBP + 0x28);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - iVar9;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x36f45589;
  iVar6 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x68cc17e3;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uint)(iVar9 - iVar6) ^ 0x6439f864) - *(longlong *)(unaff_RBP + 0x143) ^
       *(ulonglong *)(unaff_RBP + 0xc3);
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x44219660;
  }
  iVar6 = ((uint)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 8) - *(int *)(unaff_RBP + 0x28)) -
          *(int *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + iVar6;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x5d7b7ea8;
  bVar8 = (char)iVar6 - (char)*(undefined4 *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x60ae26be;
  *(byte *)(unaff_RBP + 0x142) = bVar8 >> 4 ^ 0xc;
  *(byte *)(unaff_RBP + 0x26) = (bVar8 & 0xf) + 0xb1;
  if (*(char *)(unaff_RBP + 0x27) == -0x17) {
    cVar1 = *(char *)(unaff_RBP + 0x5f);
    puVar5 = *(uint **)(((*(longlong *)(unaff_RBP + 0x3c) + 0x5b4c25e +
                          *(longlong *)(unaff_RBP + 0x16c) ^ *(ulonglong *)(unaff_RBP + 0xc3)) &
                        0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x102) = puVar5 + 0x13273d59;
    if (cVar1 == -0x66) {
      puVar5 = (uint *)CONCAT71((int7)((ulonglong)puVar5 >> 8),(char)*puVar5);
    }
    if (cVar1 == -0x65) {
      puVar5 = (uint *)CONCAT62((int6)((ulonglong)puVar5 >> 0x10),(short)*puVar5);
    }
    if (cVar1 == -100) {
      puVar5 = (uint *)(ulonglong)*puVar5;
    }
    if (cVar1 == -99) {
      puVar5 = *(uint **)puVar5;
    }
    *(ulonglong *)(unaff_RBP + 0x3c) =
         (((ulonglong)puVar5 ^ *(ulonglong *)(unaff_RBP + 0xc3)) - *(longlong *)(unaff_RBP + 0x16c))
         + -0x5b4c25e;
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x3bb5381b;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3b4e926d;
  if (*(char *)(unaff_RBP + 0x142) == '\x0e') {
    cVar1 = *(char *)(unaff_RBP + 0x26);
    puVar5 = *(uint **)((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                          *(longlong *)(unaff_RBP + 0x143) ^ 0x6439f864) & 0xffff) + unaff_RBP);
    *(uint **)(unaff_RBP + 0x143) = puVar5 + 0x13273d59;
    if (cVar1 == -0x4e) {
      puVar5 = (uint *)CONCAT71((int7)((ulonglong)puVar5 >> 8),(char)*puVar5);
    }
    if (cVar1 == -0x4d) {
      puVar5 = (uint *)CONCAT62((int6)((ulonglong)puVar5 >> 0x10),(short)*puVar5);
    }
    if (cVar1 == -0x4c) {
      puVar5 = (uint *)(ulonglong)*puVar5;
    }
    if (cVar1 == -0x4b) {
      puVar5 = *(uint **)puVar5;
    }
    *(ulonglong *)(unaff_RBP + 0x10e) =
         ((ulonglong)puVar5 ^ 0x6439f864) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
  }
  if (*(char *)(unaff_RBP + 0x27) == -0x18) {
    puVar7 = (ulonglong *)
             (((*(longlong *)(unaff_RBP + 0x3c) + 0x5b4c25e + *(longlong *)(unaff_RBP + 0x16c) ^
               *(ulonglong *)(unaff_RBP + 0xc3)) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x102) = (longlong)puVar7 + 0x4c9cf564;
    *(ulonglong *)(unaff_RBP + 0x3c) =
         ((*puVar7 ^ *(ulonglong *)(unaff_RBP + 0xc3)) - *(longlong *)(unaff_RBP + 0x16c)) +
         -0x5b4c25e;
  }
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  *(undefined1 *)(unaff_RBP + 0x74) = 0;
  if (*(char *)(unaff_RBP + 0x142) == '\r') {
    puVar7 = (ulonglong *)
             ((((*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
                *(longlong *)(unaff_RBP + 0x143) ^ 0x6439f864) & 0xffff) + unaff_RBP);
    *(longlong *)(unaff_RBP + 0x143) = (longlong)puVar7 + 0x4c9cf564;
    *(ulonglong *)(unaff_RBP + 0x10e) =
         (*puVar7 ^ 0x6439f864) - *(longlong *)(unaff_RBP + 0x143) ^
         *(ulonglong *)(unaff_RBP + 0xc3);
    if ((char)*(undefined8 *)(unaff_RBP + 0x26) == -0x4c) {
      *(byte *)(unaff_RBP + 0x74) = (byte)(undefined4 *)(unaff_RBP + 0x28) | 3;
    }
  }
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x4cdbf7a3;
  uVar12 = (*(ulonglong *)(unaff_RBP + 0x10e) ^ *(ulonglong *)(unaff_RBP + 0xc3)) +
           *(longlong *)(unaff_RBP + 0x143) ^ 0x6439f864;
  cVar1 = *(char *)(unaff_RBP + 0x26);
  lVar4 = *(longlong *)(unaff_RBP + 0x102);
  puVar7 = (ulonglong *)(lVar4 + -0x4c9cf564);
  if (cVar1 == -0x4e) {
    *(char *)puVar7 = (char)uVar12;
  }
  if (cVar1 == -0x4d) {
    *(short *)puVar7 = (short)uVar12;
  }
  if (cVar1 == -0x4c) {
    *(int *)puVar7 = (int)uVar12;
    cVar10 = *(char *)(unaff_RBP + 0x27) + '\x19';
    uVar12 = CONCAT71((int7)(uVar12 >> 8),cVar10);
    if (cVar10 == '\x01') {
      puVar7 = (ulonglong *)(lVar4 + -0x4c9cf560);
      *(undefined4 *)puVar7 = 0;
    }
  }
  if (cVar1 == -0x4b) {
    *puVar7 = uVar12;
  }
  uVar12 = *(longlong *)(unaff_RBP + 0x3c) + 0x5b4c25e + *(longlong *)(unaff_RBP + 0x16c) ^
           *(ulonglong *)(unaff_RBP + 0xc3);
  lVar4 = *(longlong *)(unaff_RBP + 0x143);
  puVar7 = (ulonglong *)(lVar4 + -0x4c9cf564);
  if (cVar1 == -0x4e) {
    *(char *)puVar7 = (char)uVar12;
  }
  if (cVar1 == -0x4d) {
    *(short *)puVar7 = (short)uVar12;
  }
  if (cVar1 == -0x4c) {
    *(int *)puVar7 = (int)uVar12;
    uVar12 = CONCAT71((int7)(uVar12 >> 8),*(undefined1 *)(unaff_RBP + 0x142)) ^ 0xc;
    if ((char)uVar12 == '\x01') {
      puVar7 = (ulonglong *)(lVar4 + -0x4c9cf560);
      *(undefined4 *)puVar7 = 0;
    }
  }
  if (cVar1 == -0x4b) {
    *puVar7 = uVar12;
  }
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x3f557714;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x70eb34a6;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x688ac0c0;
  }
  uVar11 = *(uint *)(unaff_RBP + 0x28) & 2;
  if (uVar11 != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x3105c603;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x32c74dd1;
  }
  uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar2;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (ulonglong)uVar11;
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) | (uint)uVar2 - *(int *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  return;
}

