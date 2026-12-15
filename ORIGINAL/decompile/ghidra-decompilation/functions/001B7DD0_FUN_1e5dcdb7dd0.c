/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb7dd0
 * RVA: 0x1B7DD0
 * Ghidra symbol: FUN_1e5dcdb7dd0
 * Signature: undefined FUN_1e5dcdb7dd0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined1 *
FUN_1e5dcdb7dd0(undefined8 param_1,longlong param_2,longlong *param_3,longlong *param_4,
               float *param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined8 *******pppppppuVar13;
  int iVar14;
  longlong lVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_268;
  float local_260;
  undefined8 local_258;
  float local_250;
  longlong local_248;
  undefined8 *******local_240;
  undefined8 uStack_238;
  ulonglong local_230;
  ulonglong local_228;
  longlong local_220 [5];
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined4 local_168;
  ulonglong local_160 [5];
  float local_138;
  float local_134;
  float local_130;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined1 local_108 [16];
  undefined1 local_f8 [192];
  
  iVar14 = 0;
  iVar4 = 0;
  if (param_2 == 0) {
    return &stack0x00000000;
  }
  local_1c0 = (char *)0x0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1c0 = (char *)FUN_1e5dcc108e0(0x20);
  local_1b0 = 0x17;
  uStack_1a8 = 0x1f;
  builtin_strncpy(local_1c0,"rage_bound_optimization",0x18);
  bVar1 = false;
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_220);
  if (*(char *)(*plVar6 + 0x30) != '\0') {
    local_160[2] = 8;
    local_160[3] = 0xf;
    local_160[0] = 0x766f665f65676172;
    local_160[1] = 0;
    bVar1 = true;
    plVar6 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_220);
    if ((*(float *)(*plVar6 + 0x30) != 180.0) &&
       (cVar3 = FUN_1e5dcdb2a60(param_3,param_2), cVar3 == '\0')) {
      bVar2 = true;
      goto LAB_1e5dcdb7f71;
    }
  }
  bVar2 = false;
LAB_1e5dcdb7f71:
  if (bVar1) {
    if (0xf < local_160[3]) {
      if ((0xfff < local_160[3] + 1) &&
         (0x1f < (local_160[0] - *(longlong *)(local_160[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_160[2] = 0;
    local_160[3] = 0xf;
    local_160[0] = local_160[0] & 0xffffffffffffff00;
  }
  if (0xf < uStack_1a8) {
    if ((0xfff < uStack_1a8 + 1) &&
       ((char *)0x1f < local_1c0 + (-8 - *(longlong *)(local_1c0 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar2) {
    plVar6 = (longlong *)(**(code **)(*param_3 + 0x28))(param_3);
    lVar7 = (**(code **)(*plVar6 + 0x48))(plVar6);
    if ((lVar7 != 0) &&
       (local_248 = (**(code **)(*DAT_1e5dd3ea880 + 0xe0))(DAT_1e5dd3ea880,lVar7), local_248 != 0))
    {
      lVar7 = FUN_1e5dcc06cb0(param_3,"m_nHitboxSet");
      if (lVar7 != 0) {
        iVar4 = *(int *)(lVar7 + (longlong)param_3);
      }
      lVar7 = *(int *)(local_248 + 0xb0) + local_248 + (longlong)iVar4 * 0xc;
      if (lVar7 != 0) {
        bVar1 = false;
        lVar15 = local_248;
        iVar4 = iVar14;
        while (iVar4 < *(int *)(lVar7 + 4)) {
          piVar12 = (int *)((longlong)*(int *)(lVar7 + 8) + (longlong)iVar4 * 0x44 + lVar7);
          if ((piVar12 == (int *)0x0) ||
             (piVar11 = (int *)((longlong)*piVar12 * 0xd8 + lVar15 +
                               (longlong)*(int *)(lVar15 + 0xa0)), piVar11 == (int *)0x0)) {
LAB_1e5dcdb8bf8:
            iVar4 = iVar4 + 1;
          }
          else {
            local_240 = (undefined8 *******)0x0;
            uStack_238 = 0;
            local_230 = 0;
            local_228 = 0;
            lVar15 = -1;
            do {
              lVar15 = lVar15 + 1;
            } while (*(char *)((longlong)piVar11 + lVar15 + *piVar11) != '\0');
            FUN_1e5dcc0ca90(&local_240);
            if (local_230 != 0) {
              lVar15 = (longlong)*piVar12;
              fVar22 = ((float)piVar12[5] + (float)piVar12[2]) * 0.5;
              fVar23 = ((float)piVar12[6] + (float)piVar12[3]) * 0.5;
              fVar21 = ((float)piVar12[7] + (float)piVar12[4]) * 0.5;
              fVar26 = fVar23 * *(float *)(param_2 + 0x28 + lVar15 * 0x30) +
                       fVar22 * *(float *)(param_2 + 0x24 + lVar15 * 0x30) +
                       fVar21 * *(float *)(param_2 + 0x2c + lVar15 * 0x30) +
                       *(float *)(param_2 + 0x30 + lVar15 * 0x30);
              fVar25 = fVar23 * *(float *)(param_2 + 0x38 + lVar15 * 0x30) +
                       fVar22 * *(float *)(param_2 + 0x34 + lVar15 * 0x30) +
                       fVar21 * *(float *)(param_2 + 0x3c + lVar15 * 0x30) +
                       *(float *)(param_2 + 0x40 + lVar15 * 0x30);
              fVar21 = fVar23 * *(float *)(param_2 + 0x48 + lVar15 * 0x30) +
                       fVar22 * *(float *)(param_2 + 0x44 + lVar15 * 0x30) +
                       fVar21 * *(float *)(param_2 + 0x4c + lVar15 * 0x30) +
                       *(float *)(param_2 + 0x50 + lVar15 * 0x30);
              if (((fVar26 != 0.0) || (fVar25 != 0.0)) || (fVar21 != 0.0)) {
                bVar1 = true;
                pfVar8 = (float *)(**(code **)(*param_4 + 0x48))(param_4);
                lVar15 = FUN_1e5dcc06cb0(param_4,"m_vecViewOffset[0]");
                if (lVar15 == 0) {
                  auVar17 = ZEXT816(0);
                  local_120 = 0.0;
                  lVar9 = 0;
                }
                else {
                  lVar9 = *(longlong *)(lVar15 + (longlong)param_4);
                  local_120 = *(float *)(lVar15 + 8 + (longlong)param_4);
                  auVar17._4_4_ = (undefined4)((ulonglong)lVar9 >> 0x20);
                  auVar17._0_4_ = auVar17._4_4_;
                  auVar17._8_4_ = auVar17._4_4_;
                  auVar17._12_4_ = auVar17._4_4_;
                  local_220[0] = lVar9;
                }
                local_128 = (float)lVar9 + *pfVar8;
                auVar18._4_12_ = auVar17._4_12_;
                auVar18._0_4_ = auVar17._0_4_ + pfVar8[1];
                local_120 = local_120 + pfVar8[2];
                local_138 = fVar26;
                local_134 = fVar25;
                local_130 = fVar21;
                local_124 = auVar18._0_4_;
                cVar3 = FUN_1e5dcdb7560(auVar18._0_8_,param_4,param_3,&local_128,&local_138,1);
                if (cVar3 != '\0') {
                  local_220[2] = 0xd;
                  local_220[3] = 0xf;
                  local_220[0] = 0x7469685f65676172;
                  local_220[1] = 0x7365786f62;
                  plVar6 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_108);
                  iVar5 = *(int *)(*plVar6 + 0x30);
                  if (0xf < (ulonglong)local_220[3]) {
                    if ((0xfff < local_220[3] + 1U) &&
                       (0x1f < (local_220[0] - *(longlong *)(local_220[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  if (iVar5 == 3) {
                    iVar5 = FUN_1e5dd0c241c();
                    iVar5 = iVar5 + (iVar5 / 3 + (iVar5 >> 0x1f) +
                                    (int)(((longlong)iVar5 / 3 + ((longlong)iVar5 >> 0x3f) &
                                          0xffffffffU) >> 0x1f)) * -3;
                  }
                  if (iVar5 == 0) {
                    pppppppuVar13 = &local_240;
                    if (0xf < local_228) {
                      pppppppuVar13 = local_240;
                    }
                    if (((local_230 < 4) ||
                        (lVar15 = local_230 + (longlong)pppppppuVar13,
                        lVar9 = thunk_FUN_1e5dd09f340(pppppppuVar13,lVar15), lVar9 == lVar15)) ||
                       (lVar9 - (longlong)pppppppuVar13 == -1)) {
                      pppppppuVar13 = &local_240;
                      if (0xf < local_228) {
                        pppppppuVar13 = local_240;
                      }
                      if (((local_230 < 4) ||
                          (lVar15 = local_230 + (longlong)pppppppuVar13,
                          lVar9 = thunk_FUN_1e5dd09f340(pppppppuVar13,lVar15), lVar9 == lVar15)) ||
                         (lVar9 - (longlong)pppppppuVar13 == -1)) goto LAB_1e5dcdb8bb7;
                    }
                    local_250 = 0.0;
                    if ((fVar26 - DAT_1e5dd3d4a44) * (fVar26 - DAT_1e5dd3d4a44) +
                        (fVar25 - DAT_1e5dd3d4a48) * (fVar25 - DAT_1e5dd3d4a48) < 0.0) {
                      FUN_1e5dd1695e0();
                    }
                    fVar22 = (float)FUN_1e5dd166610();
                    local_258 = CONCAT44(local_258._4_4_,fVar22 * 57.295776);
                    fVar22 = (float)FUN_1e5dd166610();
                    local_258 = CONCAT44(fVar22 * 57.295776,(float)local_258);
                    fVar16 = (float)FUN_1e5dcc063d0(&DAT_1e5dd3d4a74,&local_258);
                    local_220[2] = 8;
                    local_220[3] = 0xf;
                    local_220[0] = 0x766f665f65676172;
                    local_220[1] = 0;
                    plVar6 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_160);
                    fVar23 = *(float *)(*plVar6 + 0x30);
                    fVar22 = *(float *)(*plVar6 + 0x30);
                    if (0xf < (ulonglong)local_220[3]) {
                      if ((0xfff < local_220[3] + 1U) &&
                         (0x1f < (local_220[0] - *(longlong *)(local_220[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                      }
                      thunk_FUN_1e5dcd2e250();
                    }
                    if (fVar16 < fVar22 || fVar16 == fVar23) {
                      *(ulonglong *)param_5 = CONCAT44(fVar25,fVar26);
                      param_5[2] = fVar21;
                      if (0xf < local_228) {
                        FUN_1e5dcc11830(&local_240,local_240);
                      }
                      return (undefined1 *)0x1;
                    }
                  }
                  else if (iVar5 == 1) {
                    pppppppuVar13 = &local_240;
                    if (0xf < local_228) {
                      pppppppuVar13 = local_240;
                    }
                    if (((4 < local_230) &&
                        (lVar15 = local_230 + (longlong)pppppppuVar13,
                        lVar9 = thunk_FUN_1e5dd09f340(pppppppuVar13,lVar15), lVar9 != lVar15)) &&
                       (lVar9 - (longlong)pppppppuVar13 != -1)) {
                      local_260 = 0.0;
                      if ((fVar26 - DAT_1e5dd3d4a44) * (fVar26 - DAT_1e5dd3d4a44) +
                          (fVar25 - DAT_1e5dd3d4a48) * (fVar25 - DAT_1e5dd3d4a48) < 0.0) {
                        FUN_1e5dd1695e0();
                      }
                      fVar22 = (float)FUN_1e5dd166610();
                      local_268 = CONCAT44(local_268._4_4_,fVar22 * 57.295776);
                      fVar22 = (float)FUN_1e5dd166610();
                      local_268 = CONCAT44(fVar22 * 57.295776,(float)local_268);
                      local_1d0 = 0;
                      local_1c8 = 0;
                      local_1e0 = 0;
                      local_1d8 = 0;
                      local_170 = 0;
                      local_168 = 0;
                      local_180 = 0;
                      local_178 = 0;
                      FUN_1e5dcc06020(&DAT_1e5dd3d4a74,&local_1e0,&local_170,&local_180);
                      FUN_1e5dcc06020(&local_268,&local_1d0,&local_170);
                      fVar16 = (float)FUN_1e5dd166180();
                      local_220[2] = 8;
                      local_220[3] = 0xf;
                      local_220[0] = 0x766f665f65676172;
                      local_220[1] = 0;
                      plVar6 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_1c0);
                      fVar23 = *(float *)(*plVar6 + 0x30);
                      fVar22 = *(float *)(*plVar6 + 0x30);
                      FUN_1e5dcc10ce0(local_220);
                      if (fVar16 * 57.295776 < fVar22 || fVar16 * 57.295776 == fVar23) {
                        *(ulonglong *)param_5 = CONCAT44(fVar25,fVar26);
                        param_5[2] = fVar21;
                        if (0xf < local_228) {
                          FUN_1e5dcc11830(&local_240,local_240);
                        }
                        return (undefined1 *)0x1;
                      }
                    }
                  }
                  else if (iVar5 == 2) {
                    pppppppuVar13 = &local_240;
                    if (0xf < local_228) {
                      pppppppuVar13 = local_240;
                    }
                    if (((5 < local_230) &&
                        (lVar15 = local_230 + (longlong)pppppppuVar13,
                        lVar9 = thunk_FUN_1e5dd09f340(pppppppuVar13,lVar15), lVar9 != lVar15)) &&
                       (lVar9 - (longlong)pppppppuVar13 != -1)) {
                      local_110 = 0;
                      if ((fVar26 - DAT_1e5dd3d4a44) * (fVar26 - DAT_1e5dd3d4a44) +
                          (fVar25 - DAT_1e5dd3d4a48) * (fVar25 - DAT_1e5dd3d4a48) < 0.0) {
                        FUN_1e5dd1695e0();
                      }
                      local_118 = (float)FUN_1e5dd166610();
                      local_118 = local_118 * 57.295776;
                      local_114 = (float)FUN_1e5dd166610();
                      local_114 = local_114 * 57.295776;
                      local_1f0 = 0;
                      local_1e8 = 0;
                      local_220[4] = 0;
                      local_1f8 = 0;
                      local_190 = 0;
                      local_188 = 0;
                      local_1a0 = 0;
                      local_198 = 0;
                      FUN_1e5dcc06020(&DAT_1e5dd3d4a74,local_220 + 4,&local_190,&local_1a0);
                      FUN_1e5dcc06020(&local_118,&local_1f0,&local_190);
                      fVar16 = (float)FUN_1e5dd166180();
                      local_220[2] = 8;
                      local_220[3] = 0xf;
                      local_220[0] = 0x766f665f65676172;
                      local_220[1] = 0;
                      plVar6 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_f8);
                      fVar23 = *(float *)(*plVar6 + 0x30);
                      fVar22 = *(float *)(*plVar6 + 0x30);
                      if (0xf < (ulonglong)local_220[3]) {
                        if ((0xfff < local_220[3] + 1U) &&
                           (0x1f < (local_220[0] - *(longlong *)(local_220[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                        }
                        thunk_FUN_1e5dcd2e250();
                      }
                      if (fVar16 * 57.295776 < fVar22 || fVar16 * 57.295776 == fVar23) {
                        *(ulonglong *)param_5 = CONCAT44(fVar25,fVar26);
                        param_5[2] = fVar21;
                        if (0xf < local_228) {
                          FUN_1e5dcc11830(&local_240,local_240);
                        }
                        return (undefined1 *)0x1;
                      }
                    }
                  }
                }
LAB_1e5dcdb8bb7:
                lVar15 = local_248;
                if (0xf < local_228) {
                  if ((0xfff < local_228 + 1) &&
                     (0x1f < (ulonglong)((longlong)local_240 + (-8 - (longlong)local_240[-1]))))
                  goto LAB_1e5dcdb909d;
                  thunk_FUN_1e5dcd2e250();
                  lVar15 = local_248;
                }
                goto LAB_1e5dcdb8bf8;
              }
            }
            lVar15 = local_248;
            if (local_228 < 0x10) goto LAB_1e5dcdb8bf8;
            if ((0xfff < local_228 + 1) &&
               (0x1f < (ulonglong)((longlong)local_240 + (-8 - (longlong)local_240[-1])))) {
LAB_1e5dcdb909d:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
            iVar4 = iVar4 + 1;
            lVar15 = local_248;
          }
        }
        local_1b0 = 0xc;
        uStack_1a8 = 0xf;
        local_1c0 = (char *)0x7469685f65676172;
        uStack_1b8 = 0x6e616373;
        plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_160);
        cVar3 = *(char *)(*plVar6 + 0x30);
        if (0xf < uStack_1a8) {
          if ((0xfff < uStack_1a8 + 1) &&
             ((char *)0x1f < local_1c0 + (-8 - *(longlong *)(local_1c0 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (cVar3 != '\0') {
          for (; iVar14 < *(int *)(lVar7 + 4); iVar14 = iVar14 + 1) {
            piVar12 = (int *)((longlong)*(int *)(lVar7 + 8) + (longlong)iVar14 * 0x44 + lVar7);
            if ((piVar12 != (int *)0x0) &&
               (lVar15 = (longlong)*piVar12,
               lVar15 * 0xd8 + *(int *)(local_248 + 0xa0) + local_248 != 0)) {
              fVar22 = ((float)piVar12[5] + (float)piVar12[2]) * 0.5;
              fVar23 = ((float)piVar12[6] + (float)piVar12[3]) * 0.5;
              fVar21 = ((float)piVar12[7] + (float)piVar12[4]) * 0.5;
              fVar26 = fVar23 * *(float *)(param_2 + 0x28 + lVar15 * 0x30) +
                       fVar22 * *(float *)(param_2 + 0x24 + lVar15 * 0x30) +
                       fVar21 * *(float *)(param_2 + 0x2c + lVar15 * 0x30) +
                       *(float *)(param_2 + 0x30 + lVar15 * 0x30);
              fVar25 = fVar23 * *(float *)(param_2 + 0x38 + lVar15 * 0x30) +
                       fVar22 * *(float *)(param_2 + 0x34 + lVar15 * 0x30) +
                       fVar21 * *(float *)(param_2 + 0x3c + lVar15 * 0x30) +
                       *(float *)(param_2 + 0x40 + lVar15 * 0x30);
              fVar21 = fVar23 * *(float *)(param_2 + 0x48 + lVar15 * 0x30) +
                       fVar22 * *(float *)(param_2 + 0x44 + lVar15 * 0x30) +
                       fVar21 * *(float *)(param_2 + 0x4c + lVar15 * 0x30) +
                       *(float *)(param_2 + 0x50 + lVar15 * 0x30);
              if ((fVar26 != 0.0) || ((fVar25 != 0.0 || (fVar21 != 0.0)))) {
                bVar1 = true;
                pfVar8 = (float *)(**(code **)(*param_4 + 0x48))(param_4);
                lVar15 = FUN_1e5dcc06cb0(param_4,"m_vecViewOffset[0]");
                if (lVar15 == 0) {
                  auVar19 = ZEXT816(0);
                  local_260 = 0.0;
                  lVar9 = 0;
                }
                else {
                  lVar9 = *(longlong *)(lVar15 + (longlong)param_4);
                  local_260 = *(float *)(lVar15 + 8 + (longlong)param_4);
                  auVar19._4_4_ = (undefined4)((ulonglong)lVar9 >> 0x20);
                  auVar19._0_4_ = auVar19._4_4_;
                  auVar19._8_4_ = auVar19._4_4_;
                  auVar19._12_4_ = auVar19._4_4_;
                  local_220[0] = lVar9;
                }
                local_258 = CONCAT44(fVar25,fVar26);
                auVar20._4_12_ = auVar19._4_12_;
                auVar20._0_4_ = auVar19._0_4_ + pfVar8[1];
                local_268 = CONCAT44(auVar20._0_4_,(float)lVar9 + *pfVar8);
                local_260 = local_260 + pfVar8[2];
                local_250 = fVar21;
                cVar3 = FUN_1e5dcdb7560(auVar20._0_8_,param_4,param_3,&local_268,&local_258,1);
                if (cVar3 != '\0') {
                  *param_5 = fVar26;
                  param_5[1] = fVar25;
                  param_5[2] = fVar21;
                  return (undefined1 *)0x1;
                }
              }
            }
          }
        }
        if (!bVar1) {
          puVar10 = (undefined8 *)(**(code **)(*param_3 + 0x48))(param_3);
          local_258 = *puVar10;
          fVar21 = *(float *)(puVar10 + 1);
          lVar7 = FUN_1e5dcc06cb0(param_3,"m_vecMins");
          if (lVar7 == 0) {
            fVar25 = 0.0;
            fVar22 = 0.0;
            fVar23 = 0.0;
          }
          else {
            local_268 = *(undefined8 *)(lVar7 + (longlong)param_3);
            fVar22 = *(float *)(lVar7 + 8 + (longlong)param_3);
            fVar25 = (float)((ulonglong)local_268 >> 0x20);
            fVar23 = (float)local_268;
          }
          lVar7 = FUN_1e5dcc06cb0(param_3,"m_vecMaxs");
          if (lVar7 == 0) {
            fVar24 = 0.0;
            fVar26 = 0.0;
            fVar16 = 0.0;
          }
          else {
            local_268 = *(undefined8 *)(lVar7 + (longlong)param_3);
            fVar26 = *(float *)(lVar7 + 8 + (longlong)param_3);
            fVar24 = (float)((ulonglong)local_268 >> 0x20);
            fVar16 = (float)local_268;
          }
          fVar16 = (fVar16 + fVar23) * 0.5 + (float)local_258;
          fVar23 = (fVar24 + fVar25) * 0.5 + local_258._4_4_;
          fVar21 = (fVar26 + fVar22) * 0.5 + fVar21;
          puVar10 = (undefined8 *)FUN_1e5dcc07470(param_4,local_220);
          local_258 = CONCAT44(fVar23,fVar16);
          local_268 = *puVar10;
          local_260 = *(float *)(puVar10 + 1);
          local_250 = fVar21;
          cVar3 = FUN_1e5dcdb7560(local_268,param_4,param_3,&local_268,&local_258,1);
          if (cVar3 != '\0') {
            *param_5 = fVar16;
            param_5[1] = fVar23;
            param_5[2] = fVar21;
            return (undefined1 *)0x1;
          }
        }
      }
    }
  }
  return (undefined1 *)0x0;
}

