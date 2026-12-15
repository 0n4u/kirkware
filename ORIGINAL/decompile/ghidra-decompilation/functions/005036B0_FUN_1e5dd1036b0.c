/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1036b0
 * RVA: 0x5036B0
 * Ghidra symbol: FUN_1e5dd1036b0
 * Signature: undefined FUN_1e5dd1036b0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dd1036b0(int *param_1,longlong param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  longlong lVar7;
  uint *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  iVar1 = (int)param_3;
  if (iVar1 == 0x80) {
    *param_1 = 10;
  }
  else if (iVar1 == 0xc0) {
    *param_1 = 0xc;
  }
  else {
    if (iVar1 != 0x100) {
      return 0xffffffe0;
    }
    *param_1 = 0xe;
  }
  if (DAT_1e5dd3e8a68 == 0) {
    FUN_1e5dd102420();
    DAT_1e5dd3e8a68 = 1;
  }
  iVar1 = FUN_1e5dd128b60(0x2000000);
  uVar6 = 0;
  if ((iVar1 == 0) || (((ulonglong)param_1 >> 2 & 3) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 4 - ((uint)((ulonglong)param_1 >> 2) & 3);
  }
  uVar2 = (ulonglong)uVar4;
  *(ulonglong *)(param_1 + 2) = uVar2;
  iVar1 = FUN_1e5dd128b60(0x2000000);
  if (iVar1 == 0) {
    if ((param_3 >> 5 & 0x7ffffff) != 0) {
      piVar5 = param_1 + uVar2 + 4;
      do {
        uVar4 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *piVar5 = *(int *)((ulonglong)uVar4 + param_2);
        piVar5 = piVar5 + 1;
      } while (uVar6 < ((uint)(param_3 >> 5) & 0x7ffffff));
    }
    iVar1 = *param_1;
    if (iVar1 == 10) {
      uVar6 = param_1[uVar2 + 4];
      pbVar9 = (byte *)((longlong)param_1 + uVar2 * 4 + 0x1e);
      uVar2 = (ulonglong)*pbVar9;
      lVar7 = 2;
      puVar8 = &DAT_1e5dd3e8a48;
      do {
        uVar6 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[pbVar9[-2]],
                                           (&DAT_1e5dd3e6840)[pbVar9[1]]),
                                  (&DAT_1e5dd3e6840)[uVar2 & 0xff]),(&DAT_1e5dd3e6840)[pbVar9[-1]])
                ^ puVar8[-2] ^ uVar6;
        *(uint *)(pbVar9 + 2) = uVar6;
        uVar11 = uVar6 ^ *(uint *)(pbVar9 + -10);
        *(uint *)(pbVar9 + 6) = uVar11;
        uVar12 = uVar11 ^ *(uint *)(pbVar9 + -6);
        *(uint *)(pbVar9 + 10) = uVar12;
        uVar4 = uVar12 ^ *(uint *)(pbVar9 + -2);
        *(uint *)(pbVar9 + 0xe) = uVar4;
        uVar6 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar4 & 0xff],
                                           (&DAT_1e5dd3e6840)[uVar4 >> 0x18]),
                                  (&DAT_1e5dd3e6840)[uVar4 >> 0x10 & 0xff]),
                         (&DAT_1e5dd3e6840)[uVar4 >> 8 & 0xff]) ^ puVar8[-1] ^ uVar6;
        *(uint *)(pbVar9 + 0x12) = uVar6;
        uVar11 = uVar6 ^ uVar11;
        *(uint *)(pbVar9 + 0x16) = uVar11;
        uVar12 = uVar11 ^ uVar12;
        uVar4 = uVar4 ^ uVar12;
        *(uint *)(pbVar9 + 0x1a) = uVar12;
        *(uint *)(pbVar9 + 0x1e) = uVar4;
        uVar6 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar4 & 0xff],
                                           (&DAT_1e5dd3e6840)[uVar4 >> 0x18]),
                                  (&DAT_1e5dd3e6840)[uVar4 >> 0x10 & 0xff]),
                         (&DAT_1e5dd3e6840)[uVar4 >> 8 & 0xff]) ^ uVar6 ^ *puVar8;
        *(uint *)(pbVar9 + 0x22) = uVar6;
        uVar11 = uVar6 ^ uVar11;
        *(uint *)(pbVar9 + 0x26) = uVar11;
        uVar12 = uVar11 ^ uVar12;
        *(uint *)(pbVar9 + 0x2a) = uVar12;
        uVar4 = uVar4 ^ uVar12;
        *(uint *)(pbVar9 + 0x2e) = uVar4;
        uVar6 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar4 & 0xff],
                                           (&DAT_1e5dd3e6840)[uVar4 >> 0x18]),
                                  (&DAT_1e5dd3e6840)[uVar4 >> 0x10 & 0xff]),
                         (&DAT_1e5dd3e6840)[uVar4 >> 8 & 0xff]) ^ puVar8[1] ^ uVar6;
        *(uint *)(pbVar9 + 0x32) = uVar6;
        uVar11 = uVar6 ^ uVar11;
        *(uint *)(pbVar9 + 0x36) = uVar11;
        uVar12 = uVar11 ^ uVar12;
        *(uint *)(pbVar9 + 0x3a) = uVar12;
        uVar4 = uVar12 ^ uVar4;
        *(uint *)(pbVar9 + 0x3e) = uVar4;
        uVar6 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar4 & 0xff],
                                           (&DAT_1e5dd3e6840)[uVar4 >> 0x18]),
                                  (&DAT_1e5dd3e6840)[uVar4 >> 0x10 & 0xff]),
                         (&DAT_1e5dd3e6840)[uVar4 >> 8 & 0xff]) ^ puVar8[2] ^ uVar6;
        *(uint *)(pbVar9 + 0x42) = uVar6;
        *(uint *)(pbVar9 + 0x46) = uVar6 ^ uVar11;
        uVar12 = uVar6 ^ uVar11 ^ uVar12;
        *(uint *)(pbVar9 + 0x4a) = uVar12;
        uVar12 = uVar12 ^ uVar4;
        *(uint *)(pbVar9 + 0x4e) = uVar12;
        uVar2 = (ulonglong)(uVar12 >> 0x10);
        lVar7 = lVar7 + -1;
        puVar8 = puVar8 + 5;
        pbVar9 = pbVar9 + 0x50;
      } while (lVar7 != 0);
    }
    else if (iVar1 == 0xc) {
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[*(byte *)(param_1 + uVar2 + 9)],
                                         (&DAT_1e5dd3e6840)
                                         [*(byte *)((longlong)param_1 + uVar2 * 4 + 0x27)]),
                                (&DAT_1e5dd3e6840)[*(byte *)((longlong)param_1 + uVar2 * 4 + 0x26)])
                       ,(&DAT_1e5dd3e6840)[*(byte *)((longlong)param_1 + uVar2 * 4 + 0x25)]) ^
              param_1[uVar2 + 4] ^ DAT_1e5dd3e8a40;
      param_1[uVar2 + 10] = uVar4;
      uVar10 = uVar4 ^ param_1[uVar2 + 5];
      param_1[uVar2 + 0xb] = uVar10;
      uVar11 = uVar10 ^ param_1[uVar2 + 6];
      param_1[uVar2 + 0xc] = uVar11;
      uVar12 = uVar11 ^ param_1[uVar2 + 7];
      param_1[uVar2 + 0xd] = uVar12;
      uVar13 = uVar12 ^ param_1[uVar2 + 8];
      param_1[uVar2 + 0xe] = uVar13;
      uVar6 = uVar13 ^ param_1[uVar2 + 9];
      param_1[uVar2 + 0xf] = uVar6;
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar6 & 0xff],
                                         (&DAT_1e5dd3e6840)[uVar6 >> 0x18]),
                                (&DAT_1e5dd3e6840)[uVar6 >> 0x10 & 0xff]),
                       (&DAT_1e5dd3e6840)[uVar6 >> 8 & 0xff]) ^ uVar4 ^ DAT_1e5dd3e8a44;
      param_1[uVar2 + 0x10] = uVar4;
      uVar10 = uVar4 ^ uVar10;
      param_1[uVar2 + 0x11] = uVar10;
      uVar11 = uVar10 ^ uVar11;
      param_1[uVar2 + 0x12] = uVar11;
      uVar12 = uVar11 ^ uVar12;
      param_1[uVar2 + 0x13] = uVar12;
      uVar13 = uVar12 ^ uVar13;
      uVar6 = uVar6 ^ uVar13;
      param_1[uVar2 + 0x14] = uVar13;
      param_1[uVar2 + 0x15] = uVar6;
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar6 & 0xff],
                                         (&DAT_1e5dd3e6840)[uVar6 >> 0x18]),
                                (&DAT_1e5dd3e6840)[uVar6 >> 0x10 & 0xff]),
                       (&DAT_1e5dd3e6840)[uVar6 >> 8 & 0xff]) ^ uVar4 ^ DAT_1e5dd3e8a48;
      param_1[uVar2 + 0x16] = uVar4;
      uVar10 = uVar4 ^ uVar10;
      param_1[uVar2 + 0x17] = uVar10;
      uVar11 = uVar10 ^ uVar11;
      param_1[uVar2 + 0x18] = uVar11;
      uVar12 = uVar11 ^ uVar12;
      param_1[uVar2 + 0x19] = uVar12;
      uVar13 = uVar12 ^ uVar13;
      uVar6 = uVar6 ^ uVar13;
      param_1[uVar2 + 0x1a] = uVar13;
      param_1[uVar2 + 0x1b] = uVar6;
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar6 & 0xff],
                                         (&DAT_1e5dd3e6840)[uVar6 >> 0x18]),
                                (&DAT_1e5dd3e6840)[uVar6 >> 0x10 & 0xff]),
                       (&DAT_1e5dd3e6840)[uVar6 >> 8 & 0xff]) ^ uVar4 ^ DAT_1e5dd3e8a4c;
      param_1[uVar2 + 0x1c] = uVar4;
      uVar10 = uVar4 ^ uVar10;
      param_1[uVar2 + 0x1d] = uVar10;
      uVar11 = uVar10 ^ uVar11;
      param_1[uVar2 + 0x1e] = uVar11;
      uVar12 = uVar11 ^ uVar12;
      param_1[uVar2 + 0x1f] = uVar12;
      uVar13 = uVar12 ^ uVar13;
      uVar6 = uVar6 ^ uVar13;
      param_1[uVar2 + 0x20] = uVar13;
      param_1[uVar2 + 0x21] = uVar6;
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar6 & 0xff],
                                         (&DAT_1e5dd3e6840)[uVar6 >> 0x18]),
                                (&DAT_1e5dd3e6840)[uVar6 >> 0x10 & 0xff]),
                       (&DAT_1e5dd3e6840)[uVar6 >> 8 & 0xff]) ^ uVar4 ^ DAT_1e5dd3e8a50;
      param_1[uVar2 + 0x22] = uVar4;
      uVar10 = uVar4 ^ uVar10;
      param_1[uVar2 + 0x23] = uVar10;
      uVar11 = uVar10 ^ uVar11;
      param_1[uVar2 + 0x24] = uVar11;
      uVar12 = uVar11 ^ uVar12;
      param_1[uVar2 + 0x25] = uVar12;
      uVar13 = uVar12 ^ uVar13;
      uVar6 = uVar6 ^ uVar13;
      param_1[uVar2 + 0x26] = uVar13;
      param_1[uVar2 + 0x27] = uVar6;
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar6 & 0xff],
                                         (&DAT_1e5dd3e6840)[uVar6 >> 0x18]),
                                (&DAT_1e5dd3e6840)[uVar6 >> 0x10 & 0xff]),
                       (&DAT_1e5dd3e6840)[uVar6 >> 8 & 0xff]) ^ uVar4 ^ DAT_1e5dd3e8a54;
      param_1[uVar2 + 0x28] = uVar4;
      uVar10 = uVar4 ^ uVar10;
      param_1[uVar2 + 0x29] = uVar10;
      uVar11 = uVar10 ^ uVar11;
      param_1[uVar2 + 0x2a] = uVar11;
      uVar12 = uVar11 ^ uVar12;
      param_1[uVar2 + 0x2b] = uVar12;
      uVar13 = uVar12 ^ uVar13;
      uVar6 = uVar6 ^ uVar13;
      param_1[uVar2 + 0x2c] = uVar13;
      param_1[uVar2 + 0x2d] = uVar6;
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar6 & 0xff],
                                         (&DAT_1e5dd3e6840)[uVar6 >> 0x18]),
                                (&DAT_1e5dd3e6840)[uVar6 >> 0x10 & 0xff]),
                       (&DAT_1e5dd3e6840)[uVar6 >> 8 & 0xff]) ^ uVar4 ^ _DAT_1e5dd3e8a58;
      param_1[uVar2 + 0x2e] = uVar4;
      uVar10 = uVar4 ^ uVar10;
      param_1[uVar2 + 0x2f] = uVar10;
      uVar11 = uVar10 ^ uVar11;
      param_1[uVar2 + 0x30] = uVar11;
      uVar12 = uVar11 ^ uVar12;
      param_1[uVar2 + 0x31] = uVar12;
      uVar13 = uVar12 ^ uVar13;
      uVar6 = uVar6 ^ uVar13;
      param_1[uVar2 + 0x32] = uVar13;
      param_1[uVar2 + 0x33] = uVar6;
      uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar6 & 0xff],
                                         (&DAT_1e5dd3e6840)[uVar6 >> 0x18]),
                                (&DAT_1e5dd3e6840)[uVar6 >> 0x10 & 0xff]),
                       (&DAT_1e5dd3e6840)[uVar6 >> 8 & 0xff]) ^ uVar4 ^ _DAT_1e5dd3e8a5c;
      param_1[uVar2 + 0x34] = uVar4;
      uVar4 = uVar4 ^ uVar10;
      param_1[uVar2 + 0x35] = uVar4;
      uVar4 = uVar4 ^ uVar11;
      param_1[uVar2 + 0x36] = uVar4;
      uVar4 = uVar4 ^ uVar12;
      param_1[uVar2 + 0x37] = uVar4;
      uVar4 = uVar4 ^ uVar13;
      param_1[uVar2 + 0x38] = uVar4;
      param_1[uVar2 + 0x39] = uVar6 ^ uVar4;
    }
    else if (iVar1 == 0xe) {
      uVar6 = param_1[uVar2 + 4];
      pbVar9 = (byte *)((longlong)param_1 + uVar2 * 4 + 0x2e);
      lVar7 = 7;
      uVar4 = (uint)*pbVar9;
      puVar8 = &DAT_1e5dd3e8a40;
      do {
        uVar6 = uVar6 ^ CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[pbVar9[-2]],
                                                   (&DAT_1e5dd3e6840)[pbVar9[1]]),
                                          (&DAT_1e5dd3e6840)[uVar4 & 0xff]),
                                 (&DAT_1e5dd3e6840)[pbVar9[-1]]) ^ *puVar8;
        *(uint *)(pbVar9 + 2) = uVar6;
        *(uint *)(pbVar9 + 6) = uVar6 ^ *(uint *)(pbVar9 + -0x1a);
        uVar4 = uVar6 ^ *(uint *)(pbVar9 + -0x1a) ^ *(uint *)(pbVar9 + -0x16);
        *(uint *)(pbVar9 + 10) = uVar4;
        uVar4 = uVar4 ^ *(uint *)(pbVar9 + -0x12);
        *(uint *)(pbVar9 + 0xe) = uVar4;
        uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[uVar4 >> 0x18],
                                           (&DAT_1e5dd3e6840)[uVar4 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd3e6840)[uVar4 >> 8 & 0xff]),
                         (&DAT_1e5dd3e6840)[uVar4 & 0xff]) ^ *(uint *)(pbVar9 + -0xe);
        *(uint *)(pbVar9 + 0x12) = uVar4;
        uVar4 = uVar4 ^ *(uint *)(pbVar9 + -10);
        *(uint *)(pbVar9 + 0x16) = uVar4;
        uVar4 = uVar4 ^ *(uint *)(pbVar9 + -6);
        *(uint *)(pbVar9 + 0x1a) = uVar4;
        uVar4 = uVar4 ^ *(uint *)(pbVar9 + -2);
        *(uint *)(pbVar9 + 0x1e) = uVar4;
        uVar4 = uVar4 >> 0x10;
        lVar7 = lVar7 + -1;
        pbVar9 = pbVar9 + 0x20;
        puVar8 = puVar8 + 1;
      } while (lVar7 != 0);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1e5dd128c10(param_1 + uVar2 + 4,param_2,param_3 & 0xffffffff);
  }
  return uVar3;
}

