/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05bf20
 * RVA: 0x45BF20
 * Ghidra symbol: FUN_1e5dd05bf20
 * Signature: undefined FUN_1e5dd05bf20(void)
 */

void FUN_1e5dd05bf20(int *param_1,undefined8 param_2,longlong param_3,uint *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong local_c0;
  
  piVar14 = param_1;
  FUN_1e5dd05cc40(param_3,param_2,0x40);
  uVar2 = *(undefined8 *)(piVar14 + 2);
  local_c0 = 0;
  puVar3 = (uint *)(param_3 + 0x38);
  *(undefined8 *)param_4 = *(undefined8 *)piVar14;
  *(undefined8 *)(param_4 + 2) = uVar2;
  uVar2 = *(undefined8 *)(piVar14 + 6);
  *(undefined8 *)(param_4 + 4) = *(undefined8 *)(piVar14 + 4);
  *(undefined8 *)(param_4 + 6) = uVar2;
  do {
    uVar11 = *param_4;
    uVar10 = param_4[4];
    uVar8 = param_4[6];
    uVar9 = param_4[1];
    uVar4 = param_4[2];
    uVar13 = param_4[5];
    iVar7 = param_4[7] +
            ((uVar10 >> 0x19 | uVar10 << 7) ^ (uVar10 >> 0xb | uVar10 << 0x15) ^
            (uVar10 >> 6 | uVar10 << 0x1a)) + ((uVar13 ^ uVar8) & uVar10 ^ uVar8) +
            *(int *)((longlong)puVar3 + (longlong)&UNK_1e5dd1c15e8 + -param_3) + puVar3[-0xe];
    uVar15 = param_4[3] + iVar7;
    param_4[3] = uVar15;
    uVar16 = ((uVar9 | uVar4) & uVar11 | uVar9 & uVar4) +
             iVar7 + ((uVar11 >> 0x16 | uVar11 << 10) ^ (uVar11 >> 0xd | uVar11 << 0x13) ^
                     (uVar11 >> 2 | uVar11 << 0x1e));
    param_4[7] = uVar16;
    iVar7 = ((uVar15 >> 6 | uVar15 * 0x4000000) ^ (uVar15 >> 0x19 | uVar15 * 0x80) ^
            (uVar15 >> 0xb | uVar15 * 0x200000)) + ((uVar13 ^ uVar10) & uVar15 ^ uVar13) +
            *(int *)((longlong)puVar3 + (longlong)&UNK_1e5dd1c15ec + -param_3) + uVar8 +
            puVar3[-0xd];
    uVar4 = iVar7 + uVar4;
    param_4[2] = uVar4;
    uVar5 = ((uVar9 | uVar11) & uVar16 | uVar9 & uVar11) +
            iVar7 + ((uVar16 >> 0x16 | uVar16 * 0x400) ^ (uVar16 >> 0xd | uVar16 * 0x80000) ^
                    (uVar16 >> 2 | uVar16 * 0x40000000));
    param_4[6] = uVar5;
    iVar7 = ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0x19 | uVar4 * 0x80) ^
            (uVar4 >> 0xb | uVar4 * 0x200000)) + ((uVar15 ^ uVar10) & uVar4 ^ uVar10) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c15f0 - param_3)) + uVar13 +
            puVar3[-0xc];
    uVar9 = iVar7 + uVar9;
    param_4[1] = uVar9;
    uVar8 = ((uVar16 | uVar11) & uVar5 | uVar16 & uVar11) +
            iVar7 + ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0x16 | uVar5 * 0x400) ^
                    (uVar5 >> 0xd | uVar5 * 0x80000));
    param_4[5] = uVar8;
    iVar7 = ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0x19 | uVar9 * 0x80) ^
            (uVar9 >> 0xb | uVar9 * 0x200000)) + ((uVar4 ^ uVar15) & uVar9 ^ uVar15) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c15f4 - param_3)) + puVar3[-0xb] +
            uVar10;
    uVar11 = iVar7 + uVar11;
    *param_4 = uVar11;
    uVar10 = ((uVar5 | uVar16) & uVar8 | uVar5 & uVar16) +
             iVar7 + ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0x16 | uVar8 * 0x400) ^
                     (uVar8 >> 0xd | uVar8 * 0x80000));
    param_4[4] = uVar10;
    iVar7 = ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0x19 | uVar11 * 0x80) ^
            (uVar11 >> 0xb | uVar11 * 0x200000)) + ((uVar9 ^ uVar4) & uVar11 ^ uVar4) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c15f8 - param_3)) + puVar3[-10] +
            uVar15;
    uVar16 = iVar7 + uVar16;
    param_4[7] = uVar16;
    uVar13 = ((uVar8 | uVar5) & uVar10 | uVar8 & uVar5) +
             iVar7 + ((uVar10 >> 0x16 | uVar10 * 0x400) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
                     (uVar10 >> 2 | uVar10 * 0x40000000));
    param_4[3] = uVar13;
    iVar7 = ((uVar16 >> 0x19 | uVar16 * 0x80) ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^
            (uVar16 >> 6 | uVar16 * 0x4000000)) + ((uVar11 ^ uVar9) & uVar16 ^ uVar9) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c15fc - param_3)) + uVar4 + puVar3[-9]
    ;
    uVar5 = uVar5 + iVar7;
    param_4[6] = uVar5;
    uVar4 = ((uVar10 | uVar8) & uVar13 | uVar10 & uVar8) +
            iVar7 + ((uVar13 >> 0x16 | uVar13 * 0x400) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
                    (uVar13 >> 2 | uVar13 * 0x40000000));
    param_4[2] = uVar4;
    iVar7 = ((uVar5 >> 0x19 | uVar5 * 0x80) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
            (uVar5 >> 6 | uVar5 * 0x4000000)) + ((uVar11 ^ uVar16) & uVar5 ^ uVar11) +
            *(int *)((longlong)puVar3 + ((longlong)&DAT_1e5dd1c1600 - param_3)) + uVar9 + puVar3[-8]
    ;
    uVar8 = iVar7 + uVar8;
    param_4[5] = uVar8;
    uVar9 = ((uVar13 | uVar10) & uVar4 | uVar13 & uVar10) +
            iVar7 + ((uVar4 >> 0x16 | uVar4 * 0x400) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
                    (uVar4 >> 2 | uVar4 * 0x40000000));
    param_4[1] = uVar9;
    iVar7 = ((uVar8 >> 0x19 | uVar8 * 0x80) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
            (uVar8 >> 6 | uVar8 * 0x4000000)) + ((uVar5 ^ uVar16) & uVar8 ^ uVar16) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c1604 - param_3)) + puVar3[-7] +
            uVar11;
    uVar10 = iVar7 + uVar10;
    param_4[4] = uVar10;
    uVar11 = ((uVar4 | uVar13) & uVar9 | uVar4 & uVar13) +
             iVar7 + ((uVar9 >> 0x16 | uVar9 * 0x400) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
                     (uVar9 >> 2 | uVar9 * 0x40000000));
    *param_4 = uVar11;
    iVar7 = ((uVar10 >> 0x19 | uVar10 * 0x80) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
            (uVar10 >> 6 | uVar10 * 0x4000000)) + ((uVar8 ^ uVar5) & uVar10 ^ uVar5) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c1608 - param_3)) + puVar3[-6] +
            uVar16;
    uVar13 = uVar13 + iVar7;
    param_4[3] = uVar13;
    uVar16 = ((uVar9 | uVar4) & uVar11 | uVar9 & uVar4) +
             iVar7 + ((uVar11 >> 0x16 | uVar11 * 0x400) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
                     (uVar11 >> 2 | uVar11 * 0x40000000));
    param_4[7] = uVar16;
    iVar7 = ((uVar13 >> 0x19 | uVar13 * 0x80) ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^
            (uVar13 >> 6 | uVar13 * 0x4000000)) + ((uVar10 ^ uVar8) & uVar13 ^ uVar8) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c160c - param_3)) + uVar5 + puVar3[-5]
    ;
    uVar4 = iVar7 + uVar4;
    param_4[2] = uVar4;
    uVar5 = ((uVar11 | uVar9) & uVar16 | uVar11 & uVar9) +
            iVar7 + ((uVar16 >> 0x16 | uVar16 * 0x400) ^ (uVar16 >> 0xd | uVar16 * 0x80000) ^
                    (uVar16 >> 2 | uVar16 * 0x40000000));
    param_4[6] = uVar5;
    iVar7 = ((uVar4 >> 0x19 | uVar4 * 0x80) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
            (uVar4 >> 6 | uVar4 * 0x4000000)) + ((uVar13 ^ uVar10) & uVar4 ^ uVar10) +
            *(int *)((longlong)puVar3 + ((longlong)&DAT_1e5dd1c1610 - param_3)) + uVar8 + puVar3[-4]
    ;
    uVar9 = iVar7 + uVar9;
    param_4[1] = uVar9;
    uVar15 = ((uVar16 | uVar11) & uVar5 | uVar16 & uVar11) +
             iVar7 + ((uVar5 >> 0x16 | uVar5 * 0x400) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
                     (uVar5 >> 2 | uVar5 * 0x40000000));
    param_4[5] = uVar15;
    iVar7 = ((uVar9 >> 0x19 | uVar9 * 0x80) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
            (uVar9 >> 6 | uVar9 * 0x4000000)) + ((uVar4 ^ uVar13) & uVar9 ^ uVar13) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c1614 - param_3)) + puVar3[-3] +
            uVar10;
    uVar11 = iVar7 + uVar11;
    *param_4 = uVar11;
    uVar10 = ((uVar5 | uVar16) & uVar15 | uVar5 & uVar16) +
             iVar7 + ((uVar15 >> 0x16 | uVar15 * 0x400) ^ (uVar15 >> 0xd | uVar15 * 0x80000) ^
                     (uVar15 >> 2 | uVar15 * 0x40000000));
    param_4[4] = uVar10;
    iVar7 = ((uVar11 >> 0x19 | uVar11 * 0x80) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
            (uVar11 >> 6 | uVar11 * 0x4000000)) + ((uVar9 ^ uVar4) & uVar11 ^ uVar4) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c1618 - param_3)) + uVar13 +
            puVar3[-2];
    uVar16 = uVar16 + iVar7;
    param_4[7] = uVar16;
    uVar8 = ((uVar15 | uVar5) & uVar10 | uVar15 & uVar5) +
            iVar7 + ((uVar10 >> 0x16 | uVar10 * 0x400) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
                    (uVar10 >> 2 | uVar10 * 0x40000000));
    param_4[3] = uVar8;
    iVar7 = ((uVar16 >> 0x19 | uVar16 * 0x80) ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^
            (uVar16 >> 6 | uVar16 * 0x4000000)) + ((uVar11 ^ uVar9) & uVar16 ^ uVar9) +
            *(int *)((longlong)puVar3 + ((longlong)&UNK_1e5dd1c161c - param_3)) + uVar4 + puVar3[-1]
    ;
    uVar5 = uVar5 + iVar7;
    param_4[6] = uVar5;
    uVar4 = ((uVar10 | uVar15) & uVar8 | uVar10 & uVar15) +
            iVar7 + ((uVar8 >> 0x16 | uVar8 * 0x400) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
                    (uVar8 >> 2 | uVar8 * 0x40000000));
    param_4[2] = uVar4;
    iVar7 = ((uVar5 >> 0x19 | uVar5 * 0x80) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
            (uVar5 >> 6 | uVar5 * 0x4000000)) + ((uVar16 ^ uVar11) & uVar5 ^ uVar11) +
            *(int *)((longlong)&DAT_1e5dd1c1620 + -param_3 + (longlong)puVar3) + uVar9 + *puVar3;
    uVar15 = uVar15 + iVar7;
    param_4[5] = uVar15;
    uVar9 = ((uVar8 | uVar10) & uVar4 | uVar8 & uVar10) +
            iVar7 + ((uVar4 >> 0x16 | uVar4 * 0x400) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
                    (uVar4 >> 2 | uVar4 * 0x40000000));
    param_4[1] = uVar9;
    iVar7 = (uVar15 & (uVar5 ^ uVar16) ^ uVar16) +
            ((uVar15 >> 0x19 | uVar15 * 0x80) ^ (uVar15 >> 0xb | uVar15 * 0x200000) ^
            (uVar15 >> 6 | uVar15 * 0x4000000)) +
            *(int *)((longlong)&DAT_1e5dd1c1624 + -param_3 + (longlong)puVar3) + uVar11 + puVar3[1];
    param_4[4] = uVar10 + iVar7;
    *param_4 = ((uVar4 | uVar8) & uVar9 | uVar4 & uVar8) +
               ((uVar9 >> 2 | uVar9 * 0x40000000) ^
               (uVar9 >> 0x16 | uVar9 * 0x400) ^ (uVar9 >> 0xd | uVar9 * 0x80000)) + iVar7;
    if (local_c0 == 0x30) break;
    uVar4 = puVar3[-0xd];
    uVar9 = puVar3[-0xc];
    uVar11 = *puVar3;
    uVar16 = puVar3[1];
    uVar8 = puVar3[-2];
    uVar6 = ((uVar11 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x11 | uVar11 << 0xf) ^ uVar11 >> 10) +
            ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
            puVar3[-0xe] + puVar3[-5];
    puVar3[2] = uVar6;
    uVar4 = ((uVar16 >> 0x13 | uVar16 << 0xd) ^ (uVar16 >> 0x11 | uVar16 << 0xf) ^ uVar16 >> 10) +
            puVar3[-4] +
            ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) + uVar4;
    uVar10 = puVar3[-0xb];
    puVar3[3] = uVar4;
    uVar9 = ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
            puVar3[-3] +
            ((uVar6 >> 0x13 | uVar6 * 0x2000) ^ (uVar6 >> 0x11 | uVar6 * 0x8000) ^ uVar6 >> 10) +
            uVar9;
    uVar13 = puVar3[-10];
    puVar3[4] = uVar9;
    uVar5 = puVar3[-1];
    uVar10 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
             ((uVar13 >> 0x12 | uVar13 << 0xe) ^ (uVar13 >> 7 | uVar13 << 0x19) ^ uVar13 >> 3) +
             uVar8 + uVar10;
    uVar15 = puVar3[-9];
    puVar3[5] = uVar10;
    uVar13 = ((uVar15 >> 0x12 | uVar15 << 0xe) ^ (uVar15 >> 7 | uVar15 << 0x19) ^ uVar15 >> 3) +
             ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10) +
             uVar5 + uVar13;
    uVar1 = puVar3[-8];
    puVar3[6] = uVar13;
    uVar15 = uVar11 + ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^
                      uVar10 >> 10) +
             ((uVar1 >> 0x12 | uVar1 << 0xe) ^ (uVar1 >> 7 | uVar1 << 0x19) ^ uVar1 >> 3) + uVar15;
    uVar11 = puVar3[-7];
    puVar3[7] = uVar15;
    uVar17 = puVar3[-6];
    uVar16 = uVar16 + ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^
                      uVar11 >> 3) +
                      uVar1 + ((uVar13 >> 0x13 | uVar13 * 0x2000) ^
                               (uVar13 >> 0x11 | uVar13 * 0x8000) ^ uVar13 >> 10);
    puVar3[8] = uVar16;
    uVar11 = uVar6 + ((uVar15 >> 0x13 | uVar15 * 0x2000) ^ (uVar15 >> 0x11 | uVar15 * 0x8000) ^
                     uVar15 >> 10) +
             ((uVar17 >> 0x12 | uVar17 << 0xe) ^ (uVar17 >> 7 | uVar17 << 0x19) ^ uVar17 >> 3) +
             uVar11;
    uVar1 = puVar3[-5];
    puVar3[9] = uVar11;
    uVar12 = puVar3[-4];
    uVar17 = uVar4 + ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^
                     uVar16 >> 10) +
             ((uVar1 >> 0x12 | uVar1 << 0xe) ^ (uVar1 >> 7 | uVar1 << 0x19) ^ uVar1 >> 3) + uVar17;
    puVar3[10] = uVar17;
    uVar4 = puVar3[-3];
    uVar9 = ((uVar12 >> 0x12 | uVar12 << 0xe) ^ (uVar12 >> 7 | uVar12 << 0x19) ^ uVar12 >> 3) +
            uVar9 + ((uVar11 >> 0x13 | uVar11 * 0x2000) ^ (uVar11 >> 0x11 | uVar11 * 0x8000) ^
                    uVar11 >> 10) + puVar3[-5];
    puVar3[0xb] = uVar9;
    uVar12 = uVar12 + ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
                      uVar10 + ((uVar17 >> 0x13 | uVar17 * 0x2000) ^
                                (uVar17 >> 0x11 | uVar17 * 0x8000) ^ uVar17 >> 10);
    puVar3[0xc] = uVar12;
    uVar4 = uVar13 + ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^
                     uVar9 >> 10) +
            ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) + uVar4;
    puVar3[0xd] = uVar4;
    uVar9 = *puVar3;
    uVar8 = ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            uVar15 + ((uVar12 >> 0x13 | uVar12 * 0x2000) ^ (uVar12 >> 0x11 | uVar12 * 0x8000) ^
                     uVar12 >> 10) + uVar8;
    puVar3[0xe] = uVar8;
    uVar5 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
            uVar16 + ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) +
            uVar5;
    puVar3[0xf] = uVar5;
    uVar4 = puVar3[1];
    puVar3[0x10] = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
                   uVar11 + ((uVar8 >> 0x13 | uVar8 * 0x2000) ^ (uVar8 >> 0x11 | uVar8 * 0x8000) ^
                            uVar8 >> 10) + uVar9;
    local_c0 = local_c0 + 0x10;
    puVar3[0x11] = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^
                   uVar5 >> 10) +
                   uVar17 + ((uVar6 >> 0x12 | uVar6 * 0x4000) ^ (uVar6 >> 7 | uVar6 * 0x2000000) ^
                            uVar6 >> 3) + uVar4;
    puVar3 = puVar3 + 0x10;
  } while (local_c0 < 0x40);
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

