/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa84b0
 * RVA: 0x3A84B0
 * Ghidra symbol: FUN_1e5dcfa84b0
 * Signature: undefined FUN_1e5dcfa84b0(void)
 */

ulonglong FUN_1e5dcfa84b0(undefined8 *param_1,longlong param_2,uint param_3,ulonglong param_4)

{
  byte *pbVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  undefined1 *puVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  uint *puVar24;
  undefined8 *puVar25;
  longlong lVar26;
  uint local_res8 [2];
  longlong local_res10;
  uint local_res18;
  
  uVar16 = *(undefined8 *)(param_2 + 0x30);
  *param_1 = uVar16;
  param_1[0x19] = param_1 + 0x18;
  *(uint *)(param_1 + 1) = param_3;
  param_1[0x18] = 0;
  local_res10 = param_2;
  local_res18 = param_3;
  uVar14 = FUN_1e5dcf7aad0(param_2,param_3);
  local_res8[0] = (uint)uVar14;
  if (local_res8[0] != 0) {
    return uVar14;
  }
  uVar14 = FUN_1e5dcf79e20(param_2,param_4 & 0xffffffff);
  if ((int)uVar14 != 0) {
    return uVar14;
  }
  param_1[0x1b] = *(undefined8 *)(param_2 + 0x38);
  puVar9 = *(undefined1 **)(param_2 + 0x38);
  pbVar18 = puVar9 + (param_4 & 0xffffffff);
  if (puVar9 + 0xf <= pbVar18) {
    pbVar21 = puVar9 + 0xf;
    *(uint *)((longlong)param_1 + 0xc) = (uint)CONCAT11(*puVar9,puVar9[1]);
    uVar3 = puVar9[3];
    uVar4 = puVar9[2];
    *(uint *)(param_1 + 2) = (uint)CONCAT11(uVar4,uVar3);
    uVar5 = puVar9[4];
    uVar6 = puVar9[5];
    *(uint *)((longlong)param_1 + 0x14) = (uint)CONCAT11(uVar5,uVar6);
    *(uint *)(param_1 + 3) = (int)(short)((ushort)(byte)puVar9[6] << 8) | (uint)(byte)puVar9[7];
    *(uint *)((longlong)param_1 + 0x1c) =
         (int)(short)((ushort)(byte)puVar9[8] << 8) | (uint)(byte)puVar9[9];
    *(uint *)(param_1 + 4) = (int)(short)((ushort)(byte)puVar9[10] << 8) | (uint)(byte)puVar9[0xb];
    *(uint *)((longlong)param_1 + 0x24) =
         (int)(short)((ushort)(byte)puVar9[0xc] << 8) | (uint)(byte)puVar9[0xd];
    bVar7 = puVar9[0xe];
    *(uint *)(param_1 + 5) = (uint)bVar7;
    if ((CONCAT11(uVar4,uVar3) != 0) && (CONCAT11(uVar5,uVar6) != 0)) {
      if ((bVar7 & 4) == 0) {
        pbVar21 = puVar9 + 0x11;
        if (pbVar18 < pbVar21) goto LAB_1e5dcfa8a63;
        *(uint *)((longlong)param_1 + 0x2c) =
             (int)(short)((ushort)(byte)puVar9[0xf] << 8) | (uint)(byte)puVar9[0x10];
      }
      local_res8[0] = 0;
      if ((char)bVar7 < '\0') {
        uVar20 = 0;
        pbVar23 = pbVar21 + 1;
        if (pbVar18 < pbVar23) goto LAB_1e5dcfa8a63;
        bVar8 = *pbVar21;
        uVar22 = (uint)bVar8;
        pbVar21 = pbVar23;
        if (bVar8 != 0) {
          local_res8[0] = 0;
          do {
            if (pbVar18 < pbVar23 + 2) goto LAB_1e5dcfa8a63;
            pbVar1 = pbVar23 + 1;
            pbVar21 = pbVar23 + 2;
            pbVar23 = pbVar21 + *pbVar23;
            if (pbVar18 < pbVar23) goto LAB_1e5dcfa8a63;
            puVar24 = &DAT_1e5dd19af80;
            do {
              if (*puVar24 == (uint)*pbVar1) {
                uVar20 = (**(code **)(puVar24 + 2))(pbVar21,pbVar23);
                if (uVar20 != 0) goto LAB_1e5dcfa86bf;
                break;
              }
              puVar2 = puVar24 + 6;
              puVar24 = puVar24 + 4;
            } while (*(longlong *)puVar2 != 0);
            uVar22 = uVar22 - 1;
            pbVar21 = pbVar23;
          } while (uVar22 != 0);
        }
LAB_1e5dcfa86bf:
        local_res8[0] = uVar20;
        if (uVar20 != 0) goto LAB_1e5dcfa8a6e;
      }
      pbVar23 = pbVar21 + 3;
      if (pbVar23 <= pbVar18) {
        uVar20 = (uint)CONCAT21(CONCAT11(*pbVar21,pbVar21[1]),pbVar21[2]);
        pbVar21 = pbVar23;
        if (uVar20 != 0) {
          pbVar21 = pbVar23 + uVar20;
          if (pbVar18 < pbVar21) goto LAB_1e5dcfa8a63;
          while (pbVar23 + 4 <= pbVar21) {
            pbVar1 = pbVar23 + 2;
            uVar22 = (uint)CONCAT11(*pbVar23,pbVar23[1]);
            if ((uVar22 < 4) || (uVar20 < uVar22)) break;
            sVar10 = CONCAT11(*pbVar1,pbVar23[3]);
            if (sVar10 == 1) {
              puVar25 = param_1 + 0xd;
LAB_1e5dcfa87b7:
              uVar14 = FUN_1e5dcfa70d0(pbVar23 + 4,uVar22 - 4,uVar16,puVar25);
              local_res8[0] = (uint)uVar14;
              if (local_res8[0] != 0) {
                return uVar14;
              }
            }
            else if (sVar10 == 2) {
              if (pbVar23 + 0x24 <= pbVar1 + ((ulonglong)uVar22 - 2)) {
                *(uint *)(param_1 + 6) =
                     (int)(short)((ushort)pbVar23[0xe] << 8) | (uint)pbVar23[0xf];
                *(uint *)((longlong)param_1 + 0x34) =
                     (int)(short)((ushort)pbVar23[0x10] << 8) | (uint)pbVar23[0x11];
                *(uint *)(param_1 + 7) =
                     (int)(short)((ushort)pbVar23[0x12] << 8) | (uint)pbVar23[0x13];
              }
            }
            else if (sVar10 == 3) {
              puVar25 = param_1 + 0xe;
              goto LAB_1e5dcfa87b7;
            }
            uVar20 = uVar20 - uVar22;
            pbVar23 = pbVar1 + ((ulonglong)uVar22 - 2);
            if (uVar20 == 0) break;
          }
        }
        pbVar23 = pbVar21 + 1;
        if (pbVar23 <= pbVar18) {
          bVar8 = *pbVar21;
          *(uint *)(param_1 + 0x11) = (uint)bVar8;
          if (pbVar23 + ((uint)bVar8 + (uint)bVar8) <= pbVar18) {
            uVar15 = FUN_1e5dcf7cd80(uVar16,4,0,(uint)bVar8,0,local_res8);
            param_1[0x12] = uVar15;
            if (local_res8[0] != 0) goto LAB_1e5dcfa8a6e;
            if (bVar8 != 0) {
              uVar14 = (ulonglong)(uint)bVar8;
              lVar26 = 0;
              do {
                bVar8 = *pbVar23;
                pbVar21 = pbVar23 + 1;
                pbVar23 = pbVar23 + 2;
                *(uint *)(lVar26 + param_1[0x12]) =
                     (int)(short)((ushort)bVar8 << 8) | (uint)*pbVar21;
                uVar14 = uVar14 - 1;
                lVar26 = lVar26 + 4;
              } while (uVar14 != 0);
            }
            if (pbVar23 + 8 <= pbVar18) {
              pbVar21 = pbVar23 + 8;
              *(uint *)(param_1 + 0x13) = (uint)*pbVar23;
              *(uint *)((longlong)param_1 + 0x9c) = (uint)pbVar23[1];
              *(uint *)(param_1 + 10) = (uint)CONCAT11(pbVar23[2],pbVar23[3]);
              *(uint *)(param_1 + 8) = (uint)CONCAT11(pbVar23[4],pbVar23[5]);
              uVar11 = CONCAT11(pbVar23[6],pbVar23[7]);
              uVar20 = (uint)uVar11;
              *(uint *)(param_1 + 0x14) = uVar20;
              param_1[0x15] = pbVar21 + ((ulonglong)local_res18 - *(longlong *)(param_2 + 0x38));
              if (uVar11 != 0) {
                uVar22 = (uint)((bVar7 & 2) != 0);
                iVar19 = uVar22 + 6;
                if ((bVar7 & 4) == 0) {
                  iVar19 = uVar22 + 4;
                }
                iVar12 = iVar19 + 1;
                if ((bVar7 & 8) == 0) {
                  iVar12 = iVar19;
                }
                iVar19 = iVar12 + 1;
                if ((bVar7 & 0x10) == 0) {
                  iVar19 = iVar12;
                }
                iVar12 = iVar19 + 1;
                if ((bVar7 & 0x20) == 0) {
                  iVar12 = iVar19;
                }
                if (pbVar21 + iVar12 * uVar20 <= pbVar18) {
                  uVar16 = FUN_1e5dcf7cd80(uVar16,0x10,0,uVar20,0,local_res8);
                  param_1[0x16] = uVar16;
                  if ((local_res8[0] == 0) && (uVar11 != 0)) {
                    lVar26 = 0;
                    uVar14 = (ulonglong)uVar20;
                    do {
                      puVar24 = (uint *)(param_1[0x16] + lVar26);
                      uVar20 = (uint)*pbVar21;
                      if ((bVar7 & 2) == 0) {
                        lVar17 = 1;
                      }
                      else {
                        uVar20 = (uint)CONCAT11(*pbVar21,pbVar21[1]);
                        lVar17 = 2;
                      }
                      pbVar21 = pbVar21 + lVar17;
                      *puVar24 = uVar20;
                      if ((bVar7 & 4) == 0) {
                        uVar20 = *(uint *)((longlong)param_1 + 0x2c);
                      }
                      else {
                        uVar20 = (int)(short)((ushort)*pbVar21 << 8) | (uint)pbVar21[1];
                        pbVar21 = pbVar21 + 2;
                      }
                      puVar24[1] = uVar20;
                      pbVar18 = pbVar21 + 1;
                      if ((bVar7 & 8) == 0) {
                        pbVar18 = pbVar21;
                      }
                      uVar20 = (uint)*pbVar18;
                      if ((bVar7 & 0x10) == 0) {
                        lVar17 = 1;
                      }
                      else {
                        uVar20 = (uint)CONCAT11(*pbVar18,pbVar18[1]);
                        lVar17 = 2;
                      }
                      pbVar18 = pbVar18 + lVar17;
                      puVar24[2] = uVar20;
                      uVar20 = (uint)*pbVar18 << 8;
                      if ((bVar7 & 0x20) == 0) {
                        uVar22 = (uint)pbVar18[1];
                        pbVar21 = pbVar18 + 2;
                      }
                      else {
                        pbVar21 = pbVar18 + 3;
                        uVar22 = (uint)CONCAT11(*pbVar18,pbVar18[1]) << 8;
                        uVar20 = (uint)pbVar18[2];
                      }
                      lVar26 = lVar26 + 0x10;
                      puVar24[3] = uVar22 | uVar20;
                      uVar14 = uVar14 - 1;
                    } while (uVar14 != 0);
                  }
                  goto LAB_1e5dcfa8a6e;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1e5dcfa8a63:
  local_res8[0] = 8;
LAB_1e5dcfa8a6e:
  FUN_1e5dcf79f60(local_res10);
  uVar13 = FUN_1e5dcc2bc40(local_res10);
  *(undefined4 *)(param_1 + 0x1a) = uVar13;
  param_1[0x1b] = 0;
  return (ulonglong)local_res8[0];
}

