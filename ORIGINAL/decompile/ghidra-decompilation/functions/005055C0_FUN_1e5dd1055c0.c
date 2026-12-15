/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1055c0
 * RVA: 0x5055C0
 * Ghidra symbol: FUN_1e5dd1055c0
 * Signature: undefined FUN_1e5dd1055c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dd1055c0(longlong *param_1,longlong *******param_2,longlong param_3,longlong param_4)

{
  ushort uVar1;
  undefined8 ******ppppppuVar2;
  longlong *******ppppppplVar3;
  longlong *plVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *******pppppppuVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 *******pppppppuVar13;
  undefined8 ******ppppppuVar14;
  ulonglong *puVar15;
  undefined8 *******pppppppuVar16;
  longlong ******pppppplVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ushort uVar22;
  ulonglong uVar23;
  undefined8 ****ppppuVar24;
  undefined8 *******pppppppuVar25;
  bool bVar26;
  undefined1 auStack_168 [32];
  longlong local_148;
  ushort local_138;
  ushort local_136;
  uint local_134;
  undefined8 *******local_130;
  undefined8 *******local_128;
  undefined8 *******local_120;
  undefined8 *******local_118;
  uint local_110;
  undefined8 *******local_108;
  short local_100;
  ushort uStack_fe;
  undefined8 *******local_f8;
  undefined4 local_f0;
  undefined8 *******local_e8;
  undefined4 local_e0;
  longlong local_d8;
  undefined4 local_d0;
  undefined8 *******local_c8;
  longlong local_c0;
  longlong *****local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  longlong local_a0;
  longlong *******local_98;
  ulonglong local_90;
  longlong *local_88;
  longlong local_80;
  ulonglong local_78;
  undefined8 ******local_70;
  undefined8 ******local_68;
  undefined8 ******local_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  local_f8 = (undefined8 *******)&local_b8;
  pppppppuVar13 = (undefined8 *******)0x0;
  local_b8 = (longlong *****)0x0;
  local_f0 = 0x10001;
  local_c0 = param_3;
  local_a0 = param_4;
  local_98 = param_2;
  local_88 = param_1;
  iVar6 = FUN_1e5dd1053e0(param_4,&local_f8);
  if (iVar6 == 0) {
    return -0xc;
  }
  local_134 = 0;
  uVar19 = 0;
  local_100 = 1;
  uStack_fe = 0;
  local_138 = 0;
  local_108 = (undefined8 *******)0x0;
  local_e0 = 1;
  local_e8 = (undefined8 *******)0x0;
  local_d0 = (uint)local_d0._2_2_ << 0x10;
  local_120 = (undefined8 *******)0x0;
  local_f0._2_2_ = 0;
  local_f0._0_2_ = 1;
  local_130 = (undefined8 *******)0x0;
  local_f8 = (undefined8 *******)0x0;
  iVar6 = FUN_1e5dd1052f0(local_c0,local_a0);
  lVar11 = local_c0;
  pppppppuVar10 = pppppppuVar13;
  if (iVar6 < 0) {
    pppppppuVar9 = pppppppuVar13;
    pppppppuVar25 = pppppppuVar13;
    if (((param_1 == (longlong *)0x0) ||
        (iVar6 = FUN_1e5dd10a240(param_1,0), uVar22 = local_138, uVar7 = local_134, iVar6 == 0)) &&
       ((param_2 == (longlong *******)0x0 ||
        (iVar6 = FUN_1e5dd1054c0(param_2,local_c0), uVar22 = local_138, uVar7 = local_134,
        iVar6 == 0)))) {
      return 0;
    }
    goto LAB_1e5dd107185;
  }
  iVar6 = FUN_1e5dd1054c0(&local_108,local_c0);
  pppppppuVar9 = local_108;
  pppppppuVar25 = (undefined8 *******)0x0;
  uVar22 = uStack_fe;
  uVar7 = local_134;
  if (iVar6 != 0) goto LAB_1e5dd107185;
  iVar6 = FUN_1e5dd1054c0(&local_e8,local_a0);
  if (iVar6 == 0) {
    local_e0 = CONCAT22(local_e0._2_2_,1);
    uVar19 = (ulonglong)*(ushort *)(lVar11 + 10) + 2;
    local_110 = 1;
    local_100 = 1;
    if (uVar19 < 0x2711) {
      if (uVar19 == 0) {
        uVar19 = (ulonglong)local_d0;
        pppppppuVar9 = pppppppuVar13;
      }
      else {
        pppppppuVar9 = (undefined8 *******)_calloc_base(uVar19,8);
        if (pppppppuVar9 == (undefined8 *******)0x0) goto LAB_1e5dd10573b;
        local_d0 = (uint)uVar19;
        local_120 = pppppppuVar9;
      }
      pppppppuVar10 = pppppppuVar9;
      if ((short)uVar19 == 0) {
        pppppppuVar10 = (undefined8 *******)_calloc_base(1,8);
        if (pppppppuVar10 != (undefined8 *******)0x0) {
          if (pppppppuVar9 != (undefined8 *******)0x0) {
            lVar20 = (uVar19 & 0xffff) << 3;
            FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar9,lVar20);
            FUN_1e5dd1016d0(pppppppuVar9,lVar20);
          }
          uVar19 = 1;
          local_d0 = 1;
          local_120 = pppppppuVar10;
          goto LAB_1e5dd1057f1;
        }
      }
      else {
LAB_1e5dd1057f1:
        FUN_1e5dd16b110(pppppppuVar10,0,(uVar19 & 0xffff) << 3);
        *pppppppuVar10 = (undefined8 ******)0x0;
        uVar7 = *(ushort *)(lVar11 + 10) + 2;
        if (uVar7 < 0x2711) {
          if (uVar7 != 0) {
            pppppppuVar10 = (undefined8 *******)_calloc_base(uVar7,8);
            if (pppppppuVar10 == (undefined8 *******)0x0) goto LAB_1e5dd10579b;
            local_f0._2_2_ = (ushort)uVar7;
            local_134 = uVar7 & 0xffff;
            local_130 = pppppppuVar10;
            local_f8 = pppppppuVar10;
          }
          pppppppuVar10 = local_e8;
          uVar19 = (ulonglong)local_e0._2_2_;
          local_136 = local_e0._2_2_;
          local_118 = local_e8;
          uVar7 = FUN_1e5dd128ef0(local_e8,uVar19);
          pppppppuVar13 = local_108;
          if ((ulonglong)(uVar7 & 0x3f) < 0x3f) {
            uVar23 = (ulonglong)uStack_fe;
            ppppuVar24 = (undefined8 ****)(0x3f - (ulonglong)(uVar7 & 0x3f));
            local_138 = uStack_fe;
            uVar21 = (ulonglong)uStack_fe;
            local_128 = local_108;
            local_b8 = (longlong *****)ppppuVar24;
            lVar11 = FUN_1e5dd128ef0(local_108,uVar23);
            uVar12 = lVar11 + (longlong)ppppuVar24;
            if (uVar12 <= uVar23 << 6) {
LAB_1e5dd105950:
              FUN_1e5dd12a3b0(pppppppuVar13,uVar23 & 0xffff,ppppuVar24);
              pppppppuVar13 = local_118;
              lVar11 = FUN_1e5dd128ef0(local_118,uVar19);
              uVar12 = lVar11 + (longlong)ppppuVar24;
              pppppppuVar10 = pppppppuVar13;
              uVar22 = (ushort)uVar23;
              if (uVar19 << 6 < uVar12) {
                uVar12 = (ulonglong)((uVar12 & 0x3f) != 0) + (uVar12 >> 6);
                pppppppuVar9 = local_128;
                if (10000 < uVar12) goto LAB_1e5dd1058d3;
                uVar22 = local_138;
                if (uVar19 < uVar12) {
                  pppppppuVar10 = (undefined8 *******)_calloc_base(uVar12,8);
                  pppppppuVar9 = local_128;
                  if (pppppppuVar10 == (undefined8 *******)0x0) goto LAB_1e5dd1058d3;
                  if (pppppppuVar13 != (undefined8 *******)0x0) {
                    FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar13,uVar19 * 8);
                    FUN_1e5dd1016d0(pppppppuVar13,uVar19 * 8);
                  }
                  local_136 = (ushort)uVar12;
                  uVar19 = uVar12 & 0xffff;
                  local_e0 = CONCAT22(local_136,(undefined2)local_e0);
                  uVar22 = local_138;
                  local_118 = pppppppuVar10;
                  local_e8 = pppppppuVar10;
                }
              }
              FUN_1e5dd12a3b0(pppppppuVar10,uVar19,ppppuVar24);
              goto LAB_1e5dd105a34;
            }
            uVar23 = (ulonglong)((uVar12 & 0x3f) != 0) + (uVar12 >> 6);
            pppppppuVar9 = local_128;
            if (uVar23 < 0x2711) {
              if (uVar21 < uVar23) {
                pppppppuVar10 = (undefined8 *******)_calloc_base(uVar23,8);
                pppppppuVar9 = local_128;
                if (pppppppuVar10 == (undefined8 *******)0x0) goto LAB_1e5dd1058d3;
                if (pppppppuVar13 != (undefined8 *******)0x0) {
                  lVar11 = uVar21 * 8;
                  FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar13,lVar11);
                  FUN_1e5dd1016d0(pppppppuVar13,lVar11);
                }
                local_138 = (ushort)uVar23;
                pppppppuVar13 = pppppppuVar10;
                local_128 = pppppppuVar10;
                local_108 = pppppppuVar10;
                uStack_fe = local_138;
              }
              else {
                uVar23 = (ulonglong)local_138;
              }
              goto LAB_1e5dd105950;
            }
          }
          else {
            local_138 = uStack_fe;
            local_128 = local_108;
            local_b8 = (longlong *****)0x0;
            uVar22 = uStack_fe;
LAB_1e5dd105a34:
            pppppppuVar9 = local_128;
            local_b0 = (ulonglong)uVar22 - 1;
            local_a8 = uVar19 - 1;
            lVar11 = local_b0 - local_a8;
            pppppppuVar25 = (undefined8 *******)(lVar11 * 0x40);
            local_d8 = lVar11;
            local_c8 = pppppppuVar25;
            lVar20 = FUN_1e5dd128ef0(pppppppuVar10,uVar19);
            uVar12 = lVar20 + (longlong)pppppppuVar25;
            pppppppuVar13 = pppppppuVar10;
            if (uVar12 <= uVar19 << 6) goto LAB_1e5dd105afb;
            uVar12 = (ulonglong)((uVar12 & 0x3f) != 0) + (uVar12 >> 6);
            if (uVar12 < 0x2711) {
              lVar11 = local_d8;
              if (uVar12 <= uVar19) {
LAB_1e5dd105afb:
                FUN_1e5dd12a3b0(pppppppuVar13,uVar19,pppppppuVar25);
                pppppppuVar9 = local_128;
                uVar22 = local_138;
                sVar5 = local_100;
LAB_1e5dd105b24:
                local_100 = sVar5;
                uVar1 = local_136;
                uVar21 = (ulonglong)uVar22;
                uVar12 = uVar21;
                if (uVar21 != 0) {
                  pppppppuVar10 = pppppppuVar9 + (uVar21 - 1);
                  do {
                    if (*pppppppuVar10 != (undefined8 ******)0x0) break;
                    pppppppuVar10 = pppppppuVar10 + -1;
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                }
                uVar23 = uVar19;
                if (uVar19 != 0) {
                  pppppppuVar10 = pppppppuVar13 + (uVar19 - 1);
                  do {
                    if (*pppppppuVar10 != (undefined8 ******)0x0) break;
                    pppppppuVar10 = pppppppuVar10 + -1;
                    uVar23 = uVar23 - 1;
                  } while (uVar23 != 0);
                }
                sVar5 = (short)local_110;
                if (uVar12 != 0) {
                  if (uVar12 <= uVar23) goto LAB_1e5dd105b74;
LAB_1e5dd105bb7:
                  iVar6 = (int)sVar5;
LAB_1e5dd105bbb:
                  if (-1 < iVar6) goto LAB_1e5dd105bc3;
LAB_1e5dd105f1b:
                  if (local_136 != 0) {
                    FUN_1e5dd12a4a0(pppppppuVar13,uVar19,local_c8);
                  }
                  iVar8 = 0;
                  if (local_a8 < local_b0) goto LAB_1e5dd105f50;
                  goto LAB_1e5dd106f1e;
                }
                if (uVar23 != 0) {
LAB_1e5dd105b74:
                  if ((uVar12 < uVar23) || (sVar5 < 0)) goto LAB_1e5dd105f1b;
                  if (uVar12 != 0) {
                    pppppppuVar10 = pppppppuVar9 + (uVar12 - 1);
                    do {
                      ppppppuVar14 = *(undefined8 *******)
                                      (((longlong)pppppppuVar13 - (longlong)pppppppuVar9) +
                                      (longlong)pppppppuVar10);
                      ppppppuVar2 = *pppppppuVar10;
                      if (ppppppuVar2 >= ppppppuVar14 && ppppppuVar2 != ppppppuVar14)
                      goto LAB_1e5dd105bb7;
                      if (ppppppuVar2 < ppppppuVar14) {
                        iVar6 = -(int)sVar5;
                        goto LAB_1e5dd105bbb;
                      }
                      pppppppuVar10 = pppppppuVar10 + -1;
                      uVar12 = uVar12 - 1;
                    } while (uVar12 != 0);
                  }
                }
LAB_1e5dd105bc3:
                local_120[lVar11] = (undefined8 ******)((longlong)local_120[lVar11] + 1);
                uVar7 = (uint)sVar5;
                local_110 = uVar7;
                if (-1 < (int)-uVar7) {
                  local_100 = 1;
                  if (uVar19 == 0) goto LAB_1e5dd105e99;
                  pppppppuVar10 = pppppppuVar13 + (uVar19 - 1);
                  uVar12 = uVar19;
                  do {
                    if (*pppppppuVar10 != (undefined8 ******)0x0) {
                      if (10000 < uVar12) goto LAB_1e5dd105efc;
                      if (uVar21 < uVar12) {
                        pppppppuVar9 = (undefined8 *******)_calloc_base(uVar12,8);
                        pppppppuVar10 = local_128;
                        sVar5 = local_100;
                        if (pppppppuVar9 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
                        if (local_128 != (undefined8 *******)0x0) {
                          FUN_1e5dd16b4d0(pppppppuVar9,local_128,uVar21 * 8);
                          FUN_1e5dd1016d0(pppppppuVar10,uVar21 * 8);
                        }
                        local_138 = (ushort)uVar12;
                        local_128 = pppppppuVar9;
                        local_108 = pppppppuVar9;
                        uStack_fe = local_138;
                      }
                      ppppppuVar14 = (undefined8 ******)
                                     FUN_1e5dd128ea0(pppppppuVar9,pppppppuVar9,pppppppuVar13);
                      lVar11 = uVar12 * 8;
                      pppppppuVar10 = pppppppuVar9 + uVar12;
                      pppppppuVar13 = local_118;
                      uVar22 = local_138;
                      if (ppppppuVar14 == (undefined8 ******)0x0) goto LAB_1e5dd105e99;
                      goto LAB_1e5dd105de0;
                    }
                    pppppppuVar10 = pppppppuVar10 + -1;
                    uVar12 = uVar12 - 1;
                    lVar11 = local_d8;
                  } while (uVar12 != 0);
                  goto LAB_1e5dd105b24;
                }
                if (uVar21 != 0) {
                  pppppppuVar10 = pppppppuVar9 + (uVar21 - 1);
                  do {
                    if (*pppppppuVar10 != (undefined8 ******)0x0) break;
                    pppppppuVar10 = pppppppuVar10 + -1;
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
                uVar12 = uVar19;
                if (uVar19 != 0) {
                  pppppppuVar10 = pppppppuVar13 + (uVar19 - 1);
                  do {
                    if (*pppppppuVar10 != (undefined8 ******)0x0) break;
                    pppppppuVar10 = pppppppuVar10 + -1;
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                }
                if (uVar12 < uVar21) {
LAB_1e5dd105c25:
                  bVar26 = true;
                }
                else {
                  if (uVar21 < uVar12) {
LAB_1e5dd105cac:
                    iVar6 = FUN_1e5dd10b210(&local_108,&local_e8,&local_108);
                    if (iVar6 != 0) goto LAB_1e5dd105ead;
                    local_138 = uStack_fe;
                    local_128 = local_108;
                    pppppppuVar9 = local_108;
                    uVar22 = uStack_fe;
                    local_110 = CONCAT22(sVar5 >> 0xf,-sVar5);
                    sVar5 = -sVar5;
                    goto LAB_1e5dd105b24;
                  }
                  if (uVar21 != 0) {
                    pppppppuVar10 = pppppppuVar9 + (uVar21 - 1);
                    do {
                      ppppppuVar14 = *(undefined8 *******)
                                      ((longlong)pppppppuVar10 +
                                      ((longlong)pppppppuVar13 - (longlong)pppppppuVar9));
                      ppppppuVar2 = *pppppppuVar10;
                      if (ppppppuVar2 >= ppppppuVar14 && ppppppuVar2 != ppppppuVar14)
                      goto LAB_1e5dd105c25;
                      if (ppppppuVar2 < ppppppuVar14) goto LAB_1e5dd105cac;
                      pppppppuVar10 = pppppppuVar10 + -1;
                      uVar21 = uVar21 - 1;
                    } while (uVar21 != 0);
                  }
                  bVar26 = false;
                }
                iVar6 = FUN_1e5dd10b210(&local_108,&local_108,&local_e8);
                if (iVar6 == 0) {
                  local_138 = uStack_fe;
                  local_128 = local_108;
                  if (!bVar26) {
                    uVar7 = CONCAT22(sVar5 >> 0xf,1);
                  }
                  pppppppuVar9 = local_108;
                  lVar11 = local_d8;
                  uVar22 = uStack_fe;
                  local_110 = uVar7;
                  sVar5 = (short)uVar7;
                  goto LAB_1e5dd105b24;
                }
                goto LAB_1e5dd105ead;
              }
              pppppppuVar13 = (undefined8 *******)_calloc_base(uVar12,8);
              pppppppuVar9 = local_128;
              if (pppppppuVar13 != (undefined8 *******)0x0) {
                if (pppppppuVar10 != (undefined8 *******)0x0) {
                  FUN_1e5dd16b4d0(pppppppuVar13,pppppppuVar10,uVar19 * 8);
                  FUN_1e5dd1016d0(pppppppuVar10,uVar19 * 8);
                }
                local_136 = (ushort)uVar12;
                uVar19 = uVar12 & 0xffff;
                local_e0 = CONCAT22(local_136,(undefined2)local_e0);
                lVar11 = local_d8;
                local_118 = pppppppuVar13;
                local_e8 = pppppppuVar13;
                goto LAB_1e5dd105afb;
              }
            }
          }
LAB_1e5dd1058d3:
          iVar6 = -0x10;
          pppppppuVar25 = local_118;
          pppppppuVar10 = local_120;
          pppppppuVar13 = local_130;
          uVar22 = local_138;
          uVar7 = local_134;
          goto LAB_1e5dd107185;
        }
      }
LAB_1e5dd10579b:
      uVar19 = (ulonglong)local_e0._2_2_;
      iVar6 = -0x10;
      pppppppuVar9 = local_108;
      pppppppuVar25 = local_e8;
      pppppppuVar10 = local_120;
      uVar22 = uStack_fe;
      uVar7 = local_134;
      goto LAB_1e5dd107185;
    }
LAB_1e5dd10573b:
    iVar6 = -0x10;
  }
  uVar19 = (ulonglong)local_e0._2_2_;
  pppppppuVar9 = local_108;
  pppppppuVar25 = local_e8;
  uVar22 = uStack_fe;
  uVar7 = local_134;
  goto LAB_1e5dd107185;
LAB_1e5dd105f50:
  uVar19 = local_b0;
  lVar11 = local_b0 - local_a8;
  if (pppppppuVar9[local_b0] < pppppppuVar13[local_a8]) {
    ppppppuVar14 = (undefined8 ******)
                   FUN_1e5dd104de0(pppppppuVar9[local_b0],pppppppuVar9[local_b0 - 1],
                                   pppppppuVar13[local_a8],0);
  }
  else {
    ppppppuVar14 = (undefined8 ******)0xffffffffffffffff;
  }
  local_68 = (undefined8 ******)0x0;
  local_120[lVar11 + -1] = ppppppuVar14;
  if (uVar19 < 2) {
    local_70 = (undefined8 ******)0x0;
    if (uVar19 != 0) goto LAB_1e5dd105fa8;
  }
  else {
    local_70 = pppppppuVar9[uVar19 - 2];
LAB_1e5dd105fa8:
    local_68 = pppppppuVar9[uVar19 - 1];
  }
  local_60 = pppppppuVar9[uVar19];
  uVar19 = (ulonglong)local_134;
  local_c8 = local_120 + lVar11 + -1;
  *local_c8 = (undefined8 ******)((longlong)*local_c8 + 1);
  do {
    *local_c8 = (undefined8 ******)((longlong)*local_c8 + -1);
    if ((short)uVar19 == 0) {
      pppppppuVar9 = (undefined8 *******)_calloc_base(1,8);
      pppppppuVar10 = local_130;
      sVar5 = local_100;
      if (pppppppuVar9 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
      if (local_130 != (undefined8 *******)0x0) {
        lVar20 = (ulonglong)(local_134 & 0xffff) << 3;
        FUN_1e5dd16b4d0(pppppppuVar9,local_130,lVar20);
        FUN_1e5dd1016d0(pppppppuVar10,lVar20);
      }
      uVar19 = 1;
      local_134 = 1;
      local_f0._2_2_ = 1;
      local_130 = pppppppuVar9;
      local_f8 = pppppppuVar9;
    }
    pppppppuVar9 = local_c8;
    pppppppuVar10 = local_130;
    FUN_1e5dd16b110(local_130,0,(uVar19 & 0xffff) << 3);
    ppppppuVar14 = (undefined8 ******)0x0;
    local_f0._0_2_ = 1;
    *pppppppuVar10 = (undefined8 ******)0x0;
    local_d8 = CONCAT44(local_d8._4_4_,1);
    if (local_a8 != 0) {
      ppppppuVar14 = pppppppuVar13[local_a8 - 1];
    }
    *pppppppuVar10 = ppppppuVar14;
    uVar21 = uVar19 & 0xffff;
    pppppppuVar10[1] = pppppppuVar13[local_a8];
    ppppppuVar14 = *pppppppuVar9;
    uVar12 = uVar21;
    if (uVar21 != 0) {
      pppppppuVar13 = pppppppuVar10 + (uVar21 - 1);
      do {
        if (*pppppppuVar13 != (undefined8 ******)0x0) break;
        pppppppuVar13 = pppppppuVar13 + -1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if ((ppppppuVar14 == (undefined8 ******)0x0) || (uVar12 == 0)) {
      if ((short)uVar19 == 0) {
        pppppppuVar13 = (undefined8 *******)_calloc_base(1,8);
        if (pppppppuVar13 == (undefined8 *******)0x0) {
          iVar6 = -0x10;
          goto LAB_1e5dd1061f0;
        }
        FUN_1e5dd16b4d0(pppppppuVar13,pppppppuVar10,uVar21 * 8);
        FUN_1e5dd1016d0(pppppppuVar10,uVar21 * 8);
        uVar19 = 1;
        local_134 = 1;
        local_f0._2_2_ = 1;
        pppppppuVar10 = pppppppuVar13;
        local_130 = pppppppuVar13;
        local_f8 = pppppppuVar13;
      }
      iVar6 = 0;
      FUN_1e5dd16b110(pppppppuVar10,0,(uVar19 & 0xffff) << 3);
      *pppppppuVar10 = (undefined8 ******)0x0;
      local_d8 = CONCAT44(local_d8._4_4_,1);
      local_f0._0_2_ = 1;
    }
    else {
      uVar19 = uVar12 + 1;
      if (uVar19 < 0x2711) {
        if (uVar21 < uVar19) {
          pppppppuVar10 = (undefined8 *******)_calloc_base(uVar19,8);
          if (pppppppuVar10 == (undefined8 *******)0x0) {
            iVar6 = -0x10;
            uVar19 = (ulonglong)local_134;
            pppppppuVar10 = local_130;
            goto LAB_1e5dd1061f0;
          }
          FUN_1e5dd16b4d0(pppppppuVar10,local_130,uVar21 * 8);
          FUN_1e5dd1016d0(local_130,uVar21 * 8);
          local_134 = (uint)uVar19;
          local_f0._2_2_ = (ushort)uVar19;
          local_130 = pppppppuVar10;
          local_f8 = pppppppuVar10;
        }
        else {
          uVar19 = (ulonglong)local_134;
        }
        local_148 = (longlong)ppppppuVar14 + -1;
        iVar6 = 0;
        FUN_1e5dd1297c0(pppppppuVar10,uVar19 & 0xffff,pppppppuVar10);
      }
      else {
        uVar19 = (ulonglong)local_134;
        iVar6 = -0x10;
      }
    }
LAB_1e5dd1061f0:
    if (iVar6 != 0) goto LAB_1e5dd105ed7;
    uVar21 = uVar19 & 0xffff;
    uVar12 = uVar21;
    if (uVar21 != 0) {
      pppppppuVar13 = pppppppuVar10 + (uVar21 - 1);
      do {
        if (*pppppppuVar13 != (undefined8 ******)0x0) break;
        pppppppuVar13 = pppppppuVar13 + -1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar23 = 3;
    pppppplVar17 = (longlong ******)&local_60;
    do {
      if (*pppppplVar17 != (longlong *****)0x0) break;
      pppppplVar17 = pppppplVar17 + -1;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
    if (uVar12 == 0) {
      if (uVar23 == 0) break;
LAB_1e5dd10624d:
      if ((uVar12 < uVar23) || (uVar12 == 0)) break;
      puVar15 = &local_78 + uVar12;
      while (uVar23 = *(ulonglong *)
                       (((longlong)pppppppuVar10 - (longlong)&local_70) + (longlong)puVar15),
            uVar23 <= *puVar15) {
        if (uVar23 < *puVar15) {
          iVar6 = -1;
          goto LAB_1e5dd106290;
        }
        puVar15 = puVar15 + -1;
        uVar12 = uVar12 - 1;
        if (uVar12 == 0) goto LAB_1e5dd1062a1;
      }
    }
    else if (uVar12 <= uVar23) goto LAB_1e5dd10624d;
    iVar6 = 1;
LAB_1e5dd106290:
    pppppppuVar13 = local_118;
  } while (0 < iVar6);
LAB_1e5dd1062a1:
  uVar12 = (ulonglong)local_136;
  uVar19 = (ulonglong)local_136;
  ppppppuVar14 = *local_c8;
  if (uVar12 != 0) {
    pppppppuVar13 = local_118 + uVar12;
    do {
      pppppppuVar13 = pppppppuVar13 + -1;
      if (*pppppppuVar13 != (undefined8 ******)0x0) break;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  if ((ppppppuVar14 == (undefined8 ******)0x0) || (uVar19 == 0)) {
    pppppppuVar13 = pppppppuVar10;
    if ((short)local_134 == 0) {
      pppppppuVar13 = (undefined8 *******)_calloc_base(1,8);
      if (pppppppuVar13 == (undefined8 *******)0x0) {
        iVar6 = -0x10;
        goto LAB_1e5dd106546;
      }
      if (pppppppuVar10 != (undefined8 *******)0x0) {
        FUN_1e5dd16b4d0(pppppppuVar13,pppppppuVar10,uVar21 * 8);
        FUN_1e5dd1016d0(pppppppuVar10,uVar21 * 8);
      }
      local_134 = 1;
      local_f0._2_2_ = 1;
      local_130 = pppppppuVar13;
      local_f8 = pppppppuVar13;
    }
    iVar6 = 0;
    FUN_1e5dd16b110(pppppppuVar13,0,(ulonglong)(local_134 & 0xffff) << 3);
    *pppppppuVar13 = (undefined8 ******)0x0;
    local_d8 = CONCAT44(local_d8._4_4_,1);
    local_f0._0_2_ = 1;
  }
  else {
    uVar19 = uVar19 + 1;
    if (uVar19 < 0x2711) {
      if (uVar21 < uVar19) {
        pppppppuVar10 = (undefined8 *******)_calloc_base(uVar19,8);
        if (pppppppuVar10 == (undefined8 *******)0x0) {
          iVar6 = -0x10;
          goto LAB_1e5dd106546;
        }
        if (local_130 != (undefined8 *******)0x0) {
          FUN_1e5dd16b4d0(pppppppuVar10,local_130,uVar21 * 8);
          FUN_1e5dd1016d0(local_130,uVar21 * 8);
        }
        uVar12 = (ulonglong)local_136;
        uVar21 = uVar19 & 0xffff;
        local_134 = (uint)uVar21;
        local_f0._2_2_ = (ushort)uVar19;
        local_130 = pppppppuVar10;
        local_f8 = pppppppuVar10;
      }
      else {
        uVar21 = (ulonglong)local_134;
      }
      if ((short)uVar12 == 0) {
        if ((short)uVar21 != 0) {
          local_d8 = CONCAT44(local_d8._4_4_,1);
          local_f0._0_2_ = 1;
          FUN_1e5dd16b110(pppppppuVar10,0,(uVar21 & 0xffff) << 3);
        }
      }
      else {
        do {
          uVar19 = uVar12;
          uVar12 = uVar19 - 1;
          if (uVar12 == 0) break;
        } while (local_118[uVar12] == (undefined8 ******)0x0);
        uVar21 = uVar21 & 0xffff;
        local_d8 = CONCAT44(local_d8._4_4_,1);
        local_f0._0_2_ = 1;
        if (uVar21 < uVar19) {
          if (uVar19 < 0x2711) {
            pppppppuVar13 = (undefined8 *******)_calloc_base(uVar19,8);
            if (pppppppuVar13 != (undefined8 *******)0x0) {
              if (local_130 != (undefined8 *******)0x0) {
                FUN_1e5dd16b4d0(pppppppuVar13,local_130,uVar21 * 8);
                FUN_1e5dd1016d0(local_130,uVar21 * 8);
              }
              local_134 = (uint)uVar19 & 0xffff;
              local_f0._2_2_ = (ushort)uVar19;
              local_130 = pppppppuVar13;
              local_f8 = pppppppuVar13;
              goto LAB_1e5dd106482;
            }
            iVar6 = -0x10;
          }
          else {
            iVar6 = -0x10;
          }
          goto LAB_1e5dd106546;
        }
        FUN_1e5dd16b110(local_130 + uVar19,0,(uVar21 - uVar19) * 8);
LAB_1e5dd106482:
        pppppppuVar10 = local_130;
        FUN_1e5dd16b4d0(local_130,local_118,uVar19 * 8);
      }
      local_148 = (longlong)ppppppuVar14 + -1;
      iVar6 = 0;
      FUN_1e5dd1297c0(pppppppuVar10,local_134 & 0xffff,local_118);
    }
    else {
      iVar6 = -0x10;
    }
  }
LAB_1e5dd106546:
  pppppppuVar13 = local_130;
  uVar7 = local_134;
  if (iVar6 == 0) {
    uVar18 = local_134 & 0xffff;
    uVar12 = (ulonglong)uVar18;
    pppppppuVar10 = (undefined8 *******)(lVar11 * 0x40 + -0x40);
    local_e8 = pppppppuVar10;
    lVar11 = FUN_1e5dd128ef0(local_130,uVar12);
    uVar19 = lVar11 + (longlong)pppppppuVar10;
    pppppppuVar25 = pppppppuVar13;
    if ((ulonglong)uVar18 << 6 < uVar19) {
      uVar19 = (ulonglong)((uVar19 & 0x3f) != 0) + (uVar19 >> 6);
      if (uVar19 < 0x2711) {
        if (uVar12 < uVar19) {
          pppppppuVar25 = (undefined8 *******)_calloc_base(uVar19,8);
          if (pppppppuVar25 == (undefined8 *******)0x0) goto LAB_1e5dd106e8a;
          if (pppppppuVar13 != (undefined8 *******)0x0) {
            FUN_1e5dd16b4d0(pppppppuVar25,pppppppuVar13,uVar12 * 8);
            FUN_1e5dd1016d0(pppppppuVar13,uVar12 * 8);
          }
          local_f0._2_2_ = (ushort)uVar19;
          uVar7 = (uint)local_f0._2_2_;
          local_134 = uVar7;
          local_130 = pppppppuVar25;
          local_f8 = pppppppuVar25;
        }
        goto LAB_1e5dd1065fe;
      }
      goto LAB_1e5dd106e8a;
    }
LAB_1e5dd1065fe:
    FUN_1e5dd12a3b0(pppppppuVar25,uVar7 & 0xffff,pppppppuVar10);
    sVar5 = (short)local_110;
    uVar18 = (uint)sVar5;
    local_110 = uVar18;
    if (-1 < (int)-uVar18) {
      uVar19 = (ulonglong)(local_134 & 0xffff);
      local_100 = 1;
      sVar5 = local_100;
      local_100 = 1;
      if (uVar19 != 0) {
        pppppppuVar13 = pppppppuVar25 + (uVar19 - 1);
        do {
          if (*pppppppuVar13 != (undefined8 ******)0x0) {
            if (10000 < uVar19) goto LAB_1e5dd105ed2;
            uVar12 = (ulonglong)local_138;
            if (uVar12 < uVar19) {
              pppppppuVar10 = (undefined8 *******)_calloc_base(uVar19,8);
              pppppppuVar13 = local_128;
              sVar5 = local_100;
              if (pppppppuVar10 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
              if (local_128 != (undefined8 *******)0x0) {
                lVar11 = uVar12 * 8;
                FUN_1e5dd16b4d0(pppppppuVar10,local_128,lVar11);
                FUN_1e5dd1016d0(pppppppuVar13,lVar11);
              }
              local_138 = (ushort)uVar19;
              local_128 = pppppppuVar10;
              local_108 = pppppppuVar10;
              uStack_fe = local_138;
            }
            pppppppuVar9 = local_128;
            ppppppuVar14 = (undefined8 ******)FUN_1e5dd128ea0(local_128,local_128,pppppppuVar25);
            lVar11 = uVar19 * 8;
            pppppppuVar13 = pppppppuVar9 + uVar19;
            pppppppuVar10 = local_e8;
            uVar22 = local_138;
            if (ppppppuVar14 != (undefined8 ******)0x0) goto LAB_1e5dd1068d2;
            break;
          }
          pppppppuVar13 = pppppppuVar13 + -1;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      goto LAB_1e5dd10675c;
    }
    uVar19 = (ulonglong)local_138;
    if (uVar19 != 0) {
      pppppppuVar13 = local_128 + (uVar19 - 1);
      do {
        if (*pppppppuVar13 != (undefined8 ******)0x0) break;
        pppppppuVar13 = pppppppuVar13 + -1;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    uVar12 = (ulonglong)(local_134 & 0xffff);
    if (uVar12 != 0) {
      pppppppuVar13 = pppppppuVar25 + (uVar12 - 1);
      do {
        if (*pppppppuVar13 != (undefined8 ******)0x0) break;
        pppppppuVar13 = pppppppuVar13 + -1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if (uVar12 < uVar19) {
LAB_1e5dd106685:
      bVar26 = true;
LAB_1e5dd1066bd:
      iVar8 = FUN_1e5dd10b210(&local_108,&local_108,&local_f8);
      iVar6 = iVar8;
      if (iVar8 != 0) goto LAB_1e5dd105ead;
      if (!bVar26) {
        uVar18 = CONCAT22(sVar5 >> 0xf,1);
      }
    }
    else {
      if (uVar12 <= uVar19) {
        if (uVar19 != 0) {
          pppppppuVar13 = local_128 + (uVar19 - 1);
          do {
            ppppppuVar14 = *(undefined8 *******)
                            (((longlong)pppppppuVar25 - (longlong)local_128) +
                            (longlong)pppppppuVar13);
            ppppppuVar2 = *pppppppuVar13;
            if (ppppppuVar2 >= ppppppuVar14 && ppppppuVar2 != ppppppuVar14) goto LAB_1e5dd106685;
            if (ppppppuVar2 < ppppppuVar14) goto LAB_1e5dd1066e4;
            pppppppuVar13 = pppppppuVar13 + -1;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        bVar26 = false;
        goto LAB_1e5dd1066bd;
      }
LAB_1e5dd1066e4:
      iVar8 = FUN_1e5dd10b210(&local_108,&local_f8,&local_108);
      iVar6 = iVar8;
      if (iVar8 != 0) goto LAB_1e5dd105ead;
      uVar18 = CONCAT22(sVar5 >> 0xf,-sVar5);
    }
    local_138 = uStack_fe;
    local_128 = local_108;
    goto LAB_1e5dd106767;
  }
  goto LAB_1e5dd105ed7;
LAB_1e5dd1068d2:
  do {
    uVar12 = uVar19 + 1;
    uVar21 = (ulonglong)uVar22;
    if (uVar21 <= uVar19) {
      if (10000 < uVar12) goto LAB_1e5dd105efc;
      if (uVar21 < uVar12) {
        pppppppuVar9 = (undefined8 *******)_calloc_base(uVar12,8);
        sVar5 = local_100;
        if (pppppppuVar9 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
        if (local_128 != (undefined8 *******)0x0) {
          FUN_1e5dd16b4d0(pppppppuVar9,local_128,uVar21 * 8);
          FUN_1e5dd1016d0(local_128,uVar21 * 8);
        }
        uVar22 = (ushort)uVar12;
        local_138 = uVar22;
        local_128 = pppppppuVar9;
        local_108 = pppppppuVar9;
        uStack_fe = uVar22;
      }
      pppppppuVar13 = (undefined8 *******)(lVar11 + (longlong)pppppppuVar9);
    }
    *pppppppuVar13 = (undefined8 ******)((longlong)*pppppppuVar13 + (longlong)ppppppuVar14);
    ppppppuVar2 = *pppppppuVar13;
    lVar11 = lVar11 + 8;
    pppppppuVar13 = pppppppuVar13 + 1;
    bVar26 = ppppppuVar2 < ppppppuVar14;
    pppppppuVar25 = local_130;
    pppppppuVar10 = local_e8;
    ppppppuVar14 = (undefined8 ******)(ulonglong)(ppppppuVar2 < ppppppuVar14);
    uVar18 = local_110;
    uVar19 = uVar12;
  } while (bVar26);
LAB_1e5dd10675c:
  iVar8 = 0;
LAB_1e5dd106767:
  pppppppuVar9 = local_128;
  pppppppuVar13 = local_130;
  uVar7 = local_134;
  uVar12 = (ulonglong)local_138;
  local_100 = (short)uVar18;
  local_90 = 0;
  uVar19 = uVar12;
  if (uVar12 != 0) {
    pppppppuVar16 = local_128 + (uVar12 - 1);
    do {
      if (*pppppppuVar16 != (undefined8 ******)0x0) break;
      pppppppuVar16 = pppppppuVar16 + -1;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  puVar15 = &local_90;
  uVar21 = 1;
  do {
    if (*puVar15 != 0) break;
    puVar15 = puVar15 + -1;
    uVar21 = uVar21 - 1;
  } while (uVar21 != 0);
  local_110 = uVar18;
  if (uVar19 == 0) {
    if (uVar21 == 0) goto LAB_1e5dd106cea;
LAB_1e5dd1067d4:
    if ((uVar21 <= uVar19) && (-1 < local_100)) {
      if (uVar19 != 0) {
        pppppppuVar16 = local_128 + (uVar19 - 1);
        do {
          ppppppuVar14 = *(undefined8 *******)
                          (((longlong)&local_90 - (longlong)local_128) + (longlong)pppppppuVar16);
          ppppppuVar2 = *pppppppuVar16;
          if (ppppppuVar2 >= ppppppuVar14 && ppppppuVar2 != ppppppuVar14) goto LAB_1e5dd1069ad;
          if (ppppppuVar2 < ppppppuVar14) {
            iVar6 = -(int)local_100;
            goto LAB_1e5dd1069b1;
          }
          pppppppuVar16 = pppppppuVar16 + -1;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      goto LAB_1e5dd106cea;
    }
  }
  else {
    if (uVar19 <= uVar21) goto LAB_1e5dd1067d4;
LAB_1e5dd1069ad:
    iVar6 = (int)local_100;
LAB_1e5dd1069b1:
    if (-1 < iVar6) goto LAB_1e5dd106cea;
  }
  if (local_136 == 0) {
    if ((short)local_134 != 0) {
      local_f0._0_2_ = 1;
      local_d8 = CONCAT44(local_d8._4_4_,1);
      FUN_1e5dd16b110(local_130,0,(ulonglong)(local_134 & 0xffff) << 3);
      pppppppuVar25 = pppppppuVar13;
    }
  }
  else {
    uVar19 = (ulonglong)local_136;
    do {
      uVar21 = uVar19;
      uVar19 = uVar21 - 1;
      if (uVar19 == 0) break;
    } while (local_118[uVar19] == (undefined8 ******)0x0);
    uVar19 = (ulonglong)(local_134 & 0xffff);
    local_d8 = CONCAT44(local_d8._4_4_,1);
    local_f0._0_2_ = 1;
    if (uVar19 < uVar21) {
      if (10000 < uVar21) {
        iVar6 = -0x10;
        uVar19 = (ulonglong)local_136;
        pppppppuVar9 = local_128;
        pppppppuVar25 = local_118;
        pppppppuVar10 = local_120;
        uVar22 = local_138;
        goto LAB_1e5dd107185;
      }
      pppppppuVar13 = (undefined8 *******)_calloc_base(uVar21,8);
      sVar5 = local_100;
      if (pppppppuVar13 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
      if (pppppppuVar25 != (undefined8 *******)0x0) {
        FUN_1e5dd16b4d0(pppppppuVar13,pppppppuVar25,uVar19 * 8);
        FUN_1e5dd1016d0(pppppppuVar25,uVar19 * 8);
      }
      local_134 = (uint)uVar21 & 0xffff;
      local_f0._2_2_ = (ushort)uVar21;
      pppppppuVar25 = pppppppuVar13;
      local_130 = pppppppuVar13;
      local_f8 = pppppppuVar13;
    }
    else {
      FUN_1e5dd16b110(pppppppuVar25 + uVar21,0,(uVar19 - uVar21) * 8);
    }
    FUN_1e5dd16b4d0(pppppppuVar25,local_118,uVar21 * 8);
    uVar7 = local_134;
  }
  uVar21 = (ulonglong)(uVar7 & 0xffff);
  lVar11 = FUN_1e5dd128ef0(pppppppuVar25,uVar21);
  uVar19 = lVar11 + (longlong)pppppppuVar10;
  pppppppuVar13 = pppppppuVar25;
  if ((ulonglong)(uVar7 & 0xffff) << 6 < uVar19) {
    uVar19 = (ulonglong)((uVar19 & 0x3f) != 0) + (uVar19 >> 6);
    if (10000 < uVar19) {
LAB_1e5dd106e8a:
      iVar6 = -0x10;
      uVar19 = (ulonglong)local_136;
      pppppppuVar9 = local_128;
      pppppppuVar25 = local_118;
      pppppppuVar10 = local_120;
      pppppppuVar13 = local_130;
      uVar22 = local_138;
      goto LAB_1e5dd107185;
    }
    if (uVar21 < uVar19) {
      pppppppuVar13 = (undefined8 *******)_calloc_base(uVar19,8);
      sVar5 = local_100;
      if (pppppppuVar13 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
      if (pppppppuVar25 != (undefined8 *******)0x0) {
        FUN_1e5dd16b4d0(pppppppuVar13,pppppppuVar25,uVar21 * 8);
        FUN_1e5dd1016d0(pppppppuVar25,uVar21 * 8);
      }
      uVar7 = (uint)uVar19 & 0xffff;
      local_f0._2_2_ = (ushort)uVar19;
      local_134 = uVar7;
      local_130 = pppppppuVar13;
      local_f8 = pppppppuVar13;
    }
  }
  FUN_1e5dd12a3b0(pppppppuVar13,uVar7 & 0xffff,pppppppuVar10);
  pppppppuVar13 = local_130;
  sVar5 = (short)local_110;
  uVar18 = (uint)sVar5;
  local_110 = uVar18;
  if (-1 < (int)((int)(short)local_d8 * uVar18)) {
    uVar19 = (ulonglong)(uVar7 & 0xffff);
    local_100 = 1;
    if (uVar19 != 0) {
      pppppppuVar10 = local_130 + (uVar19 - 1);
      do {
        if (*pppppppuVar10 != (undefined8 ******)0x0) {
          if (10000 < uVar19) goto LAB_1e5dd106e8a;
          if (uVar12 < uVar19) {
            pppppppuVar10 = (undefined8 *******)_calloc_base(uVar19,8);
            if (pppppppuVar10 == (undefined8 *******)0x0) {
              iVar6 = -0x10;
              uVar19 = (ulonglong)local_136;
              pppppppuVar9 = local_128;
              pppppppuVar25 = local_118;
              pppppppuVar10 = local_120;
              uVar22 = local_138;
              uVar7 = local_134;
              goto LAB_1e5dd107185;
            }
            if (pppppppuVar9 != (undefined8 *******)0x0) {
              FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar9,uVar12 * 8);
              FUN_1e5dd1016d0(pppppppuVar9,uVar12 * 8);
            }
            local_138 = (ushort)uVar19;
            local_128 = pppppppuVar10;
            local_108 = pppppppuVar10;
            uStack_fe = local_138;
          }
          pppppppuVar9 = local_128;
          ppppppuVar14 = (undefined8 ******)FUN_1e5dd128ea0(local_128,local_128,pppppppuVar13);
          lVar11 = uVar19 * 8;
          pppppppuVar13 = pppppppuVar9 + uVar19;
          uVar22 = local_138;
          if (ppppppuVar14 != (undefined8 ******)0x0) goto LAB_1e5dd106dc0;
          break;
        }
        pppppppuVar10 = pppppppuVar10 + -1;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    goto LAB_1e5dd106cd6;
  }
  if (uVar12 != 0) {
    pppppppuVar10 = pppppppuVar9 + (uVar12 - 1);
    do {
      if (*pppppppuVar10 != (undefined8 ******)0x0) break;
      pppppppuVar10 = pppppppuVar10 + -1;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  uVar19 = (ulonglong)(uVar7 & 0xffff);
  if (uVar19 != 0) {
    pppppppuVar10 = local_130 + (uVar19 - 1);
    do {
      if (*pppppppuVar10 != (undefined8 ******)0x0) break;
      pppppppuVar10 = pppppppuVar10 + -1;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  if (uVar19 < uVar12) {
LAB_1e5dd106bf5:
    bVar26 = true;
LAB_1e5dd106c2d:
    iVar8 = FUN_1e5dd10b210(&local_108,&local_108,&local_f8);
    iVar6 = iVar8;
    if (iVar8 != 0) {
LAB_1e5dd106ed3:
      uVar19 = (ulonglong)local_136;
      pppppppuVar9 = local_108;
      pppppppuVar25 = local_118;
      pppppppuVar10 = local_120;
      uVar22 = uStack_fe;
      goto LAB_1e5dd107185;
    }
    if (!bVar26) {
      uVar18 = 1;
    }
  }
  else {
    if (uVar19 <= uVar12) {
      if (uVar12 != 0) {
        pppppppuVar10 = pppppppuVar9 + (uVar12 - 1);
        do {
          ppppppuVar14 = *(undefined8 *******)
                          (((longlong)local_130 - (longlong)pppppppuVar9) + (longlong)pppppppuVar10)
          ;
          ppppppuVar2 = *pppppppuVar10;
          if (ppppppuVar2 >= ppppppuVar14 && ppppppuVar2 != ppppppuVar14) goto LAB_1e5dd106bf5;
          if (ppppppuVar2 < ppppppuVar14) goto LAB_1e5dd106c54;
          pppppppuVar10 = pppppppuVar10 + -1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      bVar26 = false;
      goto LAB_1e5dd106c2d;
    }
LAB_1e5dd106c54:
    iVar8 = FUN_1e5dd10b210(&local_108,&local_f8,&local_108);
    iVar6 = iVar8;
    if (iVar8 != 0) goto LAB_1e5dd106ed3;
    uVar18 = (uint)(ushort)-sVar5;
  }
  local_100 = (short)uVar18;
  local_138 = uStack_fe;
  local_128 = local_108;
LAB_1e5dd106ce3:
  local_110 = uVar18 & 0xffff;
  *local_c8 = (undefined8 ******)((longlong)*local_c8 + -1);
LAB_1e5dd106cea:
  local_b0 = local_b0 - 1;
  pppppppuVar9 = local_128;
  pppppppuVar13 = local_118;
  uVar1 = local_136;
  if (local_b0 <= local_a8) goto LAB_1e5dd106f1e;
  goto LAB_1e5dd105f50;
LAB_1e5dd106dc0:
  do {
    uVar12 = uVar19 + 1;
    uVar21 = (ulonglong)uVar22;
    if (uVar21 <= uVar19) {
      if (10000 < uVar12) goto LAB_1e5dd105efc;
      if (uVar21 < uVar12) {
        pppppppuVar9 = (undefined8 *******)_calloc_base(uVar12,8);
        sVar5 = local_100;
        if (pppppppuVar9 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
        if (local_128 != (undefined8 *******)0x0) {
          FUN_1e5dd16b4d0(pppppppuVar9,local_128,uVar21 * 8);
          FUN_1e5dd1016d0(local_128,uVar21 * 8);
        }
        uVar22 = (ushort)uVar12;
        local_138 = uVar22;
        local_128 = pppppppuVar9;
        local_108 = pppppppuVar9;
        uStack_fe = uVar22;
      }
      pppppppuVar13 = (undefined8 *******)(lVar11 + (longlong)pppppppuVar9);
    }
    *pppppppuVar13 = (undefined8 ******)((longlong)*pppppppuVar13 + (longlong)ppppppuVar14);
    ppppppuVar2 = *pppppppuVar13;
    lVar11 = lVar11 + 8;
    pppppppuVar13 = pppppppuVar13 + 1;
    bVar26 = ppppppuVar2 < ppppppuVar14;
    ppppppuVar14 = (undefined8 ******)(ulonglong)(ppppppuVar2 < ppppppuVar14);
    uVar19 = uVar12;
    uVar18 = local_110;
  } while (bVar26);
LAB_1e5dd106cd6:
  iVar8 = 0;
  local_100 = (short)uVar18;
  goto LAB_1e5dd106ce3;
LAB_1e5dd106f1e:
  plVar4 = local_88;
  pppppppuVar10 = local_120;
  uVar19 = (ulonglong)uVar1;
  iVar6 = 0;
  if (local_88 != (longlong *)0x0) {
    if (local_88 != &local_80) {
      if ((short)local_d0 == 0) {
        if (*(ushort *)((longlong)local_88 + 10) != 0) {
          *(undefined2 *)(local_88 + 1) = 1;
          FUN_1e5dd16b110(*local_88,0,(ulonglong)*(ushort *)((longlong)local_88 + 10) << 3);
        }
        iVar6 = 0;
        pppppppuVar10 = local_120;
      }
      else {
        uVar12 = (ulonglong)(local_d0 & 0xffff);
        do {
          uVar21 = uVar12;
          uVar12 = uVar21 - 1;
          if (uVar12 == 0) break;
        } while (local_120[uVar12] == (undefined8 ******)0x0);
        *(undefined2 *)(local_88 + 1) = 1;
        if (*(ushort *)((longlong)local_88 + 10) < uVar21) {
          iVar6 = FUN_1e5dd108180(local_88,uVar21);
          pppppppuVar9 = local_128;
          pppppppuVar25 = local_118;
          pppppppuVar13 = local_130;
          uVar22 = local_138;
          uVar7 = local_134;
          if (iVar6 != 0) goto LAB_1e5dd107185;
        }
        else {
          FUN_1e5dd16b110(*local_88 + uVar21 * 8,0,
                          (*(ushort *)((longlong)local_88 + 10) - uVar21) * 8);
        }
        FUN_1e5dd16b4d0(*plVar4,pppppppuVar10,uVar21 * 8);
      }
    }
    *(short *)(plVar4 + 1) = *(short *)(local_a0 + 8) * *(short *)(local_c0 + 8);
    iVar8 = iVar6;
  }
  iVar6 = iVar8;
  ppppppplVar3 = local_98;
  lVar11 = local_c0;
  pppppppuVar9 = local_128;
  uVar22 = local_138;
  pppppppuVar25 = local_118;
  pppppppuVar13 = local_130;
  uVar7 = local_134;
  if (local_98 != (longlong *******)0x0) {
    uVar19 = (ulonglong)local_138;
    if (local_138 != 0) {
      FUN_1e5dd12a4a0(local_128,uVar19,local_b8);
    }
    iVar6 = 0;
    if ((undefined8 ********)ppppppplVar3 != &local_108) {
      if (uVar22 == 0) {
        if (*(ushort *)((longlong)ppppppplVar3 + 10) != 0) {
          *(undefined2 *)(ppppppplVar3 + 1) = 1;
          FUN_1e5dd16b110(*ppppppplVar3,0,(ulonglong)*(ushort *)((longlong)ppppppplVar3 + 10) << 3);
        }
      }
      else {
        do {
          uVar12 = uVar19;
          uVar19 = uVar12 - 1;
          if (uVar19 == 0) break;
        } while (pppppppuVar9[uVar19] == (undefined8 ******)0x0);
        *(undefined2 *)(ppppppplVar3 + 1) = *(undefined2 *)(lVar11 + 8);
        if (*(ushort *)((longlong)ppppppplVar3 + 10) < uVar12) {
          iVar6 = FUN_1e5dd108180(ppppppplVar3,uVar12);
          if (iVar6 != 0) {
            uVar19 = (ulonglong)local_136;
            pppppppuVar25 = local_118;
            pppppppuVar13 = local_130;
            uVar22 = local_138;
            uVar7 = local_134;
            goto LAB_1e5dd107185;
          }
        }
        else {
          FUN_1e5dd16b110(*ppppppplVar3 + uVar12,0,
                          (*(ushort *)((longlong)ppppppplVar3 + 10) - uVar12) * 8);
        }
        FUN_1e5dd16b4d0(*ppppppplVar3,pppppppuVar9,uVar12 * 8);
      }
    }
    local_f8 = &local_98;
    local_98 = (longlong *******)0x0;
    local_f0._0_2_ = 1;
    local_f0._2_2_ = 1;
    iVar8 = FUN_1e5dd1053e0(ppppppplVar3,&local_f8);
    uVar19 = (ulonglong)local_136;
    pppppppuVar25 = local_118;
    pppppppuVar13 = local_130;
    uVar22 = local_138;
    uVar7 = local_134;
    if (iVar8 == 0) {
      *(undefined2 *)(ppppppplVar3 + 1) = 1;
      uVar22 = local_138;
    }
  }
  goto LAB_1e5dd107185;
  while( true ) {
    *pppppppuVar10 = (undefined8 ******)((longlong)*pppppppuVar10 + (longlong)ppppppuVar14);
    ppppppuVar2 = *pppppppuVar10;
    lVar11 = lVar11 + 8;
    pppppppuVar10 = pppppppuVar10 + 1;
    bVar26 = ppppppuVar14 <= ppppppuVar2;
    ppppppuVar14 = (undefined8 ******)(ulonglong)(ppppppuVar2 < ppppppuVar14);
    pppppppuVar13 = local_118;
    uVar12 = uVar23;
    if (bVar26) break;
LAB_1e5dd105de0:
    uVar23 = uVar12 + 1;
    uVar21 = (ulonglong)uVar22;
    if (uVar21 <= uVar12) {
      if (10000 < uVar23) goto LAB_1e5dd105efc;
      if (uVar21 < uVar23) {
        pppppppuVar9 = (undefined8 *******)_calloc_base(uVar23,8);
        sVar5 = local_100;
        if (pppppppuVar9 == (undefined8 *******)0x0) goto LAB_1e5dd105ed2;
        if (local_128 != (undefined8 *******)0x0) {
          FUN_1e5dd16b4d0(pppppppuVar9,local_128,uVar21 * 8);
          FUN_1e5dd1016d0(local_128,uVar21 * 8);
        }
        uVar22 = (ushort)uVar23;
        local_138 = uVar22;
        local_128 = pppppppuVar9;
        local_108 = pppppppuVar9;
        uStack_fe = uVar22;
      }
      pppppppuVar10 = (undefined8 *******)(lVar11 + (longlong)pppppppuVar9);
    }
  }
LAB_1e5dd105e99:
  lVar11 = local_d8;
  sVar5 = (short)local_110;
  goto LAB_1e5dd105b24;
LAB_1e5dd105efc:
  iVar6 = -0x10;
  uVar19 = (ulonglong)local_136;
  pppppppuVar25 = local_118;
  pppppppuVar10 = local_120;
  pppppppuVar13 = local_130;
  uVar7 = local_134;
  goto LAB_1e5dd107185;
LAB_1e5dd105ead:
  uVar19 = (ulonglong)local_136;
  pppppppuVar9 = local_108;
  pppppppuVar25 = local_118;
  pppppppuVar10 = local_120;
  pppppppuVar13 = local_130;
  uVar22 = uStack_fe;
  uVar7 = local_134;
  goto LAB_1e5dd107185;
LAB_1e5dd105ed2:
  local_100 = sVar5;
  iVar6 = -0x10;
LAB_1e5dd105ed7:
  uVar19 = (ulonglong)local_136;
  pppppppuVar9 = local_128;
  pppppppuVar25 = local_118;
  pppppppuVar10 = local_120;
  pppppppuVar13 = local_130;
  uVar22 = local_138;
  uVar7 = local_134;
LAB_1e5dd107185:
  if (pppppppuVar9 != (undefined8 *******)0x0) {
    FUN_1e5dd1016d0(pppppppuVar9,(ulonglong)uVar22 << 3);
  }
  if (pppppppuVar25 != (undefined8 *******)0x0) {
    FUN_1e5dd1016d0(pppppppuVar25,uVar19 << 3);
  }
  if (pppppppuVar10 != (undefined8 *******)0x0) {
    FUN_1e5dd1016d0(pppppppuVar10,(ulonglong)(ushort)local_d0 << 3);
  }
  if (pppppppuVar13 != (undefined8 *******)0x0) {
    FUN_1e5dd1016d0(pppppppuVar13,(ulonglong)(uVar7 & 0xffff) << 3);
  }
  FUN_1e5dd1016b0(&local_70,0x18);
  return iVar6;
}

