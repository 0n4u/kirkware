/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2c040
 * RVA: 0x2C040
 * Ghidra symbol: FUN_1e5dcc2c040
 * Signature: undefined FUN_1e5dcc2c040(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x01e5dcc2c149) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc2d18a) */

void FUN_1e5dcc2c040(longlong param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [12];
  bool bVar7;
  float *pfVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong lVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar27;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined8 in_stack_ffffffffffffeb78;
  undefined4 uVar38;
  undefined8 local_1460;
  uint uStack_142c;
  undefined8 local_1428 [2];
  undefined1 local_1418 [128];
  undefined1 local_1398 [128];
  undefined1 local_1318 [128];
  undefined1 local_1298 [128];
  undefined1 local_1218 [128];
  undefined1 local_1198 [128];
  undefined1 local_1118 [128];
  undefined1 local_1098 [128];
  undefined1 local_1018 [128];
  undefined1 local_f98 [128];
  undefined1 local_f18 [128];
  undefined1 local_e98 [320];
  undefined1 local_d58 [320];
  undefined1 local_c18 [320];
  undefined1 local_ad8 [320];
  undefined1 local_998 [320];
  undefined1 local_858 [320];
  undefined1 local_718 [320];
  undefined1 local_5d8 [320];
  undefined1 local_498 [320];
  undefined1 local_358 [320];
  undefined1 local_218 [480];
  
  pcVar14 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar14,"misc_net_cheat_heuristics",0x1a);
  plVar15 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1428);
  cVar9 = *(char *)(*plVar15 + 0x30);
  thunk_FUN_1e5dcd2e250();
  local_1460 = (ulonglong)pcVar14 & 0xffffffffffffff00;
  if ((((cVar9 != '\0') && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
      (DAT_1e5dd3ea8b8 != (float *)0x0)) && (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    iVar10 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    pfVar8 = DAT_1e5dd3ea8b8;
    fVar23 = (float)*(double *)(DAT_1e5dd3ea8b8 + 10);
    *(float *)(param_1 + 0x10) = fVar23;
    if ((0.0 < fVar23) && (fVar23 <= 0.2)) {
      fVar23 = *pfVar8;
      fVar3 = pfVar8[8];
      iVar11 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x30))();
      iVar18 = 0x7f;
      if (iVar11 + 1 < 0x7f) {
        iVar18 = iVar11 + 1;
      }
      iVar11 = 1;
      while( true ) {
        iVar21 = 0;
        fVar33 = 0.0;
        if (iVar18 < iVar11) break;
        if (((iVar11 == iVar10) ||
            (plVar15 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar11),
            plVar15 == (longlong *)0x0)) ||
           ((cVar9 = (**(code **)(*plVar15 + 0x420))(plVar15), cVar9 == '\0' ||
            (cVar9 = (**(code **)(*plVar15 + 0x418))(plVar15), cVar9 == '\0')))) {
LAB_1e5dcc2d12f:
          iVar11 = iVar11 + 1;
        }
        else {
          plVar16 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
          cVar9 = (**(code **)(*plVar16 + 0x40))(plVar16);
          if (cVar9 != '\0') goto LAB_1e5dcc2d12f;
          lVar19 = (longlong)iVar11 * 0x38;
          lVar17 = FUN_1e5dcc06cb0(plVar15,"m_flSimulationTime");
          if (lVar17 == 0) {
            uVar36 = 0;
            uVar37 = 0;
          }
          else {
            uVar36 = (undefined4)*(undefined8 *)((longlong)plVar15 + lVar17);
            uVar37 = (undefined4)((ulonglong)*(undefined8 *)((longlong)plVar15 + lVar17) >> 0x20);
          }
          lVar17 = FUN_1e5dcc06cb0(plVar15,"m_nTickBase");
          if (lVar17 != 0) {
            iVar21 = *(int *)((longlong)plVar15 + lVar17);
          }
          lVar17 = FUN_1e5dcc06cb0(plVar15,"m_angEyeAngles[0]");
          auVar28._8_8_ = extraout_XMM0_Qb;
          auVar28._0_8_ = extraout_XMM0_Qa;
          fVar35 = 0.0;
          if (lVar17 != 0) {
            local_1428[0] = *(undefined8 *)(lVar17 + (longlong)plVar15);
            fVar33 = (float)((ulonglong)local_1428[0] >> 0x20);
            auVar28._4_4_ = fVar33;
            auVar28._0_4_ = fVar33;
            auVar28._8_4_ = fVar33;
            auVar28._12_4_ = fVar33;
            fVar35 = (float)local_1428[0];
          }
          iVar20 = *(int *)(lVar19 + 0x24 + param_1);
          if (iVar20 < 0) {
            *(undefined4 *)(lVar19 + 0x28 + param_1) = 0;
LAB_1e5dcc2c35e:
            *(float *)(lVar19 + 0x24 + param_1) = fVar3;
            *(int *)(lVar19 + 0x20 + param_1) = iVar21;
            *(ulonglong *)(lVar19 + 0x18 + param_1) = CONCAT44(uVar37,uVar36);
            *(float *)(lVar19 + 0x40 + param_1) = fVar33;
            *(float *)(lVar19 + 0x44 + param_1) = fVar35;
            *(undefined4 *)(lVar19 + 0x34 + param_1) = 1;
            iVar11 = iVar11 + 1;
          }
          else {
            iVar20 = (int)fVar3 - iVar20;
            if (iVar20 < 1) goto LAB_1e5dcc2d12f;
            if (0x80 < iVar20) {
              auVar6._4_8_ = auVar28._8_8_;
              auVar6._0_4_ = local_1460._4_4_;
              auVar29._0_8_ = auVar6._0_8_ << 0x20;
              auVar29._8_4_ = 0;
              auVar29._12_4_ = 0xffffffff;
              local_1460 = 0;
              puVar1 = (undefined8 *)(lVar19 + 0x18 + param_1);
              *puVar1 = 0;
              puVar1[1] = auVar29._8_8_;
              puVar1 = (undefined8 *)(lVar19 + 0x28 + param_1);
              *puVar1 = 0;
              puVar1[1] = 0;
              puVar1 = (undefined8 *)(lVar19 + 0x38 + param_1);
              *puVar1 = 0;
              puVar1[1] = 0;
              *(ulonglong *)(lVar19 + 0x48 + param_1) = (ulonglong)uStack_142c << 0x20;
              goto LAB_1e5dcc2c35e;
            }
            iVar22 = 0x18;
            if (iVar20 < 0x18) {
              iVar22 = iVar20;
            }
            fVar32 = *(float *)(lVar19 + 0x30 + param_1) - (float)iVar22 * 0.14;
            if (fVar32 <= 0.0) {
              fVar32 = 0.0;
            }
            *(float *)(lVar19 + 0x30 + param_1) = fVar32;
            iVar22 = *(int *)(lVar19 + 0x3c + param_1);
            if (((0 < iVar22) && (DAT_1e5dd3ea8b8 != (float *)0x0)) &&
               (0x60 < (int)DAT_1e5dd3ea8b8[8] - iVar22)) {
              *(undefined4 *)(lVar19 + 0x38 + param_1) = 0;
            }
            if (1 < iVar20) {
              *(undefined4 *)(lVar19 + 0x48 + param_1) = 0;
              *(undefined4 *)(lVar19 + 0x28 + param_1) = 0;
            }
            piVar2 = (int *)(lVar19 + 0x34 + param_1);
            *piVar2 = *piVar2 + 1;
            dVar4 = (double)CONCAT44(uVar37,uVar36) - *(double *)(lVar19 + 0x18 + param_1);
            dVar5 = (double)*(float *)(param_1 + 0x10);
            iVar22 = iVar21 - *(int *)(lVar19 + 0x20 + param_1);
            if (((iVar20 != 1) || (dVar4 < dVar5 * 0.42)) || (dVar5 * 1.18 < dVar4)) {
              bVar7 = false;
            }
            else {
              bVar7 = true;
            }
            iVar12 = FUN_1e5dd0c6e20((1.0 / dVar5) * (double)CONCAT44(uVar37,uVar36));
            iVar13 = FUN_1e5dd0c6e20();
            uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
            iVar13 = iVar13 - iVar12;
            if (iVar20 == 1) {
              if ((0 < iVar13) && ((1 < iVar13 || (iVar22 < -1)))) {
                if (iVar13 < 3) {
                  fVar32 = 2.75;
                }
                else {
                  fVar32 = 5.5;
                }
                if (0x3f < *(int *)(lVar19 + 0x34 + param_1)) {
                  fVar32 = fVar32 + *(float *)(lVar19 + 0x30 + param_1);
                  fVar24 = 45.0;
                  if (fVar32 <= 45.0) {
                    fVar24 = fVar32;
                  }
                  *(float *)(lVar19 + 0x30 + param_1) = fVar24;
                  if (18.0 <= fVar24) {
                    if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                      *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                      FUN_1e5dcc2bc50(iVar11,local_1418);
                      in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                      uVar27 = FUN_1e5dcc2b4f0(local_e98,0x140,"[net] %s (%i): %s (score %.0f)",
                                               local_1418,in_stack_ffffffffffffeb78,
                                               "sim time regression",
                                               (double)*(float *)(lVar19 + 0x30 + param_1));
                      FUN_1e5dcc2be80(uVar27,local_e98);
                      fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                      if (7.0 <= fVar32) {
                        fVar32 = 7.0;
                      }
                      *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                    }
                    else {
                      fVar32 = 7.0;
                      if (fVar24 <= 7.0) {
                        fVar32 = fVar24;
                      }
                      *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                    }
                  }
                }
              }
LAB_1e5dcc2c631:
              uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
              if ((iVar22 < -6) && (0x3f < *(int *)(lVar19 + 0x34 + param_1))) {
                fVar24 = *(float *)(lVar19 + 0x30 + param_1) + 3.25;
                fVar32 = 45.0;
                if (fVar24 <= 45.0) {
                  fVar32 = fVar24;
                }
                *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                if (18.0 <= fVar32) {
                  if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                    *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                    FUN_1e5dcc2bc50(iVar11,local_1398);
                    in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                    uVar27 = FUN_1e5dcc2b4f0(local_d58,0x140,"[net] %s (%i): %s (score %.0f)",
                                             local_1398,in_stack_ffffffffffffeb78,
                                             "tickbase regression",
                                             (double)*(float *)(lVar19 + 0x30 + param_1));
                    FUN_1e5dcc2be80(uVar27,local_d58);
                    fVar24 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                    if (7.0 <= fVar24) {
                      fVar24 = 7.0;
                    }
                  }
                  else {
                    fVar24 = 7.0;
                    if (fVar32 <= 7.0) {
                      fVar24 = fVar32;
                    }
                  }
                  *(float *)(lVar19 + 0x30 + param_1) = fVar24;
                }
              }
            }
            else if (iVar20 < 3) goto LAB_1e5dcc2c631;
            uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
            if (((bVar7) && (iVar20 + 9 < iVar22)) && (0x3f < *(int *)(lVar19 + 0x34 + param_1))) {
              fVar24 = *(float *)(lVar19 + 0x30 + param_1) + 1.15;
              fVar32 = 45.0;
              if (fVar24 <= 45.0) {
                fVar32 = fVar24;
              }
              *(float *)(lVar19 + 0x30 + param_1) = fVar32;
              if (18.0 <= fVar32) {
                if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                  *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                  FUN_1e5dcc2bc50(iVar11,local_1318);
                  in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                  uVar27 = FUN_1e5dcc2b4f0(local_c18,0x140,"[net] %s (%i): %s (score %.0f)",
                                           local_1318,in_stack_ffffffffffffeb78,
                                           "tickbase burst vs observed ticks",
                                           (double)*(float *)(lVar19 + 0x30 + param_1));
                  FUN_1e5dcc2be80(uVar27,local_c18);
                  fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                  if (7.0 <= fVar32) {
                    fVar32 = 7.0;
                  }
                  *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                }
                else {
                  fVar24 = 7.0;
                  if (fVar32 <= 7.0) {
                    fVar24 = fVar32;
                  }
                  *(float *)(lVar19 + 0x30 + param_1) = fVar24;
                }
              }
            }
            uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
            if (iVar20 == 1) {
              iVar20 = *(int *)(lVar19 + 0x28 + param_1);
              if (ABS(dVar4) <= 5e-05 && ABS(dVar4) != 5e-05) {
                *(int *)(lVar19 + 0x28 + param_1) = iVar20 + 1;
              }
              else {
                if ((9 < iVar20) && (dVar5 * 2.85 < dVar4)) {
                  piVar2 = (int *)(lVar19 + 0x38 + param_1);
                  *piVar2 = *piVar2 + 1;
                  *(float *)(lVar19 + 0x3c + param_1) = fVar3;
                  if (0x3f < *(int *)(lVar19 + 0x34 + param_1)) {
                    fVar24 = *(float *)(lVar19 + 0x30 + param_1) + 0.65;
                    fVar32 = 45.0;
                    if (fVar24 <= 45.0) {
                      fVar32 = fVar24;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                    if (18.0 <= fVar32) {
                      if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                        *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                        FUN_1e5dcc2bc50(iVar11,local_1298);
                        in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                        uVar27 = FUN_1e5dcc2b4f0(local_ad8,0x140,"[net] %s (%i): %s (score %.0f)",
                                                 local_1298,in_stack_ffffffffffffeb78,
                                                 "sim hold then multi-tick jump",
                                                 (double)*(float *)(lVar19 + 0x30 + param_1));
                        FUN_1e5dcc2be80(uVar27,local_ad8);
                        fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                        if (7.0 <= fVar32) {
                          fVar32 = 7.0;
                        }
                        *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                      }
                      else {
                        fVar24 = 7.0;
                        if (fVar32 <= 7.0) {
                          fVar24 = fVar32;
                        }
                        *(float *)(lVar19 + 0x30 + param_1) = fVar24;
                      }
                    }
                  }
                  uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
                  if (0xb < *(int *)(lVar19 + 0x38 + param_1)) {
                    if (0x3f < *(int *)(lVar19 + 0x34 + param_1)) {
                      fVar24 = *(float *)(lVar19 + 0x30 + param_1) + 1.0;
                      fVar32 = 45.0;
                      if (fVar24 <= 45.0) {
                        fVar32 = fVar24;
                      }
                      *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                      if (18.0 <= fVar32) {
                        if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                          *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                          FUN_1e5dcc2bc50(iVar11,local_1218);
                          in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                          uVar27 = FUN_1e5dcc2b4f0(local_998,0x140,"[net] %s (%i): %s (score %.0f)",
                                                   local_1218,in_stack_ffffffffffffeb78,
                                                   "repeated lag-comp style jumps",
                                                   (double)*(float *)(lVar19 + 0x30 + param_1));
                          FUN_1e5dcc2be80(uVar27,local_998);
                          fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                          if (7.0 <= fVar32) {
                            fVar32 = 7.0;
                          }
                          *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                        }
                        else {
                          fVar24 = 7.0;
                          if (fVar32 <= 7.0) {
                            fVar24 = fVar32;
                          }
                          *(float *)(lVar19 + 0x30 + param_1) = fVar24;
                        }
                      }
                    }
                    *(undefined4 *)(lVar19 + 0x38 + param_1) = 0;
                  }
                }
                if (dVar5 * 0.28 <= ABS(dVar4) && ABS(dVar4) != dVar5 * 0.28) {
                  iVar20 = FUN_1e5dd0c6e20();
                  uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
                  if (2 < iVar20) {
                    iVar12 = -(iVar22 - iVar20);
                    if (iVar12 < 0) {
                      iVar12 = iVar22 - iVar20;
                    }
                    if ((6 < iVar12) && (0x3f < *(int *)(lVar19 + 0x34 + param_1))) {
                      fVar24 = *(float *)(lVar19 + 0x30 + param_1) + 0.85;
                      fVar32 = 45.0;
                      if (fVar24 <= 45.0) {
                        fVar32 = fVar24;
                      }
                      *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                      if (18.0 <= fVar32) {
                        if (fVar23 - *(float *)(lVar19 + 0x2c + param_1) < 8.0) {
                          fVar24 = 7.0;
                          if (fVar32 <= 7.0) {
                            fVar24 = fVar32;
                          }
                          *(float *)(lVar19 + 0x30 + param_1) = fVar24;
                          *(undefined4 *)(lVar19 + 0x28 + param_1) = 0;
                          goto LAB_1e5dcc2c829;
                        }
                        *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                        FUN_1e5dcc2bc50(iVar11,local_1198);
                        in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                        uVar27 = FUN_1e5dcc2b4f0(local_858,0x140,"[net] %s (%i): %s (score %.0f)",
                                                 local_1198,in_stack_ffffffffffffeb78,
                                                 "tickbase vs sim step mismatch",
                                                 (double)*(float *)(lVar19 + 0x30 + param_1));
                        FUN_1e5dcc2be80(uVar27,local_858);
                        fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                        if (7.0 <= fVar32) {
                          fVar32 = 7.0;
                        }
                        *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                      }
                    }
                  }
                }
                *(undefined4 *)(lVar19 + 0x28 + param_1) = 0;
              }
            }
LAB_1e5dcc2c829:
            if (bVar7) {
              auVar30._4_4_ = fVar33;
              auVar30._0_4_ = fVar33;
              auVar30._8_4_ = fVar33;
              auVar30._12_4_ = fVar33;
              auVar31._4_12_ = auVar30._4_12_;
              auVar31._0_4_ = (fVar33 - *(float *)(lVar19 + 0x40 + param_1)) + 180.0;
              fVar32 = (float)FUN_1e5dd167440(auVar31._0_8_,0x43b40000);
              if (fVar32 < 0.0) {
                fVar32 = fVar32 + 360.0;
              }
              fVar24 = ABS(fVar32 - 180.0);
              fVar32 = (float)FUN_1e5dd167440((fVar35 - *(float *)(lVar19 + 0x44 + param_1)) + 180.0
                                              ,0x43b40000);
              if (fVar32 < 0.0) {
                fVar32 = fVar32 + 360.0;
              }
              fVar34 = ABS(fVar32 - 180.0);
              fVar32 = fVar24 * fVar24 + fVar34 * fVar34;
              if (fVar32 < 0.0) {
                fVar32 = (float)FUN_1e5dd1695e0();
              }
              else {
                fVar32 = SQRT(fVar32);
              }
              uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
              if (fVar32 < 78.0) {
                if (fVar32 < 22.0) goto LAB_1e5dcc2cd10;
              }
              else {
                piVar2 = (int *)(lVar19 + 0x48 + param_1);
                *piVar2 = *piVar2 + 1;
                if (3 < *(int *)(lVar19 + 0x48 + param_1)) {
                  if (0x3f < *(int *)(lVar19 + 0x34 + param_1)) {
                    fVar25 = *(float *)(lVar19 + 0x30 + param_1) + 2.0;
                    fVar26 = 45.0;
                    if (fVar25 <= 45.0) {
                      fVar26 = fVar25;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar26;
                    if (18.0 <= fVar26) {
                      if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                        *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                        FUN_1e5dcc2bc50(iVar11,local_1118);
                        in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                        uVar27 = FUN_1e5dcc2b4f0(local_718,0x140,"[net] %s (%i): %s (score %.0f)",
                                                 local_1118,in_stack_ffffffffffffeb78,
                                                 "repeated sharp view snap",
                                                 (double)*(float *)(lVar19 + 0x30 + param_1));
                        FUN_1e5dcc2be80(uVar27,local_718);
                        fVar26 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                        if (7.0 <= fVar26) {
                          fVar26 = 7.0;
                        }
                        *(float *)(lVar19 + 0x30 + param_1) = fVar26;
                      }
                      else {
                        fVar25 = 7.0;
                        if (fVar26 <= 7.0) {
                          fVar25 = fVar26;
                        }
                        *(float *)(lVar19 + 0x30 + param_1) = fVar25;
                      }
                    }
                  }
LAB_1e5dcc2cd10:
                  *(undefined4 *)(lVar19 + 0x48 + param_1) = 0;
                }
              }
              uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
              if ((130.0 <= fVar32) && (0x3f < *(int *)(lVar19 + 0x34 + param_1))) {
                fVar26 = *(float *)(lVar19 + 0x30 + param_1) + 2.25;
                fVar32 = 45.0;
                if (fVar26 <= 45.0) {
                  fVar32 = fVar26;
                }
                *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                if (18.0 <= fVar32) {
                  if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                    *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                    FUN_1e5dcc2bc50(iVar11,local_1098);
                    in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                    uVar27 = FUN_1e5dcc2b4f0(local_5d8,0x140,"[net] %s (%i): %s (score %.0f)",
                                             local_1098,in_stack_ffffffffffffeb78,
                                             "extreme view delta one tick",
                                             (double)*(float *)(lVar19 + 0x30 + param_1));
                    FUN_1e5dcc2be80(uVar27,local_5d8);
                    fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                    if (7.0 <= fVar32) {
                      fVar32 = 7.0;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                  }
                  else {
                    fVar26 = 7.0;
                    if (fVar32 <= 7.0) {
                      fVar26 = fVar32;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar26;
                  }
                }
              }
              uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
              if (((100.0 <= fVar24) && (fVar34 <= 16.0)) &&
                 (0x3f < *(int *)(lVar19 + 0x34 + param_1))) {
                fVar26 = *(float *)(lVar19 + 0x30 + param_1) + 1.15;
                fVar32 = 45.0;
                if (fVar26 <= 45.0) {
                  fVar32 = fVar26;
                }
                *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                if (18.0 <= fVar32) {
                  if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                    *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                    FUN_1e5dcc2bc50(iVar11,local_1018);
                    in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                    uVar27 = FUN_1e5dcc2b4f0(local_498,0x140,"[net] %s (%i): %s (score %.0f)",
                                             local_1018,in_stack_ffffffffffffeb78,
                                             "isolated yaw flick",
                                             (double)*(float *)(lVar19 + 0x30 + param_1));
                    FUN_1e5dcc2be80(uVar27,local_498);
                    fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                    if (7.0 <= fVar32) {
                      fVar32 = 7.0;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                  }
                  else {
                    fVar26 = 7.0;
                    if (fVar32 <= 7.0) {
                      fVar26 = fVar32;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar26;
                  }
                }
              }
              uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
              if (((82.0 <= fVar34) && (fVar24 <= 12.0)) &&
                 (0x3f < *(int *)(lVar19 + 0x34 + param_1))) {
                fVar26 = *(float *)(lVar19 + 0x30 + param_1) + 1.15;
                fVar32 = 45.0;
                if (fVar26 <= 45.0) {
                  fVar32 = fVar26;
                }
                *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                if (18.0 <= fVar32) {
                  if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                    *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                    FUN_1e5dcc2bc50(iVar11,local_f98);
                    in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                    uVar27 = FUN_1e5dcc2b4f0(local_358,0x140,"[net] %s (%i): %s (score %.0f)",
                                             local_f98,in_stack_ffffffffffffeb78,
                                             "isolated pitch flick",
                                             (double)*(float *)(lVar19 + 0x30 + param_1));
                    FUN_1e5dcc2be80(uVar27,local_358);
                    fVar32 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                    if (7.0 <= fVar32) {
                      fVar32 = 7.0;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                  }
                  else {
                    fVar26 = 7.0;
                    if (fVar32 <= 7.0) {
                      fVar26 = fVar32;
                    }
                    *(float *)(lVar19 + 0x30 + param_1) = fVar26;
                  }
                }
              }
              uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffeb78 >> 0x20);
              if (((68.0 <= fVar24) && (56.0 <= fVar34)) &&
                 (0x3f < *(int *)(lVar19 + 0x34 + param_1))) {
                fVar24 = *(float *)(lVar19 + 0x30 + param_1) + 1.5;
                fVar32 = 45.0;
                if (fVar24 <= 45.0) {
                  fVar32 = fVar24;
                }
                *(float *)(lVar19 + 0x30 + param_1) = fVar32;
                if (18.0 <= fVar32) {
                  if (8.0 <= fVar23 - *(float *)(lVar19 + 0x2c + param_1)) {
                    *(float *)(lVar19 + 0x2c + param_1) = fVar23;
                    FUN_1e5dcc2bc50(iVar11,local_f18);
                    in_stack_ffffffffffffeb78 = CONCAT44(uVar38,iVar11);
                    uVar27 = FUN_1e5dcc2b4f0(local_218,0x140,"[net] %s (%i): %s (score %.0f)",
                                             local_f18,in_stack_ffffffffffffeb78,
                                             "dual-axis aim snap",
                                             (double)*(float *)(lVar19 + 0x30 + param_1));
                    FUN_1e5dcc2be80(uVar27,local_218);
                    fVar24 = *(float *)(lVar19 + 0x30 + param_1) * 0.35;
                    if (7.0 <= fVar24) {
                      fVar24 = 7.0;
                    }
                  }
                  else {
                    fVar24 = 7.0;
                    if (fVar32 <= 7.0) {
                      fVar24 = fVar32;
                    }
                  }
                  *(float *)(lVar19 + 0x30 + param_1) = fVar24;
                }
              }
            }
            *(ulonglong *)(lVar19 + 0x18 + param_1) = CONCAT44(uVar37,uVar36);
            *(int *)(lVar19 + 0x20 + param_1) = iVar21;
            *(float *)(lVar19 + 0x24 + param_1) = fVar3;
            *(float *)(lVar19 + 0x40 + param_1) = fVar33;
            *(float *)(lVar19 + 0x44 + param_1) = fVar35;
            iVar11 = iVar11 + 1;
          }
        }
      }
    }
  }
  return;
}

