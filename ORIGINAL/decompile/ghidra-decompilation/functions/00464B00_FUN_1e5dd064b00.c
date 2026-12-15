/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd064b00
 * RVA: 0x464B00
 * Ghidra symbol: FUN_1e5dd064b00
 * Signature: undefined FUN_1e5dd064b00(void)
 */

bool FUN_1e5dd064b00(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte local_res10;
  uint local_res20;
  longlong local_50;
  
  bVar32 = 1;
  local_res10 = 0;
  local_res20 = 0x1e;
  local_50 = 2;
  do {
    bVar1 = *(byte *)((ulonglong)(local_res20 + 1) + param_1);
    bVar2 = *(byte *)((ulonglong)local_res20 + param_1);
    bVar3 = *(byte *)((ulonglong)(local_res20 - 1) + param_1);
    bVar4 = *(byte *)((ulonglong)(local_res20 - 2) + param_1);
    bVar19 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 + 1] ^ bVar1) - 1 >> 8);
    bVar28 = (byte)(((&DAT_1e5dd1c96c0)[local_res20] ^ bVar2) - 1 >> 8) & bVar19 & bVar32;
    bVar20 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 1] ^ bVar3) - 1 >> 8);
    bVar30 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 2] ^ bVar4) - 1 >> 8) & bVar28 & bVar20;
    bVar5 = *(byte *)((ulonglong)(local_res20 - 3) + param_1);
    bVar6 = *(byte *)((ulonglong)(local_res20 - 4) + param_1);
    bVar7 = *(byte *)((ulonglong)(local_res20 - 5) + param_1);
    bVar26 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 3] ^ bVar5) - 1 >> 8);
    bVar21 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 4] ^ bVar6) - 1 >> 8) & bVar30 & bVar26;
    bVar8 = *(byte *)((ulonglong)(local_res20 - 6) + param_1);
    bVar9 = *(byte *)((ulonglong)(local_res20 - 7) + param_1);
    bVar10 = *(byte *)((ulonglong)(local_res20 - 8) + param_1);
    bVar33 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 5] ^ bVar7) - 1 >> 8);
    bVar29 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 6] ^ bVar8) - 1 >> 8) & bVar21 & bVar33;
    bVar11 = *(byte *)((ulonglong)(local_res20 - 9) + param_1);
    bVar22 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 7] ^ bVar9) - 1 >> 8);
    bVar31 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 8] ^ bVar10) - 1 >> 8) & bVar29 & bVar22;
    bVar12 = *(byte *)((ulonglong)(local_res20 - 10) + param_1);
    bVar13 = *(byte *)((ulonglong)(local_res20 - 0xb) + param_1);
    bVar23 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 9] ^ bVar11) - 1 >> 8);
    bVar25 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 10] ^ bVar12) - 1 >> 8) & bVar31 & bVar23;
    bVar14 = *(byte *)((ulonglong)(local_res20 - 0xc) + param_1);
    bVar27 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 0xb] ^ bVar13) - 1 >> 8);
    bVar17 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 0xc] ^ bVar14) - 1 >> 8) & bVar27 & bVar25;
    bVar15 = *(byte *)((ulonglong)(local_res20 - 0xd) + param_1);
    uVar18 = local_res20 - 0xe;
    bVar16 = *(byte *)((ulonglong)uVar18 + param_1);
    bVar24 = (byte)(((&DAT_1e5dd1c96c0)[local_res20 - 0xd] ^ bVar15) - 1 >> 8);
    local_res10 = local_res10 |
                  ((byte)((uint)bVar8 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 6] >> 8) &
                   bVar33 | (byte)((uint)bVar7 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 5] >>
                                  8)) & bVar21 |
                  ((byte)((uint)bVar4 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 2] >> 8) &
                   bVar20 | (byte)((uint)bVar3 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 1] >>
                                  8)) & bVar28 |
                  ((byte)((uint)bVar14 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 0xc] >> 8) &
                   bVar27 | (byte)((uint)bVar13 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 0xb]
                                  >> 8)) & bVar25 |
                  ((byte)((uint)bVar10 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 8] >> 8) &
                   bVar22 | (byte)((uint)bVar9 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 7] >>
                                  8)) & bVar29 |
                  ((byte)((uint)bVar6 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 4] >> 8) &
                   bVar26 | (byte)((uint)bVar5 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 3] >>
                                  8)) & bVar30 |
                  ((byte)((uint)bVar2 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20] >> 8) & bVar19 |
                  (byte)((uint)bVar1 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 + 1] >> 8)) &
                  bVar32 | ((byte)((uint)bVar16 - (uint)(byte)(&DAT_1e5dd1c96c0)[uVar18] >> 8) &
                            bVar24 | (byte)((uint)bVar15 -
                                            (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 0xd] >> 8))
                           & bVar17 |
                  ((byte)((uint)bVar12 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 10] >> 8) &
                   bVar23 | (byte)((uint)bVar11 - (uint)(byte)(&DAT_1e5dd1c96c0)[local_res20 - 9] >>
                                  8)) & bVar31;
    local_res20 = local_res20 - 0x10;
    bVar32 = (byte)(((&DAT_1e5dd1c96c0)[uVar18] ^ bVar16) - 1 >> 8) & bVar24 & bVar17;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  return local_res10 != 0;
}

