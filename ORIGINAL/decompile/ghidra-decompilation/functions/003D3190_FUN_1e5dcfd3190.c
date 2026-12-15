/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd3190
 * RVA: 0x3D3190
 * Ghidra symbol: FUN_1e5dcfd3190
 * Signature: undefined FUN_1e5dcfd3190(void)
 */

ulonglong FUN_1e5dcfd3190(longlong param_1,longlong param_2,uint *param_3,uint *param_4)

{
  byte *pbVar1;
  uint *puVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  longlong lVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  int *piVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  int iVar23;
  uint local_res8 [2];
  longlong local_res10;
  uint *local_res18;
  uint *local_res20;
  uint local_118 [2];
  undefined8 *local_110;
  longlong local_108;
  longlong local_100;
  undefined1 *local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined1 local_d8 [4];
  int local_d4;
  uint local_d0;
  ushort local_cc;
  uint local_c8;
  int local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  ushort local_a0 [2];
  uint local_9c;
  longlong local_98;
  int local_88;
  uint local_84;
  longlong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  local_118[0] = 0;
  local_78 = 0;
  local_f8 = (undefined1 *)0x0;
  local_84 = -*param_3;
  if ((int)-*param_3 < 0) {
    local_84 = *param_3;
  }
  local_84 = local_84 & 0xffff;
  local_70 = 0;
  uStack_68 = 0;
  local_108 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_100 = 0;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  local_e8 = uVar9;
  uVar7 = FUN_1e5dcf7a4a0(param_1,&DAT_1e5dd1aca70,local_d8);
  local_118[0] = (uint)uVar7;
  if (local_118[0] != 0) {
    return uVar7;
  }
  if ((((local_d4 == 0x774f4632) || (local_d0 != *(uint *)(param_1 + 8))) ||
      (0xffe < (ushort)(local_cc - 1))) ||
     (local_d0 <= ((uint)local_cc + (uint)local_cc * 4) * 4 + 0x30)) {
    return 8;
  }
  if (local_c0 == 0) {
    if (local_bc != 0) {
      return 8;
    }
    if (local_b8 != 0) {
      return 8;
    }
  }
  else if ((local_bc != 0) && (local_b8 == 0)) {
    return 8;
  }
  if (local_d0 <= local_c0) {
    return 8;
  }
  if (local_d0 - local_c0 < local_bc) {
    return 8;
  }
  if ((local_b4 == 0) && (local_b0 != 0)) {
    return 8;
  }
  if (local_d0 <= local_b4) {
    return 8;
  }
  if (local_d0 - local_b4 < local_b0) {
    return 8;
  }
  local_98 = 0;
  lVar8 = FUN_1e5dcf7cd80(uVar9,0x20,0,local_cc,0,local_118);
  local_80 = lVar8;
  if (local_118[0] != 0) {
    lVar13 = 0;
    puVar15 = (undefined8 *)0x0;
    lVar8 = 0;
    puVar12 = local_f8;
    goto LAB_1e5dcfd3c65;
  }
  local_110 = (undefined8 *)FUN_1e5dcf7cd80(uVar9,8,0,local_cc,0,local_118);
  if (local_118[0] != 0) {
    lVar13 = 0;
    puVar15 = local_110;
    lVar8 = 0;
    puVar12 = local_f8;
    goto LAB_1e5dcfd3c65;
  }
  local_res8[0] = 0;
  if (local_cc != 0) {
    piVar19 = (int *)(lVar8 + 4);
    uVar16 = 0;
    local_f0 = local_110;
    do {
      bVar4 = FUN_1e5dcf7a430(param_1,local_118);
      pbVar1 = (byte *)(piVar19 + -1);
      *pbVar1 = bVar4;
      puVar15 = local_110;
      lVar8 = local_108;
      lVar13 = local_108;
      puVar12 = local_f8;
      if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
      bVar4 = bVar4 & 0x3f;
      if (bVar4 != 0x3f) {
        if (bVar4 < 0x3f) {
          iVar5 = *(int *)(
                          "pamcdaehaehhxtmhpxameman2/SOtsop tvcmgpffylgacolperp FFCGROVTDBECLBEpsagxmdhnrekHSTLTLCPXMDVaehvxtmvESABFEDGSOPGBUSGCSBEFTSJHTAMTDBCCLBCRLOCLAPC GVSxibstncaravatadbcolbnlsbravccsdftaefxtmfravfravgytshtsujracltromxromdbpoporpkartfpaZfliStalGcolGtaeFlliS"
                          + (ulonglong)bVar4 * 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) goto LAB_1e5dcfd33a8;
        }
        else {
          *piVar19 = 0;
        }
        local_118[0] = 8;
        goto LAB_1e5dcfd3c65;
      }
      iVar5 = FUN_1e5dcf7a760(param_1,local_118);
      *piVar19 = iVar5;
      puVar15 = local_110;
      lVar8 = local_108;
      lVar13 = local_108;
      puVar12 = local_f8;
      if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
LAB_1e5dcfd33a8:
      bVar4 = *pbVar1;
      uVar18 = 0;
      if ((iVar5 == 0x676c7966) || (iVar5 == 0x6c6f6361)) {
        uVar18 = 0;
        if (bVar4 >> 6 == 0) {
          uVar18 = 0x100;
        }
      }
      else if (bVar4 >> 6 != 0) {
        uVar18 = 0x100;
      }
      local_118[0] = FUN_1e5dcfcb580(param_1,piVar19 + 1);
      puVar15 = local_110;
      lVar8 = local_108;
      lVar13 = local_108;
      puVar12 = local_f8;
      if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
      piVar19[2] = piVar19[1];
      if (uVar18 != 0) {
        local_118[0] = FUN_1e5dcfcb580(param_1,piVar19 + 2);
        puVar15 = local_110;
        lVar8 = local_108;
        lVar13 = local_108;
        puVar12 = local_f8;
        if (local_118[0] == 0) {
          if ((*piVar19 != 0x6c6f6361) || (piVar19[2] == 0)) goto LAB_1e5dcfd341f;
LAB_1e5dcfd34a3:
          local_118[0] = 8;
          puVar15 = local_110;
          lVar8 = local_108;
          lVar13 = local_108;
          puVar12 = local_f8;
        }
        goto LAB_1e5dcfd3c65;
      }
LAB_1e5dcfd341f:
      uVar14 = piVar19[2] + uVar16;
      if (uVar14 < uVar16) goto LAB_1e5dcfd34a3;
      piVar19[3] = uVar18 | bVar4 >> 6;
      local_res8[0] = local_res8[0] + 1;
      piVar19[4] = uVar16;
      piVar19[5] = piVar19[2];
      piVar19[6] = 0;
      piVar19 = piVar19 + 8;
      *local_f0 = pbVar1;
      local_f0 = local_f0 + 1;
      uVar16 = uVar14;
    } while ((int)local_res8[0] < (int)(uint)local_cc);
  }
  puVar11 = local_110;
  lVar8 = local_110[(ulonglong)local_cc - 1];
  local_ac = *(int *)(lVar8 + 0x18) + *(int *)(lVar8 + 0x14);
  puVar15 = puVar11;
  if (*(uint *)(lVar8 + 0x14) <= local_ac) {
    local_a0[0] = 1;
    local_a4 = 0;
    if (local_d4 != 0x74746366) {
      local_98 = 0;
LAB_1e5dcfd36cf:
      local_a8 = FUN_1e5dcc2bc40(param_1);
      uVar16 = local_c4 + 3 + local_a8 & 0xfffffffc;
      if (local_d0 < uVar16) {
LAB_1e5dcfd36ee:
        local_118[0] = 8;
        lVar8 = local_108;
        lVar13 = local_108;
        puVar12 = local_f8;
      }
      else {
        lVar8 = local_108;
        lVar13 = local_108;
        puVar12 = local_f8;
        if (local_c0 != 0) {
          if (uVar16 != local_c0) {
            local_118[0] = 8;
            goto LAB_1e5dcfd3c65;
          }
          uVar16 = local_bc + 3 + local_c0 & 0xfffffffc;
        }
        if (local_b4 != 0) {
          if (uVar16 != local_b4) {
            local_118[0] = 8;
            goto LAB_1e5dcfd3c65;
          }
          uVar16 = local_b0 + 3 + local_b4 & 0xfffffffc;
        }
        if (uVar16 != (local_d0 + 3 & 0xfffffffc)) {
          local_118[0] = 8;
          goto LAB_1e5dcfd3c65;
        }
        *local_res20 = (uint)local_a0[0];
        uVar16 = local_84;
        if (((int)*local_res18 < 0) && (local_84 != 0)) {
          uVar16 = local_84 - 1;
        }
        if ((int)(uint)local_a0[0] <= (int)uVar16) {
          if (-1 < (int)*local_res18) {
            local_118[0] = 6;
            goto LAB_1e5dcfd3c65;
          }
          uVar16 = 0;
        }
        if (local_a4 != 0) {
          piVar19 = (int *)((longlong)(int)uVar16 * 0x10 + local_98);
          uVar3 = *(ushort *)(piVar19 + 1);
          if ((uVar3 == 0) || (0xfff < uVar3)) goto LAB_1e5dcfd36ee;
          uVar7 = 0;
          puVar10 = (undefined8 *)FUN_1e5dcf7cd80(uVar9,8,0,uVar3,0,local_118);
          lVar8 = local_108;
          lVar13 = local_108;
          puVar12 = local_f8;
          if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
          uVar3 = 0;
          puVar15 = puVar10;
          uVar20 = uVar7;
          if ((short)piVar19[1] != 0) {
            do {
              uVar16 = (int)uVar20 + 1;
              *puVar15 = puVar11[*(ushort *)(uVar7 + *(longlong *)(piVar19 + 2))];
              uVar3 = *(ushort *)(piVar19 + 1);
              uVar7 = uVar7 + 2;
              puVar15 = puVar15 + 1;
              uVar20 = (ulonglong)uVar16;
            } while ((int)uVar16 < (int)(uint)uVar3);
          }
          puVar11 = (undefined8 *)FUN_1e5dcf7cd80(local_e8,8,local_cc,uVar3,puVar11,local_118);
          uVar9 = local_e8;
          puVar15 = puVar11;
          lVar8 = local_108;
          lVar13 = local_108;
          puVar12 = local_f8;
          local_110 = puVar11;
          if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
          iVar5 = 0;
          if ((short)piVar19[1] != 0) {
            do {
              iVar5 = iVar5 + 1;
              *puVar15 = *(undefined8 *)
                          ((longlong)puVar15 + ((longlong)puVar10 - (longlong)puVar11));
              puVar15 = puVar15 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(piVar19 + 1));
          }
          FUN_1e5dcf7cd10(local_e8,puVar10);
          local_d4 = *piVar19;
          local_cc = *(ushort *)(piVar19 + 1);
        }
        local_res8[0] = (uint)local_cc * 0x10 + 0xc;
        if (local_res8[0] < local_c8) {
          if (local_d0 < local_c8 >> 6) {
            local_c8 = local_d0 << 6;
          }
          local_res8[0] = local_c8;
          if (0x3ffffff < local_c8) {
            local_res8[0] = 0x4000000;
          }
        }
        puVar12 = (undefined1 *)FUN_1e5dcf7cd20(uVar9,local_res8[0],local_118);
        puVar15 = local_110;
        lVar8 = local_108;
        lVar13 = local_108;
        local_f8 = puVar12;
        if ((local_118[0] == 0) &&
           (local_108 = FUN_1e5dcf7cc10(uVar9,0x48,local_118), puVar15 = local_110,
           lVar8 = local_108, lVar13 = local_100, local_118[0] == 0)) {
          *puVar12 = (char)((uint)local_d4 >> 0x18);
          puVar12[1] = (char)((uint)local_d4 >> 0x10);
          puVar12[2] = (char)((uint)local_d4 >> 8);
          puVar12[3] = (undefined1)local_d4;
          puVar12[4] = (char)(local_cc >> 8);
          iVar5 = 0x1f;
          if (local_cc != 0) {
            for (; local_cc >> iVar5 == 0; iVar5 = iVar5 + -1) {
            }
          }
          puVar12[5] = (undefined1)local_cc;
          iVar23 = 0x10 << ((byte)iVar5 & 0x1f);
          iVar22 = (uint)local_cc * 0x10 - iVar23;
          puVar12[9] = (byte)iVar5;
          puVar12[7] = (char)iVar23;
          puVar12[6] = (char)((uint)iVar23 >> 8);
          puVar12[8] = (char)((uint)iVar5 >> 8);
          puVar12[10] = (char)((uint)iVar22 >> 8);
          puVar12[0xb] = (char)iVar22;
          uVar6 = FUN_1e5dcfcb7e0(puVar12,0xc);
          local_78 = CONCAT44(local_78._4_4_,uVar6);
          FUN_1e5dd0cfb00(puVar11,local_cc,8,&LAB_1e5dcfcb7c0);
          lVar8 = local_108;
          lVar13 = local_100;
          puVar15 = local_110;
          if (1 < (ulonglong)local_cc) {
            lVar17 = 1;
            do {
              if (*(int *)(puVar11[lVar17] + 4) == *(int *)(puVar11[lVar17 + -1] + 4))
              goto LAB_1e5dcfd3a52;
              lVar17 = lVar17 + 1;
            } while (lVar17 < (longlong)(ulonglong)local_cc);
          }
          if (local_ac == 0) {
LAB_1e5dcfd3a52:
            local_118[0] = 8;
          }
          else if (local_ac < 0x4000001) {
            lVar13 = FUN_1e5dcf7cd20(uVar9,local_ac,local_118);
            puVar15 = local_110;
            lVar8 = local_108;
            local_100 = lVar13;
            if ((local_118[0] == 0) &&
               (local_118[0] = FUN_1e5dcf79e20(param_1,local_c4), lVar13 = local_100,
               puVar15 = local_110, lVar8 = local_108, local_118[0] == 0)) {
              puVar15 = (undefined8 *)(ulonglong)local_ac;
              local_f0 = puVar15;
              iVar5 = FUN_1e5dd0f1e30(local_c4,*(undefined8 *)(param_1 + 0x38),&local_f0,local_100);
              local_118[0] = 8;
              if ((iVar5 == 1) && (local_f0 == puVar15)) {
                local_118[0] = 0;
              }
              FUN_1e5dcf79f60(param_1);
              puVar15 = local_110;
              lVar8 = local_108;
              if (((local_118[0] == 0) &&
                  (local_118[0] = FUN_1e5dcfcde90(lVar13,local_ac,puVar11,local_d8,&local_78,
                                                  &local_f8,local_res8,uVar9), puVar15 = local_110,
                  lVar8 = local_108, puVar12 = local_f8, local_118[0] == 0)) &&
                 ((local_res8[0] <= local_9c ||
                  (puVar12 = (undefined1 *)
                             FUN_1e5dcf7cd80(uVar9,1,local_res8[0],local_9c,local_f8,local_118),
                  puVar15 = local_110, lVar8 = local_108, local_118[0] == 0)))) {
                lVar8 = local_108;
                FUN_1e5dcf7a300(local_108,puVar12,local_9c);
                lVar17 = local_res10;
                *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)(param_1 + 0x30);
                *(code **)(lVar8 + 0x28) = FUN_1e5dcfd0000;
                FUN_1e5dcf79ff0(*(undefined8 *)(local_res10 + 0xa0),
                                *(uint *)(local_res10 + 8) >> 10 & 1);
                puVar2 = (uint *)(lVar17 + 8);
                *puVar2 = *puVar2 & 0xfffffbff;
                *(longlong *)(lVar17 + 0xa0) = lVar8;
                *local_res18 = (int)*local_res18 >> 0x1f;
                puVar15 = local_110;
              }
            }
          }
          else {
            local_118[0] = 10;
          }
        }
      }
      goto LAB_1e5dcfd3c65;
    }
    local_a4 = FUN_1e5dcf7a760(param_1,local_118);
    lVar8 = local_108;
    lVar13 = local_108;
    puVar12 = local_f8;
    if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
    if ((local_a4 - 0x10000U & 0xfffeffff) == 0) {
      local_118[0] = FUN_1e5dcfcb490(param_1,local_a0);
      lVar8 = local_108;
      lVar13 = local_108;
      puVar12 = local_f8;
      if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
      if (local_a0[0] != 0) {
        local_98 = FUN_1e5dcf7ce50(uVar9,0x10,0,local_a0[0],0,local_118);
        lVar8 = local_108;
        lVar13 = local_108;
        puVar12 = local_f8;
        if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
        local_88 = 0;
        if (local_a0[0] != 0) {
          local_f0 = (undefined8 *)0x0;
          do {
            lVar17 = local_98;
            puVar10 = local_f0;
            uVar7 = 0;
            local_118[0] = FUN_1e5dcfcb490(param_1,(longlong)local_f0 + local_98 + 4);
            lVar8 = local_108;
            lVar13 = local_108;
            puVar12 = local_f8;
            if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
            uVar6 = FUN_1e5dcf7a760(param_1,local_118);
            *(undefined4 *)((longlong)puVar10 + lVar17) = uVar6;
            lVar8 = local_108;
            lVar13 = local_108;
            puVar12 = local_f8;
            if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
            uVar9 = FUN_1e5dcf7cd80(uVar9,2,0,*(undefined2 *)((longlong)puVar10 + lVar17 + 4),0,
                                    local_118);
            *(undefined8 *)((longlong)puVar10 + lVar17 + 8) = uVar9;
            lVar8 = local_108;
            lVar13 = local_108;
            puVar12 = local_f8;
            if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
            uVar20 = uVar7;
            uVar21 = uVar7;
            uVar16 = local_118[0];
            if (*(short *)((longlong)puVar10 + lVar17 + 4) != 0) {
              do {
                local_118[0] = uVar16;
                local_118[0] = FUN_1e5dcfcb490(param_1,local_res8);
                lVar8 = local_108;
                lVar13 = local_108;
                puVar12 = local_f8;
                if (local_118[0] != 0) goto LAB_1e5dcfd3c65;
                if (local_cc <= (ushort)local_res8[0]) goto LAB_1e5dcfd36ee;
                *(ushort *)(*(longlong *)((longlong)local_f0 + lVar17 + 8) + uVar7 * 2) =
                     (ushort)local_res8[0];
                if (*(int *)(puVar11[(ushort)local_res8[0]] + 4) == 0x6c6f6361) {
                  uVar21 = (ulonglong)(local_res8[0] & 0xffff);
                }
                else if (*(int *)(puVar11[(ushort)local_res8[0]] + 4) == 0x676c7966) {
                  uVar20 = (ulonglong)(local_res8[0] & 0xffff);
                }
                uVar18 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar18;
                uVar16 = 0;
              } while (uVar18 < *(ushort *)((longlong)puVar10 + lVar17 + 4));
              uVar16 = (uint)uVar20;
              uVar18 = (uint)uVar21;
              if (((uVar16 != 0) || (uVar18 != 0)) && ((uVar18 < uVar16 || (uVar18 - uVar16 != 1))))
              goto LAB_1e5dcfd36ee;
            }
            local_88 = local_88 + 1;
            local_f0 = local_f0 + 2;
            uVar9 = local_e8;
          } while (local_88 < (int)(uint)local_a0[0]);
        }
        goto LAB_1e5dcfd36cf;
      }
    }
  }
  local_118[0] = 8;
  lVar8 = local_108;
  lVar13 = local_108;
  puVar12 = local_f8;
LAB_1e5dcfd3c65:
  uVar9 = local_e8;
  iVar5 = 0;
  FUN_1e5dcf7cd10(local_e8,local_80);
  FUN_1e5dcf7cd10(uVar9,puVar15);
  FUN_1e5dcf7cd10(uVar9,lVar13);
  FUN_1e5dcf7cd10(uVar9,local_70);
  if (local_98 != 0) {
    if (local_a0[0] != 0) {
      puVar15 = (undefined8 *)(local_98 + 8);
      do {
        FUN_1e5dcf7cd10(uVar9,*puVar15);
        *puVar15 = 0;
        puVar15 = puVar15 + 2;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)local_a0[0]);
    }
    FUN_1e5dcf7cd10(uVar9,local_98);
    local_98 = 0;
  }
  if ((local_118[0] != 0) && (FUN_1e5dcf7cd10(uVar9,puVar12), lVar8 != 0)) {
    FUN_1e5dcf79e00(lVar8);
    FUN_1e5dcf7cd10(uVar9,lVar8);
  }
  return (ulonglong)local_118[0];
}

