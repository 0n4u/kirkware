/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1356f0
 * RVA: 0x5356F0
 * Ghidra symbol: FUN_1e5dd1356f0
 * Signature: undefined FUN_1e5dd1356f0(void)
 */

void FUN_1e5dd1356f0(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint3 uVar1;
  ushort uVar2;
  uint3 uVar3;
  ushort uVar4;
  uint3 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar10 = param_2[2] ^ param_3[2];
  uVar11 = param_2[1] ^ param_3[1];
  uVar8 = param_2[3] ^ param_3[3];
  uVar6 = *param_2 ^ *param_3;
  uVar1 = CONCAT21(CONCAT11((&DAT_1e5dd217d30)[uVar10 >> 0x18],
                            (&DAT_1e5dd217c30)[uVar10 >> 0x10 & 0xff]),
                   (&DAT_1e5dd217b30)[uVar10 >> 8 & 0xff]);
  uVar2 = CONCAT11((&DAT_1e5dd217d30)[uVar8 >> 0x18],(&DAT_1e5dd217c30)[uVar8 >> 0x10 & 0xff]);
  uVar3 = CONCAT21(uVar2,(&DAT_1e5dd217b30)[uVar8 >> 8 & 0xff]);
  uVar4 = CONCAT11((&DAT_1e5dd217d30)[uVar11 >> 0x18],(&DAT_1e5dd217c30)[uVar11 >> 0x10 & 0xff]);
  uVar5 = CONCAT21(uVar4,(&DAT_1e5dd217b30)[uVar11 >> 8 & 0xff]);
  uVar13 = CONCAT31(uVar5,(&DAT_1e5dd217a30)[uVar11 & 0xff]);
  uVar7 = (CONCAT31(uVar1,(&DAT_1e5dd217a30)[uVar10 & 0xff]) & 0xffff00ff) << 8 ^ uVar1 & 0xff00ff;
  uVar12 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217d30)[uVar6 >> 0x18],
                                      (&DAT_1e5dd217c30)[uVar6 >> 0x10 & 0xff]),
                             (&DAT_1e5dd217b30)[uVar6 >> 8 & 0xff]),(&DAT_1e5dd217a30)[uVar6 & 0xff]
                   );
  uVar9 = uVar13 ^ uVar7;
  uVar6 = uVar12 << 0x10 ^
          (uint)CONCAT11((&DAT_1e5dd217d30)[uVar6 >> 0x18],(&DAT_1e5dd217c30)[uVar6 >> 0x10 & 0xff])
  ;
  uVar14 = ((uint)(byte)(&DAT_1e5dd217d30)[uVar10 >> 0x18] | uVar1 & 0xff00 | (uVar1 & 0xff) << 0x10
           | CONCAT31(uVar1,(&DAT_1e5dd217a30)[uVar10 & 0xff]) << 0x18) ^
           CONCAT31(uVar3,(&DAT_1e5dd217a30)[uVar8 & 0xff]) << 0x10;
  uVar15 = uVar14 ^ uVar2;
  uVar10 = (uint)(byte)(&DAT_1e5dd217d30)[uVar8 >> 0x18] | uVar3 & 0xff00 | (uVar3 & 0xff) << 0x10 |
           CONCAT31(uVar3,(&DAT_1e5dd217a30)[uVar8 & 0xff]) << 0x18;
  uVar9 = uVar9 >> 8 & 0xff00ff ^ (uVar9 & 0xffff00ff) << 8 ^ uVar6 ^ uVar10;
  uVar6 = ((uint)(byte)(&DAT_1e5dd217d30)[uVar11 >> 0x18] | uVar5 & 0xff00 | (uVar5 & 0xff) << 0x10
          | uVar13 << 0x18) ^ uVar6;
  uVar8 = uVar14 >> 0x10 ^ uVar15 << 0x10 ^ uVar9;
  *param_1 = uVar8 >> 8 & 0xff00ff ^ (uVar8 & 0xffff00ff) << 8 ^ *param_4 ^
             uVar13 << 0x10 ^ (uint)uVar4;
  param_1[1] = uVar12 ^ uVar15 ^ uVar9 ^ param_4[1];
  param_1[2] = (uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18) ^
               uVar9 >> 0x10 ^ uVar9 << 0x10 ^ param_4[2] ^ uVar10;
  param_1[3] = (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18) ^
               param_4[3] ^ uVar6 ^ uVar7;
  return;
}

