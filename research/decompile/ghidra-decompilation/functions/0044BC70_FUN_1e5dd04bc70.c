/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04bc70
 * RVA: 0x44BC70
 * Ghidra symbol: FUN_1e5dd04bc70
 * Signature: undefined FUN_1e5dd04bc70(void)
 */

undefined4 FUN_1e5dd04bc70(longlong param_1,uint *param_2,byte *param_3)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  ushort uVar16;
  ushort uVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  
  uVar12 = 0;
  if (((byte)param_2[4] & 3) == 2) {
    uVar2 = *param_2;
    uVar11 = (ulonglong)uVar2;
    uVar7 = *(ushort *)(param_1 + 0x3f4);
    uVar1 = *(ushort *)(param_1 + 0x3f2);
    bVar5 = (byte)param_2[4] >> 2;
    iVar19 = (0x8000 - (uint)uVar7) - (uint)uVar1;
    uVar8 = (uint)uVar7;
    uVar20 = (uint)uVar1;
    if (*(char *)((longlong)param_2 + 0x11) == '\b') {
      if ((*(longlong *)(param_1 + 0x2d8) == 0) || (*(longlong *)(param_1 + 0x2e0) == 0)) {
        if (uVar2 != 0) {
          pbVar14 = param_3;
          if ((bVar5 & 1) == 0) {
            do {
              bVar5 = *param_3;
              pbVar13 = param_3 + 1;
              pbVar18 = param_3 + 2;
              param_3 = param_3 + 3;
              if ((bVar5 != *pbVar13) || (bVar5 != *pbVar18)) {
                uVar12 = 1;
                bVar5 = (byte)((uint)bVar5 * (uint)uVar1 +
                               (uint)*pbVar18 * iVar19 + (uint)*pbVar13 * (uint)uVar7 >> 0xf);
              }
              *pbVar14 = bVar5;
              pbVar14 = pbVar14 + 1;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          else {
            do {
              bVar5 = *param_3;
              if ((bVar5 != param_3[1]) || (bVar5 != param_3[2])) {
                uVar12 = 1;
                bVar5 = (byte)(bVar5 * uVar20 + (uint)param_3[2] * iVar19 + param_3[1] * uVar8 >>
                              0xf);
              }
              *pbVar14 = bVar5;
              pbVar13 = param_3 + 3;
              param_3 = param_3 + 4;
              pbVar14[1] = *pbVar13;
              pbVar14 = pbVar14 + 2;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
      }
      else if (uVar2 != 0) {
        uVar11 = (ulonglong)uVar2;
        pbVar14 = param_3;
        do {
          bVar15 = *param_3;
          pbVar13 = param_3 + 3;
          if ((bVar15 == param_3[1]) && (bVar15 == param_3[2])) {
            if (*(longlong *)(param_1 + 0x2c8) != 0) {
              bVar15 = *(byte *)((ulonglong)bVar15 + *(longlong *)(param_1 + 0x2c8));
            }
          }
          else {
            lVar3 = *(longlong *)(param_1 + 0x2e0);
            uVar12 = 1;
            bVar15 = *(byte *)((ulonglong)
                               ((uint)*(byte *)((ulonglong)bVar15 + lVar3) * (uint)uVar1 + 0x4000 +
                                (uint)*(byte *)((ulonglong)param_3[2] + lVar3) * iVar19 +
                                (uint)*(byte *)((ulonglong)param_3[1] + lVar3) * (uint)uVar7 >> 0xf)
                              + *(longlong *)(param_1 + 0x2d8));
          }
          *pbVar14 = bVar15;
          pbVar18 = pbVar14 + 1;
          if ((bVar5 & 1) != 0) {
            *pbVar18 = *pbVar13;
            pbVar18 = pbVar14 + 2;
            pbVar13 = param_3 + 4;
          }
          uVar11 = uVar11 - 1;
          param_3 = pbVar13;
          pbVar14 = pbVar18;
        } while (uVar11 != 0);
      }
    }
    else if ((*(longlong *)(param_1 + 0x2f0) == 0) || (*(longlong *)(param_1 + 0x2e8) == 0)) {
      if (uVar2 != 0) {
        pbVar14 = param_3;
        if ((bVar5 & 1) == 0) {
          do {
            uVar7 = CONCAT11(*pbVar14,pbVar14[1]);
            if ((uVar7 != CONCAT11(pbVar14[2],pbVar14[3])) ||
               (uVar7 != CONCAT11(pbVar14[4],pbVar14[5]))) {
              uVar12 = 1;
            }
            uVar9 = uVar7 * uVar20 +
                    (uint)CONCAT11(pbVar14[4],pbVar14[5]) * iVar19 + 0x4000 +
                    CONCAT11(pbVar14[2],pbVar14[3]) * uVar8 >> 0xf;
            *param_3 = (byte)(uVar9 >> 8);
            param_3[1] = (byte)uVar9;
            param_3 = param_3 + 2;
            uVar11 = uVar11 - 1;
            pbVar14 = pbVar14 + 6;
          } while (uVar11 != 0);
        }
        else {
          do {
            uVar7 = CONCAT11(*param_3,param_3[1]);
            if ((uVar7 != CONCAT11(param_3[2],param_3[3])) ||
               (uVar7 != CONCAT11(param_3[4],param_3[5]))) {
              uVar12 = 1;
            }
            uVar9 = uVar7 * uVar20 +
                    (uint)CONCAT11(param_3[4],param_3[5]) * iVar19 + 0x4000 +
                    CONCAT11(param_3[2],param_3[3]) * uVar8 >> 0xf;
            *pbVar14 = (byte)(uVar9 >> 8);
            pbVar14[1] = (byte)uVar9;
            pbVar14[2] = param_3[6];
            pbVar13 = param_3 + 7;
            param_3 = param_3 + 8;
            pbVar14[3] = *pbVar13;
            uVar11 = uVar11 - 1;
            pbVar14 = pbVar14 + 4;
          } while (uVar11 != 0);
        }
      }
    }
    else {
      pbVar14 = param_3;
      if (uVar2 != 0) {
        do {
          bVar15 = *pbVar14;
          uVar16 = CONCAT11(bVar15,pbVar14[1]);
          pbVar13 = pbVar14 + 6;
          uVar17 = CONCAT11(pbVar14[2],pbVar14[3]);
          uVar6 = CONCAT11(pbVar14[4],pbVar14[5]);
          if ((uVar16 == uVar17) && (uVar16 == uVar6)) {
            if (*(longlong *)(param_1 + 0x2d0) != 0) {
              uVar10 = (ulonglong)bVar15;
              lVar3 = *(longlong *)
                       (*(longlong *)(param_1 + 0x2d0) +
                       (((ulonglong)uVar16 & 0xff) >> (*(byte *)(param_1 + 0x2c0) & 0x3f)) * 8);
              goto LAB_1e5dd04bf9f;
            }
          }
          else {
            bVar4 = (byte)*(undefined2 *)(param_1 + 0x2c0);
            uVar8 = (uint)*(ushort *)
                           (*(longlong *)
                             (*(longlong *)(param_1 + 0x2f0) +
                             (((ulonglong)uVar16 & 0xff) >> (bVar4 & 0x3f)) * 8) +
                           (ulonglong)bVar15 * 2) * (uint)uVar1 + 0x4000 +
                    (uint)*(ushort *)
                           (*(longlong *)
                             (*(longlong *)(param_1 + 0x2f0) +
                             (((ulonglong)uVar17 & 0xff) >> (bVar4 & 0x3f)) * 8) +
                           (ulonglong)pbVar14[2] * 2) * (uint)uVar7 +
                    (uint)*(ushort *)
                           (*(longlong *)
                             (*(longlong *)(param_1 + 0x2f0) +
                             (((ulonglong)uVar6 & 0xff) >> (bVar4 & 0x3f)) * 8) +
                           (ulonglong)pbVar14[4] * 2) * iVar19 >> 0xf & 0xffff;
            uVar10 = (ulonglong)(uVar8 >> 8);
            uVar12 = 1;
            lVar3 = *(longlong *)
                     (*(longlong *)(param_1 + 0x2e8) +
                     (((ulonglong)uVar8 & 0xff) >> (bVar4 & 0x3f)) * 8);
LAB_1e5dd04bf9f:
            uVar16 = *(ushort *)(lVar3 + uVar10 * 2);
          }
          *param_3 = (byte)(uVar16 >> 8);
          param_3[1] = (byte)uVar16;
          pbVar18 = param_3 + 2;
          if ((bVar5 & 1) != 0) {
            *pbVar18 = *pbVar13;
            param_3[3] = pbVar14[7];
            pbVar18 = param_3 + 4;
            pbVar13 = pbVar14 + 8;
          }
          uVar11 = uVar11 - 1;
          param_3 = pbVar18;
          pbVar14 = pbVar13;
        } while (uVar11 != 0);
      }
    }
    *(char *)((longlong)param_2 + 0x12) = *(char *)((longlong)param_2 + 0x12) + -2;
    *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xfd;
    bVar5 = *(char *)((longlong)param_2 + 0x11) * *(char *)((longlong)param_2 + 0x12);
    *(byte *)((longlong)param_2 + 0x13) = bVar5;
    if (7 < bVar5) {
      *(ulonglong *)(param_2 + 2) = (ulonglong)(bVar5 >> 3) * (ulonglong)uVar2;
      return uVar12;
    }
    *(ulonglong *)(param_2 + 2) = (ulonglong)bVar5 * (ulonglong)uVar2 + 7 >> 3;
  }
  return uVar12;
}

