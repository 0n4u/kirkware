/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136010
 * RVA: 0x536010
 * Ghidra symbol: FUN_1e5dd136010
 * Signature: undefined FUN_1e5dd136010(void)
 */

undefined8 FUN_1e5dd136010(byte *param_1,uint *param_2,uint *param_3)

{
  uint3 uVar1;
  ushort uVar2;
  uint3 uVar3;
  ushort uVar4;
  uint3 uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  longlong local_58;
  
  uVar12 = param_2[2] ^ *(uint *)(param_1 + 0xc);
  uVar8 = *param_2 ^ *(uint *)(param_1 + 4);
  uVar7 = param_2[1] ^ *(uint *)(param_1 + 8);
  uVar13 = param_2[3] ^ *(uint *)(param_1 + 0x10);
  uVar1 = CONCAT21(CONCAT11((&DAT_1e5dd217d30)[uVar12 >> 0x18],
                            (&DAT_1e5dd217c30)[uVar12 >> 0x10 & 0xff]),
                   (&DAT_1e5dd217b30)[uVar12 >> 8 & 0xff]);
  uVar2 = CONCAT11((&DAT_1e5dd217d30)[uVar13 >> 0x18],(&DAT_1e5dd217c30)[uVar13 >> 0x10 & 0xff]);
  uVar3 = CONCAT21(uVar2,(&DAT_1e5dd217b30)[uVar13 >> 8 & 0xff]);
  uVar4 = CONCAT11((&DAT_1e5dd217d30)[uVar7 >> 0x18],(&DAT_1e5dd217c30)[uVar7 >> 0x10 & 0xff]);
  uVar5 = CONCAT21(uVar4,(&DAT_1e5dd217b30)[uVar7 >> 8 & 0xff]);
  uVar15 = CONCAT31(uVar5,(&DAT_1e5dd217a30)[uVar7 & 0xff]);
  uVar9 = (uint)(byte)(&DAT_1e5dd217d30)[uVar13 >> 0x18] | uVar3 & 0xff00 | (uVar3 & 0xff) << 0x10 |
          CONCAT31(uVar3,(&DAT_1e5dd217a30)[uVar13 & 0xff]) << 0x18;
  uVar16 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217d30)[uVar8 >> 0x18],
                                      (&DAT_1e5dd217c30)[uVar8 >> 0x10 & 0xff]),
                             (&DAT_1e5dd217b30)[uVar8 >> 8 & 0xff]),(&DAT_1e5dd217a30)[uVar8 & 0xff]
                   );
  uVar17 = (CONCAT31(uVar1,(&DAT_1e5dd217a30)[uVar12 & 0xff]) & 0xffff00ff) << 8 ^ uVar1 & 0xff00ff;
  uVar11 = uVar16 << 0x10 ^
           (uint)CONCAT11((&DAT_1e5dd217d30)[uVar8 >> 0x18],(&DAT_1e5dd217c30)[uVar8 >> 0x10 & 0xff]
                         );
  uVar8 = uVar15 ^ uVar17;
  uVar14 = uVar8 >> 8 & 0xff00ff ^ (uVar8 & 0xffff00ff) << 8 ^ uVar11 ^ uVar9;
  uVar8 = ((uint)(byte)(&DAT_1e5dd217d30)[uVar12 >> 0x18] | uVar1 & 0xff00 | (uVar1 & 0xff) << 0x10
          | CONCAT31(uVar1,(&DAT_1e5dd217a30)[uVar12 & 0xff]) << 0x18) ^
          CONCAT31(uVar3,(&DAT_1e5dd217a30)[uVar13 & 0xff]) << 0x10;
  uVar13 = uVar8 ^ uVar2;
  uVar12 = uVar16 ^ uVar13 ^ uVar14 ^ *(uint *)(param_1 + 0x18);
  uVar8 = uVar8 >> 0x10 ^ uVar13 << 0x10 ^ uVar14;
  uVar11 = uVar11 ^ ((uint)(byte)(&DAT_1e5dd217d30)[uVar7 >> 0x18] | uVar5 & 0xff00 |
                     (uVar5 & 0xff) << 0x10 | uVar15 << 0x18);
  uVar13 = uVar17 ^ (uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                    uVar14 << 0x18) ^ uVar11 ^ *(uint *)(param_1 + 0x20);
  uVar7 = uVar11 >> 0x10 ^ uVar11 << 0x10;
  uVar8 = uVar15 << 0x10 ^ (uint)uVar4 ^
          uVar8 >> 8 & 0xff00ff ^ (uVar8 & 0xffff00ff) << 8 ^ *(uint *)(param_1 + 0x14);
  uVar9 = uVar9 ^ (uVar7 & 0xff00ffff ^ uVar14 >> 8) >> 8 ^ (uVar14 << 8 ^ uVar7 & 0xffff00ff) << 8
                  ^ *(uint *)(param_1 + 0x1c);
  uVar11 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar8 >> 0x18],
                                      (&DAT_1e5dd217a30)[uVar8 >> 0x10 & 0xff]),
                             (&DAT_1e5dd217d30)[uVar8 >> 8 & 0xff]),(&DAT_1e5dd217c30)[uVar8 & 0xff]
                   );
  uVar12 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar12 >> 0x18],
                                      (&DAT_1e5dd217a30)[uVar12 >> 0x10 & 0xff]),
                             (&DAT_1e5dd217d30)[uVar12 >> 8 & 0xff]),
                    (&DAT_1e5dd217c30)[uVar12 & 0xff]);
  uVar7 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar9 >> 0x18],
                                     (&DAT_1e5dd217a30)[uVar9 >> 0x10 & 0xff]),
                            (&DAT_1e5dd217d30)[uVar9 >> 8 & 0xff]),(&DAT_1e5dd217c30)[uVar9 & 0xff])
  ;
  iVar18 = 2;
  uVar8 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar13 >> 0x18],
                                     (&DAT_1e5dd217a30)[uVar13 >> 0x10 & 0xff]),
                            (&DAT_1e5dd217d30)[uVar13 >> 8 & 0xff]),
                   (&DAT_1e5dd217c30)[uVar13 & 0xff]);
  if (2 < (ulonglong)*param_1) {
    puVar10 = (uint *)(param_1 + 0x38);
    local_58 = 2;
    do {
      uVar16 = (uVar7 & 0xffff00ff) << 8 ^ uVar7 >> 8 & 0xff00ff;
      uVar13 = uVar12 ^ uVar16;
      uVar14 = uVar11 >> 0x10 ^ uVar11 << 0x10;
      uVar15 = uVar14 ^ (uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                        uVar12 << 0x18);
      uVar9 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
      uVar13 = uVar13 >> 8 & 0xff00ff ^ (uVar13 & 0xffff00ff) << 8 ^ uVar14 ^ uVar9;
      uVar8 = uVar8 >> 0x10 ^ uVar8 << 0x10 ^
              (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
      uVar7 = uVar11 ^ uVar8 ^ uVar13 ^ puVar10[-4];
      uVar8 = uVar8 >> 0x10 ^ uVar8 << 0x10 ^ uVar13;
      uVar14 = uVar16 ^ (uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                        uVar13 << 0x18) ^ uVar15 ^ puVar10[-2];
      uVar11 = uVar15 >> 0x10 ^ uVar15 << 0x10;
      uVar8 = uVar12 >> 0x10 ^ uVar12 << 0x10 ^
              uVar8 >> 8 & 0xff00ff ^ (uVar8 & 0xffff00ff) << 8 ^ puVar10[-5];
      uVar9 = uVar9 ^ (uVar11 & 0xff00ffff ^ uVar13 >> 8) >> 8 ^
                      (uVar13 << 8 ^ uVar11 & 0xffff00ff) << 8 ^ puVar10[-3];
      uVar1 = CONCAT21(CONCAT11((&DAT_1e5dd217d30)[uVar9 >> 0x18],
                                (&DAT_1e5dd217c30)[uVar9 >> 0x10 & 0xff]),
                       (&DAT_1e5dd217b30)[uVar9 >> 8 & 0xff]);
      uVar2 = CONCAT11((&DAT_1e5dd217d30)[uVar14 >> 0x18],(&DAT_1e5dd217c30)[uVar14 >> 0x10 & 0xff])
      ;
      uVar3 = CONCAT21(uVar2,(&DAT_1e5dd217b30)[uVar14 >> 8 & 0xff]);
      uVar4 = CONCAT11((&DAT_1e5dd217d30)[uVar7 >> 0x18],(&DAT_1e5dd217c30)[uVar7 >> 0x10 & 0xff]);
      uVar5 = CONCAT21(uVar4,(&DAT_1e5dd217b30)[uVar7 >> 8 & 0xff]);
      uVar15 = CONCAT31(uVar5,(&DAT_1e5dd217a30)[uVar7 & 0xff]);
      uVar17 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217d30)[uVar8 >> 0x18],
                                          (&DAT_1e5dd217c30)[uVar8 >> 0x10 & 0xff]),
                                 (&DAT_1e5dd217b30)[uVar8 >> 8 & 0xff]),
                        (&DAT_1e5dd217a30)[uVar8 & 0xff]);
      uVar16 = (CONCAT31(uVar1,(&DAT_1e5dd217a30)[uVar9 & 0xff]) & 0xffff00ff) << 8 ^
               uVar1 & 0xff00ff;
      uVar12 = uVar17 << 0x10 ^
               (uint)CONCAT11((&DAT_1e5dd217d30)[uVar8 >> 0x18],
                              (&DAT_1e5dd217c30)[uVar8 >> 0x10 & 0xff]);
      uVar13 = uVar15 ^ uVar16;
      uVar8 = ((uint)(byte)(&DAT_1e5dd217d30)[uVar9 >> 0x18] | uVar1 & 0xff00 |
               (uVar1 & 0xff) << 0x10 | CONCAT31(uVar1,(&DAT_1e5dd217a30)[uVar9 & 0xff]) << 0x18) ^
              CONCAT31(uVar3,(&DAT_1e5dd217a30)[uVar14 & 0xff]) << 0x10;
      uVar11 = uVar8 ^ uVar2;
      iVar18 = iVar18 + 2;
      uVar19 = (uint)(byte)(&DAT_1e5dd217d30)[uVar14 >> 0x18] | uVar3 & 0xff00 |
               (uVar3 & 0xff) << 0x10 | CONCAT31(uVar3,(&DAT_1e5dd217a30)[uVar14 & 0xff]) << 0x18;
      uVar9 = uVar13 >> 8 & 0xff00ff ^ (uVar13 & 0xffff00ff) << 8 ^ uVar12 ^ uVar19;
      local_58 = local_58 + 2;
      uVar8 = uVar8 >> 0x10 ^ uVar11 << 0x10 ^ uVar9;
      uVar14 = uVar17 ^ uVar11 ^ uVar9 ^ *puVar10;
      uVar12 = uVar12 ^ ((uint)(byte)(&DAT_1e5dd217d30)[uVar7 >> 0x18] | uVar5 & 0xff00 |
                         (uVar5 & 0xff) << 0x10 | uVar15 << 0x18);
      uVar13 = uVar16 ^ (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 |
                        uVar9 << 0x18) ^ uVar12 ^ puVar10[2];
      uVar7 = uVar12 >> 0x10 ^ uVar12 << 0x10;
      uVar8 = uVar15 << 0x10 ^ (uint)uVar4 ^
              uVar8 >> 8 & 0xff00ff ^ (uVar8 & 0xffff00ff) << 8 ^ puVar10[-1];
      uVar19 = uVar19 ^ (uVar7 & 0xff00ffff ^ uVar9 >> 8) >> 8 ^
                        (uVar9 << 8 ^ uVar7 & 0xffff00ff) << 8 ^ puVar10[1];
      puVar10 = puVar10 + 8;
      uVar11 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar8 >> 0x18],
                                          (&DAT_1e5dd217a30)[uVar8 >> 0x10 & 0xff]),
                                 (&DAT_1e5dd217d30)[uVar8 >> 8 & 0xff]),
                        (&DAT_1e5dd217c30)[uVar8 & 0xff]);
      uVar12 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar14 >> 0x18],
                                          (&DAT_1e5dd217a30)[uVar14 >> 0x10 & 0xff]),
                                 (&DAT_1e5dd217d30)[uVar14 >> 8 & 0xff]),
                        (&DAT_1e5dd217c30)[uVar14 & 0xff]);
      uVar7 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar19 >> 0x18],
                                         (&DAT_1e5dd217a30)[uVar19 >> 0x10 & 0xff]),
                                (&DAT_1e5dd217d30)[uVar19 >> 8 & 0xff]),
                       (&DAT_1e5dd217c30)[uVar19 & 0xff]);
      uVar8 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217b30)[uVar13 >> 0x18],
                                         (&DAT_1e5dd217a30)[uVar13 >> 0x10 & 0xff]),
                                (&DAT_1e5dd217d30)[uVar13 >> 8 & 0xff]),
                       (&DAT_1e5dd217c30)[uVar13 & 0xff]);
    } while (local_58 < (longlong)(ulonglong)*param_1);
  }
  lVar6 = (longlong)iVar18;
  uVar9 = *(uint *)(param_1 + lVar6 * 0x10 + 4);
  uVar13 = *(uint *)(param_1 + lVar6 * 0x10 + 8);
  uVar14 = *(uint *)(param_1 + lVar6 * 0x10 + 0x10);
  param_3[2] = uVar7 ^ *(uint *)(param_1 + lVar6 * 0x10 + 0xc);
  param_3[3] = uVar8 ^ uVar14;
  *param_3 = uVar11 ^ uVar9;
  param_3[1] = uVar12 ^ uVar13;
  return 0;
}

