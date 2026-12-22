/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12c2b0
 * RVA: 0x52C2B0
 * Ghidra symbol: FUN_1e5dd12c2b0
 * Signature: undefined FUN_1e5dd12c2b0(void)
 */

void FUN_1e5dd12c2b0(ulonglong *param_1,longlong param_2,longlong param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint *puVar18;
  byte bVar19;
  byte *pbVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint auStack_58 [8];
  undefined8 local_38;
  undefined8 local_30;
  
  uVar17 = (ulonglong)(*(byte *)(param_2 + 0xf) & 0xf);
  uVar21 = *(ulonglong *)(param_3 + uVar17 * 0x10);
  uVar17 = *(ulonglong *)(param_3 + 8 + uVar17 * 0x10);
  local_30 = uVar21 << 0x3c | uVar17 >> 4;
  local_38 = (ulonglong)*(ushort *)(&DAT_1e5dd2139e8 + (ulonglong)((uint)uVar17 & 0xf) * 2) << 0x30
             ^ uVar21 >> 4;
  FUN_1e5dd0f9b40(&local_38,&local_38,
                  ((ulonglong)*(byte *)(param_2 + 0xf) & 0xfffffffffffffff0) + param_3,0x10);
  lVar24 = 0xe;
  do {
    bVar4 = *(byte *)(lVar24 + param_2);
    uVar21 = local_30 & 0xf;
    local_30 = local_38 << 0x3c | local_30 >> 4;
    lVar22 = param_3 + (ulonglong)(bVar4 & 0xf) * 0x10;
    local_38 = (ulonglong)*(ushort *)(&DAT_1e5dd2139e8 + uVar21 * 2) << 0x30 ^ local_38 >> 4;
    uVar21 = 0;
    do {
      uVar17 = uVar21;
      *(ulonglong *)((longlong)&local_38 + uVar17) =
           *(ulonglong *)((longlong)&local_38 + uVar17) ^ *(ulonglong *)(lVar22 + uVar17);
      uVar21 = uVar17 + 8;
    } while (uVar17 + 0x10 < 0x11);
    uVar23 = 0x10 - uVar21;
    if (uVar21 < 0x10) {
      if ((7 < uVar23) &&
         ((lVar22 + 0xfU < (longlong)&local_30 + uVar17 ||
          ((longlong)&local_30 + 7U < uVar21 + lVar22)))) {
        if (uVar23 < 0x40) {
LAB_1e5dd12c4c0:
          do {
            *(ulonglong *)((longlong)&local_38 + uVar21) =
                 CONCAT44((uint)((ulonglong)*(undefined8 *)(lVar22 + uVar21) >> 0x20) ^
                          (uint)((ulonglong)*(undefined8 *)((longlong)&local_38 + uVar21) >> 0x20),
                          (uint)*(undefined8 *)(lVar22 + uVar21) ^
                          (uint)*(undefined8 *)((longlong)&local_38 + uVar21));
            uVar21 = uVar21 + 8;
          } while (uVar21 < 0x10);
        }
        else {
          uVar17 = (ulonglong)((uint)uVar23 & 0x3f);
          lVar5 = -lVar22;
          lVar6 = -lVar22;
          puVar18 = (uint *)(uVar21 + lVar22 + 0x20);
          do {
            puVar2 = (uint *)((longlong)auStack_58 + lVar5 + (longlong)puVar18);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            uVar21 = uVar21 + 0x40;
            uVar10 = puVar18[-7];
            uVar11 = puVar18[-6];
            uVar12 = puVar18[-5];
            puVar1 = puVar18 + 0x10;
            puVar3 = (uint *)(&stack0xffffffffffffff68 + lVar5 + (longlong)puVar1);
            *puVar3 = puVar18[-8] ^ *puVar2;
            puVar3[1] = uVar10 ^ uVar7;
            puVar3[2] = uVar11 ^ uVar8;
            puVar3[3] = uVar12 ^ uVar9;
            puVar2 = (uint *)(&stack0xffffffffffffff78 + lVar6 + (longlong)puVar1);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            uVar10 = puVar18[-3];
            uVar11 = puVar18[-2];
            uVar12 = puVar18[-1];
            uVar13 = *puVar18;
            uVar14 = puVar18[1];
            uVar15 = puVar18[2];
            uVar16 = puVar18[3];
            puVar3 = (uint *)(&stack0xffffffffffffff78 + lVar6 + (longlong)puVar1);
            *puVar3 = puVar18[-4] ^ *puVar2;
            puVar3[1] = uVar10 ^ uVar7;
            puVar3[2] = uVar11 ^ uVar8;
            puVar3[3] = uVar12 ^ uVar9;
            puVar2 = (uint *)((longlong)auStack_58 + lVar5 + -0x20 + (longlong)puVar1);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            puVar3 = (uint *)((longlong)auStack_58 + lVar5 + -0x20 + (longlong)puVar1);
            *puVar3 = *puVar2 ^ uVar13;
            puVar3[1] = uVar7 ^ uVar14;
            puVar3[2] = uVar8 ^ uVar15;
            puVar3[3] = uVar9 ^ uVar16;
            puVar2 = (uint *)((longlong)auStack_58 + lVar6 + -0x10 + (longlong)puVar1);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            uVar10 = puVar18[5];
            uVar11 = puVar18[6];
            uVar12 = puVar18[7];
            puVar3 = (uint *)((longlong)auStack_58 + lVar6 + -0x10 + (longlong)puVar1);
            *puVar3 = puVar18[4] ^ *puVar2;
            puVar3[1] = uVar10 ^ uVar7;
            puVar3[2] = uVar11 ^ uVar8;
            puVar3[3] = uVar12 ^ uVar9;
            puVar18 = puVar1;
          } while (uVar21 < 0x10 - uVar17);
          if (7 < uVar17) goto LAB_1e5dd12c4c0;
        }
        if (0xf < uVar21) goto LAB_1e5dd12c507;
      }
      do {
        pbVar20 = (byte *)((longlong)&local_38 + uVar21);
        uVar21 = uVar21 + 1;
        *pbVar20 = *pbVar20 ^ pbVar20[lVar22 - (longlong)&local_38];
      } while (uVar21 < 0x10);
    }
LAB_1e5dd12c507:
    bVar19 = (byte)local_30;
    local_30 = local_38 << 0x3c | local_30 >> 4;
    lVar22 = (ulonglong)(bVar4 >> 4) * 0x10 + param_3;
    local_38 = (ulonglong)*(ushort *)(&DAT_1e5dd2139e8 + (ulonglong)(bVar19 & 0xf) * 2) << 0x30 ^
               local_38 >> 4;
    uVar21 = 0;
    do {
      uVar17 = uVar21;
      *(ulonglong *)((longlong)&local_38 + uVar17) =
           *(ulonglong *)((longlong)&local_38 + uVar17) ^ *(ulonglong *)(lVar22 + uVar17);
      uVar21 = uVar17 + 8;
    } while (uVar17 + 0x10 < 0x11);
    uVar23 = 0x10 - uVar21;
    if (uVar21 < 0x10) {
      if ((7 < uVar23) &&
         ((lVar22 + 0xfU < (longlong)&local_30 + uVar17 ||
          ((longlong)&local_30 + 7U < uVar21 + lVar22)))) {
        if (uVar23 < 0x40) {
LAB_1e5dd12c660:
          do {
            *(ulonglong *)((longlong)&local_38 + uVar21) =
                 CONCAT44((uint)((ulonglong)*(undefined8 *)(lVar22 + uVar21) >> 0x20) ^
                          (uint)((ulonglong)*(undefined8 *)((longlong)&local_38 + uVar21) >> 0x20),
                          (uint)*(undefined8 *)(lVar22 + uVar21) ^
                          (uint)*(undefined8 *)((longlong)&local_38 + uVar21));
            uVar21 = uVar21 + 8;
          } while (uVar21 < 0x10);
        }
        else {
          uVar17 = (ulonglong)((uint)uVar23 & 0x3f);
          lVar5 = -lVar22;
          lVar6 = -lVar22;
          puVar18 = (uint *)(uVar21 + lVar22 + 0x20);
          do {
            puVar2 = (uint *)((longlong)auStack_58 + lVar5 + (longlong)puVar18);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            uVar21 = uVar21 + 0x40;
            uVar10 = puVar18[-7];
            uVar11 = puVar18[-6];
            uVar12 = puVar18[-5];
            puVar1 = puVar18 + 0x10;
            puVar3 = (uint *)(&stack0xffffffffffffff68 + lVar5 + (longlong)puVar1);
            *puVar3 = puVar18[-8] ^ *puVar2;
            puVar3[1] = uVar10 ^ uVar7;
            puVar3[2] = uVar11 ^ uVar8;
            puVar3[3] = uVar12 ^ uVar9;
            puVar2 = (uint *)(&stack0xffffffffffffff78 + lVar6 + (longlong)puVar1);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            uVar10 = puVar18[-3];
            uVar11 = puVar18[-2];
            uVar12 = puVar18[-1];
            puVar3 = (uint *)(&stack0xffffffffffffff78 + lVar6 + (longlong)puVar1);
            *puVar3 = puVar18[-4] ^ *puVar2;
            puVar3[1] = uVar10 ^ uVar7;
            puVar3[2] = uVar11 ^ uVar8;
            puVar3[3] = uVar12 ^ uVar9;
            puVar2 = (uint *)((longlong)auStack_58 + lVar5 + -0x20 + (longlong)puVar1);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            uVar10 = puVar18[1];
            uVar11 = puVar18[2];
            uVar12 = puVar18[3];
            puVar3 = (uint *)((longlong)auStack_58 + lVar5 + -0x20 + (longlong)puVar1);
            *puVar3 = *puVar18 ^ *puVar2;
            puVar3[1] = uVar10 ^ uVar7;
            puVar3[2] = uVar11 ^ uVar8;
            puVar3[3] = uVar12 ^ uVar9;
            puVar2 = (uint *)((longlong)auStack_58 + lVar6 + -0x10 + (longlong)puVar1);
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            uVar10 = puVar18[5];
            uVar11 = puVar18[6];
            uVar12 = puVar18[7];
            puVar3 = (uint *)((longlong)auStack_58 + lVar6 + -0x10 + (longlong)puVar1);
            *puVar3 = puVar18[4] ^ *puVar2;
            puVar3[1] = uVar10 ^ uVar7;
            puVar3[2] = uVar11 ^ uVar8;
            puVar3[3] = uVar12 ^ uVar9;
            puVar18 = puVar1;
          } while (uVar21 < 0x10 - uVar17);
          if (7 < uVar17) goto LAB_1e5dd12c660;
        }
        if (0xf < uVar21) goto LAB_1e5dd12c6a7;
      }
      do {
        pbVar20 = (byte *)((longlong)&local_38 + uVar21);
        uVar21 = uVar21 + 1;
        *pbVar20 = *pbVar20 ^ pbVar20[lVar22 - (longlong)&local_38];
      } while (uVar21 < 0x10);
    }
LAB_1e5dd12c6a7:
    lVar24 = lVar24 + -1;
    if (lVar24 < 0) {
      *param_1 = local_38 >> 0x38 | (local_38 & 0xff000000000000) >> 0x28 |
                 (local_38 & 0xff0000000000) >> 0x18 | (local_38 & 0xff00000000) >> 8 |
                 (local_38 & 0xff000000) << 8 | (local_38 & 0xff0000) << 0x18 |
                 (local_38 & 0xff00) << 0x28 | local_38 << 0x38;
      param_1[1] = local_30 >> 0x38 | (local_30 & 0xff000000000000) >> 0x28 |
                   (local_30 & 0xff0000000000) >> 0x18 | (local_30 & 0xff00000000) >> 8 |
                   (local_30 & 0xff000000) << 8 | (local_30 & 0xff0000) << 0x18 |
                   (local_30 & 0xff00) << 0x28 | local_30 << 0x38;
      return;
    }
  } while( true );
}

