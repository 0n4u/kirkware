/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05ab70
 * RVA: 0x45AB70
 * Ghidra symbol: FUN_1e5dd05ab70
 * Signature: undefined FUN_1e5dd05ab70(void)
 */

void FUN_1e5dd05ab70(ulonglong *param_1,undefined8 param_2,longlong param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong local_c8;
  
  puVar12 = param_1;
  FUN_1e5dd05b9f0(param_3,param_2,0x80);
  uVar3 = puVar12[1];
  local_c8 = 0;
  puVar2 = (ulonglong *)(param_3 + 0x70);
  *param_4 = *puVar12;
  param_4[1] = uVar3;
  uVar3 = puVar12[3];
  param_4[2] = puVar12[2];
  param_4[3] = uVar3;
  uVar3 = puVar12[5];
  param_4[4] = puVar12[4];
  param_4[5] = uVar3;
  uVar3 = puVar12[7];
  param_4[6] = puVar12[6];
  param_4[7] = uVar3;
  do {
    uVar10 = *param_4;
    uVar9 = param_4[4];
    uVar7 = param_4[6];
    uVar8 = param_4[1];
    uVar3 = param_4[2];
    uVar13 = param_4[5];
    lVar6 = param_4[7] +
            ((uVar9 >> 0x29 | uVar9 << 0x17) ^ (uVar9 >> 0x12 | uVar9 << 0x2e) ^
            (uVar9 >> 0xe | uVar9 << 0x32)) + ((uVar13 ^ uVar7) & uVar9 ^ uVar7) +
            *(longlong *)((longlong)puVar2 + (longlong)&DAT_1e5dd1c1290 + -param_3) + puVar2[-0xe];
    uVar14 = param_4[3] + lVar6;
    param_4[3] = uVar14;
    uVar15 = ((uVar8 | uVar3) & uVar10 | uVar8 & uVar3) +
             lVar6 + ((uVar10 >> 0x27 | uVar10 << 0x19) ^ (uVar10 >> 0x22 | uVar10 << 0x1e) ^
                     (uVar10 >> 0x1c | uVar10 << 0x24));
    param_4[7] = uVar15;
    lVar6 = ((uVar14 >> 0xe | uVar14 << 0x32) ^ (uVar14 >> 0x29 | uVar14 * 0x800000) ^
            (uVar14 >> 0x12 | uVar14 << 0x2e)) + ((uVar13 ^ uVar9) & uVar14 ^ uVar13) +
            *(longlong *)((longlong)puVar2 + (longlong)&UNK_1e5dd1c1298 + -param_3) + uVar7 +
            puVar2[-0xd];
    uVar3 = lVar6 + uVar3;
    param_4[2] = uVar3;
    uVar4 = ((uVar8 | uVar10) & uVar15 | uVar8 & uVar10) +
            lVar6 + ((uVar15 >> 0x27 | uVar15 * 0x2000000) ^ (uVar15 >> 0x22 | uVar15 * 0x40000000)
                    ^ (uVar15 >> 0x1c | uVar15 << 0x24));
    param_4[6] = uVar4;
    lVar6 = ((uVar3 >> 0xe | uVar3 << 0x32) ^ (uVar3 >> 0x29 | uVar3 * 0x800000) ^
            (uVar3 >> 0x12 | uVar3 << 0x2e)) + ((uVar14 ^ uVar9) & uVar3 ^ uVar9) +
            *(longlong *)((longlong)puVar2 + ((longlong)"LibsodiumDRG" - param_3)) + uVar13 +
            puVar2[-0xc];
    uVar8 = lVar6 + uVar8;
    param_4[1] = uVar8;
    uVar7 = ((uVar15 | uVar10) & uVar4 | uVar15 & uVar10) +
            lVar6 + ((uVar4 >> 0x1c | uVar4 << 0x24) ^ (uVar4 >> 0x27 | uVar4 * 0x2000000) ^
                    (uVar4 >> 0x22 | uVar4 * 0x40000000));
    param_4[5] = uVar7;
    lVar6 = ((uVar8 >> 0xe | uVar8 << 0x32) ^ (uVar8 >> 0x29 | uVar8 * 0x800000) ^
            (uVar8 >> 0x12 | uVar8 << 0x2e)) + ((uVar3 ^ uVar14) & uVar8 ^ uVar14) +
            *(longlong *)((longlong)puVar2 + (longlong)("LibsodiumDRG" + (8 - param_3))) +
            puVar2[-0xb] + uVar9;
    uVar10 = lVar6 + uVar10;
    *param_4 = uVar10;
    uVar9 = ((uVar4 | uVar15) & uVar7 | uVar4 & uVar15) +
            lVar6 + ((uVar7 >> 0x1c | uVar7 << 0x24) ^ (uVar7 >> 0x27 | uVar7 * 0x2000000) ^
                    (uVar7 >> 0x22 | uVar7 * 0x40000000));
    param_4[4] = uVar9;
    lVar6 = ((uVar10 >> 0xe | uVar10 << 0x32) ^ (uVar10 >> 0x29 | uVar10 * 0x800000) ^
            (uVar10 >> 0x12 | uVar10 << 0x2e)) + ((uVar8 ^ uVar3) & uVar10 ^ uVar3) +
            *(longlong *)((longlong)puVar2 + ((longlong)&UNK_1e5dd1c12b0 - param_3)) + puVar2[-10] +
            uVar14;
    uVar15 = lVar6 + uVar15;
    param_4[7] = uVar15;
    uVar13 = ((uVar7 | uVar4) & uVar9 | uVar7 & uVar4) +
             lVar6 + ((uVar9 >> 0x27 | uVar9 * 0x2000000) ^ (uVar9 >> 0x22 | uVar9 * 0x40000000) ^
                     (uVar9 >> 0x1c | uVar9 << 0x24));
    param_4[3] = uVar13;
    lVar6 = ((uVar15 >> 0x29 | uVar15 * 0x800000) ^ (uVar15 >> 0x12 | uVar15 << 0x2e) ^
            (uVar15 >> 0xe | uVar15 << 0x32)) + ((uVar10 ^ uVar8) & uVar15 ^ uVar8) +
            *(longlong *)((longlong)puVar2 + ((longlong)&UNK_1e5dd1c12b8 - param_3)) + uVar3 +
            puVar2[-9];
    uVar4 = uVar4 + lVar6;
    param_4[6] = uVar4;
    uVar3 = ((uVar9 | uVar7) & uVar13 | uVar9 & uVar7) +
            lVar6 + ((uVar13 >> 0x27 | uVar13 * 0x2000000) ^ (uVar13 >> 0x22 | uVar13 * 0x40000000)
                    ^ (uVar13 >> 0x1c | uVar13 << 0x24));
    param_4[2] = uVar3;
    lVar6 = ((uVar4 >> 0x29 | uVar4 * 0x800000) ^ (uVar4 >> 0x12 | uVar4 << 0x2e) ^
            (uVar4 >> 0xe | uVar4 << 0x32)) + ((uVar10 ^ uVar15) & uVar4 ^ uVar10) +
            *(longlong *)((longlong)puVar2 + ((longlong)&DAT_1e5dd1c12c0 - param_3)) + uVar8 +
            puVar2[-8];
    uVar7 = lVar6 + uVar7;
    param_4[5] = uVar7;
    uVar8 = ((uVar13 | uVar9) & uVar3 | uVar13 & uVar9) +
            lVar6 + ((uVar3 >> 0x27 | uVar3 * 0x2000000) ^ (uVar3 >> 0x22 | uVar3 * 0x40000000) ^
                    (uVar3 >> 0x1c | uVar3 << 0x24));
    param_4[1] = uVar8;
    lVar6 = ((uVar7 >> 0x29 | uVar7 * 0x800000) ^ (uVar7 >> 0x12 | uVar7 << 0x2e) ^
            (uVar7 >> 0xe | uVar7 << 0x32)) + ((uVar4 ^ uVar15) & uVar7 ^ uVar15) +
            *(longlong *)((longlong)puVar2 + ((longlong)&UNK_1e5dd1c12c8 - param_3)) + puVar2[-7] +
            uVar10;
    uVar9 = lVar6 + uVar9;
    param_4[4] = uVar9;
    uVar10 = ((uVar3 | uVar13) & uVar8 | uVar3 & uVar13) +
             lVar6 + ((uVar8 >> 0x27 | uVar8 * 0x2000000) ^ (uVar8 >> 0x22 | uVar8 * 0x40000000) ^
                     (uVar8 >> 0x1c | uVar8 << 0x24));
    *param_4 = uVar10;
    lVar6 = ((uVar9 >> 0x29 | uVar9 * 0x800000) ^ (uVar9 >> 0x12 | uVar9 << 0x2e) ^
            (uVar9 >> 0xe | uVar9 << 0x32)) + ((uVar7 ^ uVar4) & uVar9 ^ uVar4) +
            *(longlong *)((longlong)puVar2 + ((longlong)&DAT_1e5dd1c12d0 - param_3)) + puVar2[-6] +
            uVar15;
    uVar13 = uVar13 + lVar6;
    param_4[3] = uVar13;
    uVar15 = ((uVar8 | uVar3) & uVar10 | uVar8 & uVar3) +
             lVar6 + ((uVar10 >> 0x27 | uVar10 * 0x2000000) ^ (uVar10 >> 0x22 | uVar10 * 0x40000000)
                     ^ (uVar10 >> 0x1c | uVar10 << 0x24));
    param_4[7] = uVar15;
    lVar6 = ((uVar13 >> 0x29 | uVar13 * 0x800000) ^ (uVar13 >> 0x12 | uVar13 << 0x2e) ^
            (uVar13 >> 0xe | uVar13 << 0x32)) + ((uVar9 ^ uVar7) & uVar13 ^ uVar7) +
            *(longlong *)((longlong)puVar2 + ((longlong)&UNK_1e5dd1c12d8 - param_3)) + uVar4 +
            puVar2[-5];
    uVar3 = lVar6 + uVar3;
    param_4[2] = uVar3;
    uVar4 = ((uVar10 | uVar8) & uVar15 | uVar10 & uVar8) +
            lVar6 + ((uVar15 >> 0x27 | uVar15 * 0x2000000) ^ (uVar15 >> 0x22 | uVar15 * 0x40000000)
                    ^ (uVar15 >> 0x1c | uVar15 << 0x24));
    param_4[6] = uVar4;
    lVar6 = ((uVar3 >> 0x29 | uVar3 * 0x800000) ^ (uVar3 >> 0x12 | uVar3 << 0x2e) ^
            (uVar3 >> 0xe | uVar3 << 0x32)) + ((uVar13 ^ uVar9) & uVar3 ^ uVar9) +
            *(longlong *)((longlong)puVar2 + ((longlong)&DAT_1e5dd1c12e0 - param_3)) + uVar7 +
            puVar2[-4];
    uVar8 = lVar6 + uVar8;
    param_4[1] = uVar8;
    uVar14 = ((uVar15 | uVar10) & uVar4 | uVar15 & uVar10) +
             lVar6 + ((uVar4 >> 0x27 | uVar4 * 0x2000000) ^ (uVar4 >> 0x22 | uVar4 * 0x40000000) ^
                     (uVar4 >> 0x1c | uVar4 << 0x24));
    param_4[5] = uVar14;
    lVar6 = ((uVar8 >> 0x29 | uVar8 * 0x800000) ^ (uVar8 >> 0x12 | uVar8 << 0x2e) ^
            (uVar8 >> 0xe | uVar8 << 0x32)) + ((uVar3 ^ uVar13) & uVar8 ^ uVar13) +
            *(longlong *)((longlong)puVar2 + ((longlong)&UNK_1e5dd1c12e8 - param_3)) + puVar2[-3] +
            uVar9;
    uVar10 = lVar6 + uVar10;
    *param_4 = uVar10;
    uVar9 = ((uVar4 | uVar15) & uVar14 | uVar4 & uVar15) +
            lVar6 + ((uVar14 >> 0x27 | uVar14 * 0x2000000) ^ (uVar14 >> 0x22 | uVar14 * 0x40000000)
                    ^ (uVar14 >> 0x1c | uVar14 << 0x24));
    param_4[4] = uVar9;
    lVar6 = ((uVar10 >> 0x29 | uVar10 * 0x800000) ^ (uVar10 >> 0x12 | uVar10 << 0x2e) ^
            (uVar10 >> 0xe | uVar10 << 0x32)) + ((uVar8 ^ uVar3) & uVar10 ^ uVar3) +
            *(longlong *)((longlong)puVar2 + ((longlong)&DAT_1e5dd1c12f0 - param_3)) + uVar13 +
            puVar2[-2];
    uVar15 = uVar15 + lVar6;
    param_4[7] = uVar15;
    uVar7 = ((uVar14 | uVar4) & uVar9 | uVar14 & uVar4) +
            lVar6 + ((uVar9 >> 0x27 | uVar9 * 0x2000000) ^ (uVar9 >> 0x22 | uVar9 * 0x40000000) ^
                    (uVar9 >> 0x1c | uVar9 << 0x24));
    param_4[3] = uVar7;
    lVar6 = ((uVar15 >> 0x29 | uVar15 * 0x800000) ^ (uVar15 >> 0x12 | uVar15 << 0x2e) ^
            (uVar15 >> 0xe | uVar15 << 0x32)) + ((uVar10 ^ uVar8) & uVar15 ^ uVar8) +
            *(longlong *)((longlong)puVar2 + ((longlong)&UNK_1e5dd1c12f8 - param_3)) + uVar3 +
            puVar2[-1];
    uVar4 = uVar4 + lVar6;
    param_4[6] = uVar4;
    uVar3 = ((uVar9 | uVar14) & uVar7 | uVar9 & uVar14) +
            lVar6 + ((uVar7 >> 0x27 | uVar7 * 0x2000000) ^ (uVar7 >> 0x22 | uVar7 * 0x40000000) ^
                    (uVar7 >> 0x1c | uVar7 << 0x24));
    param_4[2] = uVar3;
    lVar6 = ((uVar4 >> 0x29 | uVar4 * 0x800000) ^ (uVar4 >> 0x12 | uVar4 << 0x2e) ^
            (uVar4 >> 0xe | uVar4 << 0x32)) + ((uVar15 ^ uVar10) & uVar4 ^ uVar10) +
            *(longlong *)((longlong)&DAT_1e5dd1c1300 + -param_3 + (longlong)puVar2) + uVar8 +
            *puVar2;
    uVar14 = uVar14 + lVar6;
    param_4[5] = uVar14;
    uVar8 = ((uVar7 | uVar9) & uVar3 | uVar7 & uVar9) +
            lVar6 + ((uVar3 >> 0x27 | uVar3 * 0x2000000) ^ (uVar3 >> 0x22 | uVar3 * 0x40000000) ^
                    (uVar3 >> 0x1c | uVar3 << 0x24));
    param_4[1] = uVar8;
    lVar6 = (uVar14 & (uVar4 ^ uVar15) ^ uVar15) +
            ((uVar14 >> 0x29 | uVar14 * 0x800000) ^ (uVar14 >> 0x12 | uVar14 << 0x2e) ^
            (uVar14 >> 0xe | uVar14 << 0x32)) +
            *(longlong *)((longlong)&DAT_1e5dd1c1308 + -param_3 + (longlong)puVar2) + uVar10 +
            puVar2[1];
    param_4[4] = uVar9 + lVar6;
    *param_4 = ((uVar3 | uVar7) & uVar8 | uVar3 & uVar7) +
               ((uVar8 >> 0x1c | uVar8 << 0x24) ^
               (uVar8 >> 0x27 | uVar8 * 0x2000000) ^ (uVar8 >> 0x22 | uVar8 * 0x40000000)) + lVar6;
    if (local_c8 == 0x40) break;
    uVar3 = puVar2[-0xd];
    uVar8 = puVar2[-0xc];
    uVar10 = *puVar2;
    uVar15 = puVar2[1];
    uVar7 = puVar2[-2];
    uVar5 = ((uVar10 >> 0x3d | uVar10 << 3) ^ (uVar10 >> 0x13 | uVar10 << 0x2d) ^ uVar10 >> 6) +
            ((uVar3 >> 8 | uVar3 << 0x38) ^ (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f) ^
            uVar3 >> 7) + puVar2[-0xe] + puVar2[-5];
    puVar2[2] = uVar5;
    uVar3 = ((uVar15 >> 0x3d | uVar15 << 3) ^ (uVar15 >> 0x13 | uVar15 << 0x2d) ^ uVar15 >> 6) +
            puVar2[-4] +
            ((uVar8 >> 8 | uVar8 << 0x38) ^ (uVar8 >> 1 | (ulonglong)((uVar8 & 1) != 0) << 0x3f) ^
            uVar8 >> 7) + uVar3;
    uVar9 = puVar2[-0xb];
    puVar2[3] = uVar3;
    uVar8 = ((uVar9 >> 8 | uVar9 << 0x38) ^ (uVar9 >> 1 | (ulonglong)((uVar9 & 1) != 0) << 0x3f) ^
            uVar9 >> 7) +
            puVar2[-3] +
            ((uVar5 >> 0x3d | uVar5 * 8) ^ (uVar5 >> 0x13 | uVar5 << 0x2d) ^ uVar5 >> 6) + uVar8;
    uVar13 = puVar2[-10];
    puVar2[4] = uVar8;
    uVar4 = puVar2[-1];
    uVar9 = ((uVar3 >> 0x3d | uVar3 * 8) ^ (uVar3 >> 0x13 | uVar3 << 0x2d) ^ uVar3 >> 6) +
            ((uVar13 >> 8 | uVar13 << 0x38) ^ (uVar13 >> 1 | (ulonglong)((uVar13 & 1) != 0) << 0x3f)
            ^ uVar13 >> 7) + uVar7 + uVar9;
    uVar14 = puVar2[-9];
    puVar2[5] = uVar9;
    uVar13 = ((uVar14 >> 8 | uVar14 << 0x38) ^
              (uVar14 >> 1 | (ulonglong)((uVar14 & 1) != 0) << 0x3f) ^ uVar14 >> 7) +
             ((uVar8 >> 0x3d | uVar8 * 8) ^ (uVar8 >> 0x13 | uVar8 << 0x2d) ^ uVar8 >> 6) + uVar4 +
             uVar13;
    uVar1 = puVar2[-8];
    puVar2[6] = uVar13;
    uVar14 = uVar10 + ((uVar9 >> 0x3d | uVar9 * 8) ^ (uVar9 >> 0x13 | uVar9 << 0x2d) ^ uVar9 >> 6) +
             ((uVar1 >> 8 | uVar1 << 0x38) ^ (uVar1 >> 1 | (ulonglong)((uVar1 & 1) != 0) << 0x3f) ^
             uVar1 >> 7) + uVar14;
    uVar10 = puVar2[-7];
    puVar2[7] = uVar14;
    uVar16 = puVar2[-6];
    uVar15 = uVar15 + ((uVar10 >> 8 | uVar10 << 0x38) ^
                       (uVar10 >> 1 | (ulonglong)((uVar10 & 1) != 0) << 0x3f) ^ uVar10 >> 7) +
                      uVar1 + ((uVar13 >> 0x3d | uVar13 * 8) ^ (uVar13 >> 0x13 | uVar13 << 0x2d) ^
                              uVar13 >> 6);
    puVar2[8] = uVar15;
    uVar10 = uVar5 + ((uVar14 >> 0x3d | uVar14 * 8) ^ (uVar14 >> 0x13 | uVar14 << 0x2d) ^
                     uVar14 >> 6) +
             ((uVar16 >> 8 | uVar16 << 0x38) ^
              (uVar16 >> 1 | (ulonglong)((uVar16 & 1) != 0) << 0x3f) ^ uVar16 >> 7) + uVar10;
    uVar1 = puVar2[-5];
    puVar2[9] = uVar10;
    uVar11 = puVar2[-4];
    uVar16 = uVar3 + ((uVar15 >> 0x3d | uVar15 * 8) ^ (uVar15 >> 0x13 | uVar15 << 0x2d) ^
                     uVar15 >> 6) +
             ((uVar1 >> 8 | uVar1 << 0x38) ^ (uVar1 >> 1 | (ulonglong)((uVar1 & 1) != 0) << 0x3f) ^
             uVar1 >> 7) + uVar16;
    puVar2[10] = uVar16;
    uVar3 = puVar2[-3];
    uVar8 = ((uVar11 >> 8 | uVar11 << 0x38) ^ (uVar11 >> 1 | (ulonglong)((uVar11 & 1) != 0) << 0x3f)
            ^ uVar11 >> 7) +
            uVar8 + ((uVar10 >> 0x3d | uVar10 * 8) ^ (uVar10 >> 0x13 | uVar10 << 0x2d) ^ uVar10 >> 6
                    ) + puVar2[-5];
    puVar2[0xb] = uVar8;
    uVar11 = uVar11 + ((uVar3 >> 8 | uVar3 << 0x38) ^
                       (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f) ^ uVar3 >> 7) +
                      uVar9 + ((uVar16 >> 0x3d | uVar16 * 8) ^ (uVar16 >> 0x13 | uVar16 << 0x2d) ^
                              uVar16 >> 6);
    puVar2[0xc] = uVar11;
    uVar3 = uVar13 + ((uVar8 >> 0x3d | uVar8 * 8) ^ (uVar8 >> 0x13 | uVar8 << 0x2d) ^ uVar8 >> 6) +
            ((uVar7 >> 8 | uVar7 << 0x38) ^ (uVar7 >> 1 | (ulonglong)((uVar7 & 1) != 0) << 0x3f) ^
            uVar7 >> 7) + uVar3;
    puVar2[0xd] = uVar3;
    uVar8 = *puVar2;
    uVar7 = ((uVar4 >> 8 | uVar4 << 0x38) ^ (uVar4 >> 1 | (ulonglong)((uVar4 & 1) != 0) << 0x3f) ^
            uVar4 >> 7) +
            uVar14 + ((uVar11 >> 0x3d | uVar11 * 8) ^ (uVar11 >> 0x13 | uVar11 << 0x2d) ^
                     uVar11 >> 6) + uVar7;
    puVar2[0xe] = uVar7;
    uVar4 = ((uVar3 >> 0x3d | uVar3 * 8) ^ (uVar3 >> 0x13 | uVar3 << 0x2d) ^ uVar3 >> 6) +
            uVar15 + ((uVar8 >> 8 | uVar8 << 0x38) ^
                      (uVar8 >> 1 | (ulonglong)((uVar8 & 1) != 0) << 0x3f) ^ uVar8 >> 7) + uVar4;
    puVar2[0xf] = uVar4;
    uVar3 = puVar2[1];
    puVar2[0x10] = ((uVar3 >> 8 | uVar3 << 0x38) ^
                    (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f) ^ uVar3 >> 7) +
                   uVar10 + ((uVar7 >> 0x3d | uVar7 * 8) ^ (uVar7 >> 0x13 | uVar7 << 0x2d) ^
                            uVar7 >> 6) + uVar8;
    local_c8 = local_c8 + 0x10;
    puVar2[0x11] = ((uVar4 >> 0x3d | uVar4 * 8) ^ (uVar4 >> 0x13 | uVar4 << 0x2d) ^ uVar4 >> 6) +
                   uVar16 + ((uVar5 >> 8 | uVar5 << 0x38) ^
                             (uVar5 >> 1 | (ulonglong)((uVar5 & 1) != 0) << 0x3f) ^ uVar5 >> 7) +
                   uVar3;
    puVar2 = puVar2 + 0x10;
  } while (local_c8 < 0x50);
  *param_1 = *param_1 + *param_4;
  param_1[1] = param_1[1] + param_4[1];
  param_1[2] = param_1[2] + param_4[2];
  param_1[3] = param_1[3] + param_4[3];
  param_1[4] = param_1[4] + param_4[4];
  param_1[5] = param_1[5] + param_4[5];
  param_1[6] = param_1[6] + param_4[6];
  param_1[7] = param_1[7] + param_4[7];
  return;
}

