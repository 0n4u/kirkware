/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd133760
 * RVA: 0x533760
 * Ghidra symbol: FUN_1e5dd133760
 * Signature: undefined FUN_1e5dd133760(void)
 */

undefined8 FUN_1e5dd133760(int *param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  if (param_2 < 2) {
    uVar1 = *param_3;
    uVar2 = param_3[3];
    uVar5 = param_3[2];
    iVar11 = *param_1;
    uVar12 = param_3[1];
    uVar12 = (uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18) ^
             param_1[2];
    uVar1 = (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) ^
            param_1[1];
    uVar5 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) ^
            param_1[3];
    uVar2 = (uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) ^
            param_1[4];
    puVar3 = (uint *)(param_1 + 5);
    puVar4 = puVar3;
    if (iVar11 != 0) {
      while( true ) {
        uVar6 = uVar12 ^ puVar3[1];
        uVar8 = uVar1 ^ *puVar3;
        uVar10 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217230)[uVar6 >> 0x18],
                                            (&DAT_1e5dd217330)[uVar6 >> 0x10 & 0xff]),
                                   (&DAT_1e5dd217430)[uVar6 >> 8 & 0xff]),
                          (&DAT_1e5dd217130)[uVar6 & 0xff]);
        uVar6 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217130)[uVar8 >> 0x18],
                                           (&DAT_1e5dd217230)[uVar8 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217330)[uVar8 >> 8 & 0xff]),
                         (&DAT_1e5dd217430)[uVar8 & 0xff]) ^
                (uVar10 << 8 | (uint)(byte)(&DAT_1e5dd217230)[uVar6 >> 0x18]);
        uVar10 = uVar10 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
        uVar6 = uVar6 ^ (uVar10 >> 8 | uVar10 << 0x18);
        uVar7 = uVar2 ^ uVar6 ^ puVar3[3];
        uVar10 = (uVar6 >> 8 | uVar6 << 0x18) ^ uVar5 ^ uVar10;
        uVar5 = uVar10 ^ puVar3[2];
        uVar8 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217230)[uVar7 >> 0x18],
                                           (&DAT_1e5dd217330)[uVar7 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217430)[uVar7 >> 8 & 0xff]),
                         (&DAT_1e5dd217130)[uVar7 & 0xff]);
        uVar7 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217130)[uVar5 >> 0x18],
                                           (&DAT_1e5dd217230)[uVar5 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217330)[uVar5 >> 8 & 0xff]),
                         (&DAT_1e5dd217430)[uVar5 & 0xff]) ^
                (uVar8 << 8 | (uint)(byte)(&DAT_1e5dd217230)[uVar7 >> 0x18]);
        uVar8 = uVar8 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
        uVar7 = uVar7 ^ (uVar8 >> 8 | uVar8 << 0x18);
        uVar5 = uVar12 ^ uVar7 ^ puVar3[5];
        uVar8 = (uVar7 >> 8 | uVar7 << 0x18) ^ uVar1 ^ uVar8;
        uVar1 = uVar8 ^ puVar3[4];
        uVar9 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217230)[uVar5 >> 0x18],
                                           (&DAT_1e5dd217330)[uVar5 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217430)[uVar5 >> 8 & 0xff]),
                         (&DAT_1e5dd217130)[uVar5 & 0xff]);
        uVar1 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217130)[uVar1 >> 0x18],
                                           (&DAT_1e5dd217230)[uVar1 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217330)[uVar1 >> 8 & 0xff]),
                         (&DAT_1e5dd217430)[uVar1 & 0xff]) ^
                (uVar9 << 8 | (uint)(byte)(&DAT_1e5dd217230)[uVar5 >> 0x18]);
        uVar9 = uVar9 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
        uVar1 = uVar1 ^ (uVar9 >> 8 | uVar9 << 0x18);
        uVar2 = uVar2 ^ uVar6 ^ uVar1;
        uVar5 = uVar2 ^ puVar3[7];
        uVar9 = (uVar1 >> 8 | uVar1 << 0x18) ^ uVar10 ^ uVar9;
        uVar1 = uVar9 ^ puVar3[6];
        uVar6 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217230)[uVar5 >> 0x18],
                                           (&DAT_1e5dd217330)[uVar5 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217430)[uVar5 >> 8 & 0xff]),
                         (&DAT_1e5dd217130)[uVar5 & 0xff]);
        uVar1 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217130)[uVar1 >> 0x18],
                                           (&DAT_1e5dd217230)[uVar1 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217330)[uVar1 >> 8 & 0xff]),
                         (&DAT_1e5dd217430)[uVar1 & 0xff]) ^
                (uVar6 << 8 | (uint)(byte)(&DAT_1e5dd217230)[uVar5 >> 0x18]);
        uVar6 = uVar6 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
        uVar1 = uVar1 ^ (uVar6 >> 8 | uVar6 << 0x18);
        uVar12 = uVar12 ^ uVar7 ^ uVar1;
        uVar10 = uVar12 ^ puVar3[9];
        uVar6 = (uVar1 >> 8 | uVar1 << 0x18) ^ uVar8 ^ uVar6;
        uVar1 = uVar6 ^ puVar3[8];
        uVar5 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217230)[uVar10 >> 0x18],
                                           (&DAT_1e5dd217330)[uVar10 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217430)[uVar10 >> 8 & 0xff]),
                         (&DAT_1e5dd217130)[uVar10 & 0xff]);
        uVar1 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217130)[uVar1 >> 0x18],
                                           (&DAT_1e5dd217230)[uVar1 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217330)[uVar1 >> 8 & 0xff]),
                         (&DAT_1e5dd217430)[uVar1 & 0xff]) ^
                (uVar5 << 8 | (uint)(byte)(&DAT_1e5dd217230)[uVar10 >> 0x18]);
        uVar5 = uVar5 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
        uVar1 = uVar1 ^ (uVar5 >> 8 | uVar5 << 0x18);
        uVar2 = uVar2 ^ uVar1;
        uVar10 = uVar2 ^ puVar3[0xb];
        uVar5 = (uVar1 >> 8 | uVar1 << 0x18) ^ uVar9 ^ uVar5;
        uVar8 = uVar5 ^ puVar3[10];
        uVar1 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217230)[uVar10 >> 0x18],
                                           (&DAT_1e5dd217330)[uVar10 >> 0x10 & 0xff]),
                                  (&DAT_1e5dd217430)[uVar10 >> 8 & 0xff]),
                         (&DAT_1e5dd217130)[uVar10 & 0xff]);
        puVar4 = puVar3 + 0xc;
        uVar10 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217130)[uVar8 >> 0x18],
                                            (&DAT_1e5dd217230)[uVar8 >> 0x10 & 0xff]),
                                   (&DAT_1e5dd217330)[uVar8 >> 8 & 0xff]),
                          (&DAT_1e5dd217430)[uVar8 & 0xff]) ^
                 (uVar1 << 8 | (uint)(byte)(&DAT_1e5dd217230)[uVar10 >> 0x18]);
        uVar1 = uVar1 ^ (uVar10 >> 0x10 | uVar10 << 0x10);
        uVar10 = uVar10 ^ (uVar1 >> 8 | uVar1 << 0x18);
        uVar12 = uVar12 ^ uVar10;
        uVar1 = (uVar10 >> 8 | uVar10 << 0x18) ^ uVar6 ^ uVar1;
        iVar11 = iVar11 + -1;
        if (iVar11 == 0) break;
        uVar5 = (uVar2 | puVar3[0xf]) ^ uVar5;
        uVar12 = ((*puVar4 & uVar1) >> 0x1f | (*puVar4 & uVar1) << 1) ^ uVar12;
        uVar2 = ((puVar3[0xe] & uVar5) >> 0x1f | (puVar3[0xe] & uVar5) << 1) ^ uVar2;
        uVar1 = (uVar12 | puVar3[0xd]) ^ uVar1;
        puVar3 = puVar3 + 0x10;
      }
    }
    uVar5 = *puVar4 ^ uVar5;
    uVar2 = puVar4[1] ^ uVar2;
    uVar1 = puVar4[2] ^ uVar1;
    uVar12 = puVar4[3] ^ uVar12;
    *param_4 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
    param_4[1] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    param_4[2] = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    param_4[3] = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18
    ;
    return 0;
  }
  return 0xffffffdc;
}

