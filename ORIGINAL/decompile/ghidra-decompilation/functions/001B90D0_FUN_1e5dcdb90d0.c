/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb90d0
 * RVA: 0x1B90D0
 * Ghidra symbol: FUN_1e5dcdb90d0
 * Signature: undefined FUN_1e5dcdb90d0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1e5dcdb90d0(undefined8 param_1,longlong *param_2,longlong *param_3,undefined8 *param_4)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  float *pfVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined8 *******pppppppuVar14;
  longlong lVar15;
  uint uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_res10;
  undefined8 local_31e8;
  float local_31e0;
  undefined8 local_31d8;
  float local_31d0;
  longlong local_31c8 [4];
  undefined1 local_31a8 [16];
  undefined1 local_3198 [16];
  undefined8 *******local_3188;
  undefined8 uStack_3180;
  ulonglong local_3178;
  ulonglong local_3170;
  undefined8 local_3168;
  float local_3160;
  undefined8 local_3158;
  undefined8 local_3148;
  float local_3140;
  ulonglong local_3138 [4];
  float local_3118;
  float local_3114;
  float local_3110;
  float local_3108;
  float local_3104;
  float local_3100;
  undefined1 local_30f8 [16];
  undefined1 local_30e8 [16];
  float local_30d8 [3112];
  
  plVar5 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2);
  lVar6 = (**(code **)(*plVar5 + 0x48))(plVar5);
  if (lVar6 == 0) {
    return 0;
  }
  lVar6 = (**(code **)(*DAT_1e5dd3ea880 + 0xe0))(DAT_1e5dd3ea880,lVar6);
  if (lVar6 == 0) {
    return 0;
  }
  local_31d8 = lVar6;
  FUN_1e5dcc07500(param_2);
  cVar4 = FUN_1e5dcc07160(param_2,local_30d8);
  if (cVar4 == '\0') {
    return 0;
  }
  local_31a8 = ZEXT816(0);
  local_3198 = ZEXT816(0);
  pcVar7 = (char *)FUN_1e5dcc108e0(0x20);
  local_31a8._0_8_ = pcVar7;
  local_3198._8_8_ = 0x1f;
  local_3198._0_8_ = 0x17;
  builtin_strncpy(pcVar7,"rage_bound_optimization",0x18);
  uVar16 = 1;
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_31c8);
  if (*(char *)(*plVar5 + 0x30) == '\0') {
LAB_1e5dcdb92d8:
    bVar2 = false;
  }
  else {
    local_3138[2] = 8;
    local_3138[3] = 0xf;
    local_3138[0] = 0x766f665f65676172;
    local_3138[1] = 0;
    uVar16 = 3;
    plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_31c8);
    if ((*(float *)(*plVar5 + 0x30) == 180.0) || (cVar4 = FUN_1e5dcdb2a60(param_2,0), cVar4 != '\0')
       ) goto LAB_1e5dcdb92d8;
    bVar2 = true;
  }
  if ((uVar16 & 2) != 0) {
    uVar16 = uVar16 & 0xfffffffd;
    if (0xf < local_3138[3]) {
      if ((0xfff < local_3138[3] + 1) &&
         (0x1f < (local_3138[0] - *(longlong *)(local_3138[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_3138[2] = 0;
    local_3138[3] = 0xf;
    local_3138[0] = local_3138[0] & 0xffffffffffffff00;
  }
  if ((uVar16 & 1) != 0) {
    uVar16 = uVar16 & 0xfffffffe;
    if (0xf < (ulonglong)local_3198._8_8_) {
      if ((0xfff < local_3198._8_8_ + 1) &&
         (0x1f < (local_31a8._0_8_ - *(longlong *)(local_31a8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  if (bVar2) {
    return 0;
  }
  lVar8 = FUN_1e5dcc06cb0(param_2,"m_nHitboxSet");
  iVar13 = 0;
  if (lVar8 != 0) {
    iVar13 = *(int *)(lVar8 + (longlong)param_2);
  }
  lVar8 = *(int *)(lVar6 + 0xb0) + lVar6 + (longlong)iVar13 * 0xc;
  if (lVar8 == 0) {
    return 0;
  }
  bVar2 = false;
  local_res10 = 0;
  if (0 < *(int *)(lVar8 + 4)) {
    local_3158 = 0;
    do {
      piVar12 = (int *)(local_3158 + (longlong)*(int *)(lVar8 + 8) + lVar8);
      if ((piVar12 != (int *)0x0) &&
         (piVar11 = (int *)((longlong)*piVar12 * 0xd8 + lVar6 + (longlong)*(int *)(lVar6 + 0xa0)),
         piVar11 != (int *)0x0)) {
        local_3188 = (undefined8 *******)0x0;
        uStack_3180 = 0;
        local_3178 = 0;
        local_3170 = 0;
        lVar15 = -1;
        do {
          lVar15 = lVar15 + 1;
        } while (*(char *)((longlong)piVar11 + lVar15 + *piVar11) != '\0');
        FUN_1e5dcc0ca90(&local_3188);
        if (local_3178 != 0) {
          lVar15 = (longlong)*piVar12;
          fVar22 = ((float)piVar12[5] + (float)piVar12[2]) * 0.5;
          fVar23 = ((float)piVar12[6] + (float)piVar12[3]) * 0.5;
          fVar21 = ((float)piVar12[7] + (float)piVar12[4]) * 0.5;
          fVar25 = fVar23 * local_30d8[lVar15 * 0xc + 1] + fVar22 * local_30d8[lVar15 * 0xc] +
                   fVar21 * local_30d8[lVar15 * 0xc + 2] + local_30d8[lVar15 * 0xc + 3];
          fVar24 = fVar23 * local_30d8[lVar15 * 0xc + 5] + fVar22 * local_30d8[lVar15 * 0xc + 4] +
                   fVar21 * local_30d8[lVar15 * 0xc + 6] + local_30d8[lVar15 * 0xc + 7];
          fVar21 = fVar23 * local_30d8[lVar15 * 0xc + 9] + fVar22 * local_30d8[lVar15 * 0xc + 8] +
                   fVar21 * local_30d8[lVar15 * 0xc + 10] + local_30d8[lVar15 * 0xc + 0xb];
          if (((fVar25 != 0.0) || (fVar24 != 0.0)) || (fVar21 != 0.0)) {
            pfVar9 = (float *)(**(code **)(*param_3 + 0x48))(param_3);
            lVar6 = FUN_1e5dcc06cb0(param_3,"m_vecViewOffset[0]");
            if (lVar6 == 0) {
              auVar18 = ZEXT816(0);
              local_3100 = 0.0;
              lVar15 = 0;
            }
            else {
              lVar15 = *(longlong *)(lVar6 + (longlong)param_3);
              local_3100 = *(float *)(lVar6 + 8 + (longlong)param_3);
              auVar18._4_4_ = (undefined4)((ulonglong)lVar15 >> 0x20);
              auVar18._0_4_ = auVar18._4_4_;
              auVar18._8_4_ = auVar18._4_4_;
              auVar18._12_4_ = auVar18._4_4_;
              local_31c8[0] = lVar15;
            }
            local_3108 = (float)lVar15 + *pfVar9;
            auVar19._4_12_ = auVar18._4_12_;
            auVar19._0_4_ = auVar18._0_4_ + pfVar9[1];
            local_3100 = local_3100 + pfVar9[2];
            local_3118 = fVar25;
            local_3114 = fVar24;
            local_3110 = fVar21;
            local_3104 = auVar19._0_4_;
            cVar4 = FUN_1e5dcdb7560(auVar19._0_8_,param_3,param_2,&local_3108,&local_3118,0);
            local_31c8[2] = 0xd;
            local_31c8[3] = 0xf;
            local_31c8[0] = 0x7469685f65676172;
            local_31c8[1] = 0x7365786f62;
            plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_30f8);
            iVar13 = *(int *)(*plVar5 + 0x30);
            if (0xf < (ulonglong)local_31c8[3]) {
              if ((0xfff < local_31c8[3] + 1U) &&
                 (0x1f < (local_31c8[0] - *(longlong *)(local_31c8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (iVar13 == 3) {
              iVar13 = FUN_1e5dd0c241c();
              iVar13 = iVar13 + (iVar13 / 3 + (iVar13 >> 0x1f) +
                                (int)(((longlong)iVar13 / 3 + ((longlong)iVar13 >> 0x3f) &
                                      0xffffffffU) >> 0x1f)) * -3;
            }
            if (iVar13 == 0) {
              pppppppuVar14 = &local_3188;
              if (0xf < local_3170) {
                pppppppuVar14 = local_3188;
              }
              if (((local_3178 < 4) ||
                  (lVar6 = (longlong)pppppppuVar14 + local_3178,
                  lVar15 = thunk_FUN_1e5dd09f340(pppppppuVar14,lVar6), lVar15 == lVar6)) ||
                 (lVar15 - (longlong)pppppppuVar14 == -1)) {
                pppppppuVar14 = &local_3188;
                if (0xf < local_3170) {
                  pppppppuVar14 = local_3188;
                }
                if (((local_3178 < 4) ||
                    (lVar6 = (longlong)pppppppuVar14 + local_3178,
                    lVar15 = thunk_FUN_1e5dd09f340(pppppppuVar14,lVar6), lVar15 == lVar6)) ||
                   (lVar15 - (longlong)pppppppuVar14 == -1)) goto LAB_1e5dcdb9b48;
              }
              local_31e0 = 0.0;
              if ((fVar25 - DAT_1e5dd3d4a44) * (fVar25 - DAT_1e5dd3d4a44) +
                  (fVar24 - DAT_1e5dd3d4a48) * (fVar24 - DAT_1e5dd3d4a48) < 0.0) {
                FUN_1e5dd1695e0();
              }
              fVar22 = (float)FUN_1e5dd166610();
              local_31e8 = CONCAT44(local_31e8._4_4_,fVar22 * 57.295776);
              fVar22 = (float)FUN_1e5dd166610();
              local_31e8 = CONCAT44(fVar22 * 57.295776,(float)local_31e8);
              fVar22 = (float)FUN_1e5dcc063d0(&DAT_1e5dd3d4a74,&local_31e8);
              local_31c8[2] = 8;
              local_31c8[3] = 0xf;
              local_31c8[0] = 0x766f665f65676172;
              local_31c8[1] = 0;
              plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_3138);
              bVar1 = *(float *)(*plVar5 + 0x30) <= fVar22 && fVar22 != *(float *)(*plVar5 + 0x30);
              if (0xf < (ulonglong)local_31c8[3]) {
                if ((0xfff < local_31c8[3] + 1U) &&
                   (0x1f < (local_31c8[0] - *(longlong *)(local_31c8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
LAB_1e5dcdb9b2d:
              bVar2 = true;
              if ((!bVar1) && (cVar4 != '\0')) {
                *param_4 = CONCAT44(fVar24,fVar25);
                *(float *)(param_4 + 1) = fVar21;
                if (0xf < local_3170) {
                  FUN_1e5dcc11830(&local_3188,local_3188);
                }
                return 1;
              }
            }
            else if (iVar13 == 1) {
              pppppppuVar14 = &local_3188;
              if (0xf < local_3170) {
                pppppppuVar14 = local_3188;
              }
              if (((4 < local_3178) &&
                  (lVar6 = (longlong)pppppppuVar14 + local_3178,
                  lVar15 = thunk_FUN_1e5dd09f340(pppppppuVar14,lVar6), lVar15 != lVar6)) &&
                 (lVar15 - (longlong)pppppppuVar14 != -1)) {
                local_3160 = 0.0;
                if ((fVar25 - DAT_1e5dd3d4a44) * (fVar25 - DAT_1e5dd3d4a44) +
                    (fVar24 - DAT_1e5dd3d4a48) * (fVar24 - DAT_1e5dd3d4a48) < 0.0) {
                  FUN_1e5dd1695e0();
                }
                fVar22 = (float)FUN_1e5dd166610();
                local_3168 = CONCAT44(local_3168._4_4_,fVar22 * 57.295776);
                fVar22 = (float)FUN_1e5dd166610();
                local_3168 = CONCAT44(fVar22 * 57.295776,(undefined4)local_3168);
                fVar22 = (float)FUN_1e5dcc063d0(&DAT_1e5dd3d4a74,&local_3168);
                local_31c8[2] = 8;
                local_31c8[3] = 0xf;
                local_31c8[0] = 0x766f665f65676172;
                local_31c8[1] = 0;
                plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_31a8);
                bVar1 = *(float *)(*plVar5 + 0x30) <= fVar22 && fVar22 != *(float *)(*plVar5 + 0x30)
                ;
                FUN_1e5dcc10ce0(local_31c8);
                goto LAB_1e5dcdb9b2d;
              }
            }
            else if (iVar13 == 2) {
              pppppppuVar14 = &local_3188;
              if (0xf < local_3170) {
                pppppppuVar14 = local_3188;
              }
              if (((5 < local_3178) &&
                  (lVar6 = (longlong)pppppppuVar14 + local_3178,
                  lVar15 = thunk_FUN_1e5dd09f340(pppppppuVar14,lVar6), lVar15 != lVar6)) &&
                 (lVar15 - (longlong)pppppppuVar14 != -1)) {
                local_3140 = 0.0;
                if ((fVar25 - DAT_1e5dd3d4a44) * (fVar25 - DAT_1e5dd3d4a44) +
                    (fVar24 - DAT_1e5dd3d4a48) * (fVar24 - DAT_1e5dd3d4a48) < 0.0) {
                  FUN_1e5dd1695e0();
                }
                fVar22 = (float)FUN_1e5dd166610();
                local_3148 = CONCAT44(local_3148._4_4_,fVar22 * 57.295776);
                fVar22 = (float)FUN_1e5dd166610();
                local_3148 = CONCAT44(fVar22 * 57.295776,(undefined4)local_3148);
                fVar22 = (float)FUN_1e5dcc063d0(&DAT_1e5dd3d4a74,&local_3148);
                local_31c8[2] = 8;
                local_31c8[3] = 0xf;
                local_31c8[0] = 0x766f665f65676172;
                local_31c8[1] = 0;
                plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_30e8);
                bVar1 = *(float *)(*plVar5 + 0x30) <= fVar22 && fVar22 != *(float *)(*plVar5 + 0x30)
                ;
                FUN_1e5dcc10ce0(local_31c8);
                goto LAB_1e5dcdb9b2d;
              }
            }
LAB_1e5dcdb9b48:
            lVar6 = local_31d8;
            if (0xf < local_3170) {
              if ((0xfff < local_3170 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_3188 + (-8 - (longlong)local_3188[-1]))))
              goto LAB_1e5dcdba31b;
              thunk_FUN_1e5dcd2e250();
              lVar6 = local_31d8;
            }
            goto LAB_1e5dcdb9b88;
          }
        }
        if (0xf < local_3170) {
          if ((0xfff < local_3170 + 1) &&
             (0x1f < (ulonglong)((longlong)local_3188 + (-8 - (longlong)local_3188[-1])))) {
LAB_1e5dcdba31b:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
LAB_1e5dcdb9b88:
      local_res10 = local_res10 + 1;
      local_3158 = local_3158 + 0x44;
    } while (local_res10 < *(int *)(lVar8 + 4));
  }
  local_3198 = _DAT_1e5dd283950;
  local_31a8._8_4_ = 0x6e616373;
  local_31a8._0_8_ = 0x7469685f65676172;
  local_31a8._12_4_ = 0;
  local_3158 = CONCAT44(local_3158._4_4_,uVar16) | 4;
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_3138);
  cVar4 = *(char *)(*plVar5 + 0x30);
  local_3158 = CONCAT44(local_3158._4_4_,uVar16);
  if (0xf < (ulonglong)local_3198._8_8_) {
    if ((0xfff < local_3198._8_8_ + 1) &&
       (0x1f < (local_31a8._0_8_ - *(longlong *)(local_31a8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((cVar4 != '\0') && (iVar13 = 0, 0 < *(int *)(lVar8 + 4))) {
    lVar6 = 0;
    do {
      piVar12 = (int *)(*(int *)(lVar8 + 8) + lVar6 + lVar8);
      if ((piVar12 != (int *)0x0) &&
         (lVar15 = (longlong)*piVar12, lVar15 * 0xd8 + *(int *)(local_31d8 + 0xa0) + local_31d8 != 0
         )) {
        fVar22 = ((float)piVar12[5] + (float)piVar12[2]) * 0.5;
        fVar23 = ((float)piVar12[6] + (float)piVar12[3]) * 0.5;
        fVar21 = ((float)piVar12[7] + (float)piVar12[4]) * 0.5;
        fVar25 = fVar23 * local_30d8[lVar15 * 0xc + 1] + fVar22 * local_30d8[lVar15 * 0xc] +
                 fVar21 * local_30d8[lVar15 * 0xc + 2] + local_30d8[lVar15 * 0xc + 3];
        fVar24 = fVar23 * local_30d8[lVar15 * 0xc + 5] + fVar22 * local_30d8[lVar15 * 0xc + 4] +
                 fVar21 * local_30d8[lVar15 * 0xc + 6] + local_30d8[lVar15 * 0xc + 7];
        fVar21 = fVar23 * local_30d8[lVar15 * 0xc + 9] + fVar22 * local_30d8[lVar15 * 0xc + 8] +
                 fVar21 * local_30d8[lVar15 * 0xc + 10] + local_30d8[lVar15 * 0xc + 0xb];
        if ((fVar25 != 0.0) || ((fVar24 != 0.0 || (fVar21 != 0.0)))) {
          local_31e0 = 0.0;
          if ((fVar24 - DAT_1e5dd3d4a48) * (fVar24 - DAT_1e5dd3d4a48) +
              (fVar25 - DAT_1e5dd3d4a44) * (fVar25 - DAT_1e5dd3d4a44) < 0.0) {
            FUN_1e5dd1695e0();
          }
          fVar22 = (float)FUN_1e5dd166610();
          local_31e8 = CONCAT44(local_31e8._4_4_,fVar22 * 57.295776);
          fVar22 = (float)FUN_1e5dd166610();
          local_31e8 = CONCAT44(fVar22 * 57.295776,(float)local_31e8);
          fVar17 = (float)FUN_1e5dcc063d0(&DAT_1e5dd3d4a74,&local_31e8);
          local_3198._8_8_ = 0xf;
          local_3198._0_8_ = 8;
          local_31a8._0_9_ = ZEXT89(0x766f665f65676172);
          local_31a8._9_7_ = 0;
          plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_3138);
          fVar23 = *(float *)(*plVar5 + 0x30);
          fVar22 = *(float *)(*plVar5 + 0x30);
          if (0xf < (ulonglong)local_3198._8_8_) {
            if ((0xfff < local_3198._8_8_ + 1) &&
               (0x1f < (local_31a8._0_8_ - *(longlong *)(local_31a8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (fVar17 < fVar22 || fVar17 == fVar23) {
            bVar2 = true;
            pfVar9 = (float *)(**(code **)(*param_3 + 0x48))(param_3);
            lVar15 = FUN_1e5dcc06cb0(param_3,"m_vecViewOffset[0]");
            if (lVar15 == 0) {
              fVar22 = 0.0;
              local_3160 = 0.0;
              lVar20 = 0;
            }
            else {
              lVar20 = *(longlong *)(lVar15 + (longlong)param_3);
              local_3160 = *(float *)(lVar15 + 8 + (longlong)param_3);
              fVar22 = (float)((ulonglong)lVar20 >> 0x20);
              local_31c8[0] = lVar20;
            }
            local_3148 = CONCAT44(fVar24,fVar25);
            local_3168 = CONCAT44(fVar22 + pfVar9[1],(float)lVar20 + *pfVar9);
            local_3160 = local_3160 + pfVar9[2];
            local_3140 = fVar21;
            cVar4 = FUN_1e5dcdb7560();
            if (cVar4 != '\0') {
              *param_4 = CONCAT44(fVar24,fVar25);
              *(float *)(param_4 + 1) = fVar21;
              return 1;
            }
          }
        }
      }
      iVar13 = iVar13 + 1;
      lVar6 = lVar6 + 0x44;
    } while (iVar13 < *(int *)(lVar8 + 4));
  }
  if (bVar2) {
    return 0;
  }
  puVar10 = (undefined8 *)(**(code **)(*param_2 + 0x48))(param_2);
  local_31d8 = *puVar10;
  local_31d0 = *(float *)(puVar10 + 1);
  lVar6 = FUN_1e5dcc06cb0(param_2,"m_vecMins");
  if (lVar6 == 0) {
    fVar23 = 0.0;
    fVar21 = 0.0;
    fVar22 = 0.0;
  }
  else {
    local_31e8 = *(undefined8 *)(lVar6 + (longlong)param_2);
    fVar21 = *(float *)(lVar6 + 8 + (longlong)param_2);
    fVar23 = (float)((ulonglong)local_31e8 >> 0x20);
    fVar22 = (float)local_31e8;
  }
  lVar6 = FUN_1e5dcc06cb0(param_2,"m_vecMaxs");
  if (lVar6 == 0) {
    fVar17 = 0.0;
    fVar24 = 0.0;
    fVar25 = 0.0;
  }
  else {
    local_31e8 = *(undefined8 *)(lVar6 + (longlong)param_2);
    fVar24 = *(float *)(lVar6 + 8 + (longlong)param_2);
    fVar17 = (float)((ulonglong)local_31e8 >> 0x20);
    fVar25 = (float)local_31e8;
  }
  fVar22 = (float)local_31d8 + (fVar25 + fVar22) * 0.5;
  local_31d8._4_4_ = local_31d8._4_4_ + (fVar17 + fVar23) * 0.5;
  local_31d8 = CONCAT44(local_31d8._4_4_,fVar22);
  local_31d0 = local_31d0 + (fVar24 + fVar21) * 0.5;
  local_31e0 = 0.0;
  fVar22 = fVar22 - DAT_1e5dd3d4a44;
  fVar21 = local_31d8._4_4_ - DAT_1e5dd3d4a48;
  if (fVar21 * fVar21 + fVar22 * fVar22 < 0.0) {
    FUN_1e5dd1695e0();
  }
  fVar21 = (float)FUN_1e5dd166610();
  local_31e8 = CONCAT44(local_31e8._4_4_,fVar21 * 57.295776);
  fVar21 = (float)FUN_1e5dd166610();
  local_31e8 = CONCAT44(fVar21 * 57.295776,(float)local_31e8);
  fVar22 = (float)FUN_1e5dcc063d0(&DAT_1e5dd3d4a74,&local_31e8);
  local_3198._8_8_ = 0xf;
  local_3198._0_8_ = 8;
  local_31a8._0_9_ = ZEXT89(0x766f665f65676172);
  local_31a8._9_7_ = 0;
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_3138);
  fVar21 = local_31d0;
  uVar3 = local_31d8;
  if (fVar22 < *(float *)(*plVar5 + 0x30)) {
    local_31e8 = local_31d8;
    local_31e0 = local_31d0;
    puVar10 = (undefined8 *)FUN_1e5dcc07470(param_3,local_31c8);
    local_3168 = *puVar10;
    local_3160 = *(float *)(puVar10 + 1);
    cVar4 = FUN_1e5dcdb7560(local_3168,param_3,param_2,&local_3168,&local_31e8,0);
    if (cVar4 != '\0') {
      bVar2 = true;
      goto LAB_1e5dcdba1e4;
    }
  }
  bVar2 = false;
LAB_1e5dcdba1e4:
  if (0xf < (ulonglong)local_3198._8_8_) {
    if ((0xfff < local_3198._8_8_ + 1) &&
       (0x1f < (local_31a8._0_8_ - *(longlong *)(local_31a8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar2) {
                    /* WARNING: Read-only address (ram,0x01e5dd283950) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd283950) is written */
    return 0;
  }
  *param_4 = uVar3;
  *(float *)(param_4 + 1) = fVar21;
  return 1;
}

