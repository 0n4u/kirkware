/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc09a70
 * RVA: 0x9A70
 * Ghidra symbol: FUN_1e5dcc09a70
 * Signature: undefined FUN_1e5dcc09a70(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_1e5dcc09a70(undefined8 param_1,longlong *param_2,longlong *param_3,undefined8 *param_4,
               undefined8 param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined8 *******pppppppuVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  longlong local_3258 [2];
  undefined1 local_3248 [16];
  undefined8 local_3238;
  float local_3230;
  int local_3228;
  undefined8 local_3220;
  float local_3218;
  undefined8 *******local_3210;
  undefined8 uStack_3208;
  ulonglong local_3200;
  ulonglong local_31f8;
  undefined8 local_31e8;
  float local_31e0;
  undefined8 local_31d8;
  undefined4 local_31d0;
  undefined8 local_31c8;
  undefined4 local_31c0;
  undefined8 local_31b8;
  undefined4 local_31b0;
  undefined8 local_31a8;
  undefined4 local_31a0;
  undefined8 local_3198;
  float local_3190;
  undefined8 local_3188;
  undefined4 local_3180;
  undefined8 local_3178;
  undefined4 local_3170;
  undefined8 local_3168;
  undefined4 local_3160;
  undefined8 local_3158;
  undefined4 local_3150;
  float local_3148;
  float local_3144;
  float local_3140;
  float local_3138;
  float local_3134;
  float local_3130;
  undefined8 local_3128 [2];
  undefined1 local_3118 [16];
  undefined1 local_3108 [16];
  undefined1 local_30f8 [16];
  undefined1 local_30e8 [16];
  float local_30d8 [3116];
  
  local_3228 = 0;
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
  plVar4 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2);
  lVar5 = (**(code **)(*plVar4 + 0x48))(plVar4);
  if (lVar5 == 0) {
    return 0;
  }
  lVar5 = (**(code **)(*DAT_1e5dd3ea880 + 0xe0))(DAT_1e5dd3ea880,lVar5);
  if (lVar5 == 0) {
    return 0;
  }
  local_3220 = lVar5;
  FUN_1e5dcc07500(param_2);
  uVar16 = *(undefined8 *)(DAT_1e5dd3ea8b8 + 0x10);
  cVar2 = FUN_1e5dcc07160(param_2,local_30d8);
  if (cVar2 == '\0') {
    return 0;
  }
  lVar6 = FUN_1e5dcc06cb0(param_2,"m_nHitboxSet");
  iVar3 = 0;
  if (lVar6 != 0) {
    iVar3 = *(int *)(lVar6 + (longlong)param_2);
  }
  lVar6 = *(int *)(lVar5 + 0xb0) + lVar5 + (longlong)iVar3 * 0xc;
  if (lVar6 == 0) {
    return 0;
  }
  bVar1 = false;
  local_3228 = 0;
  while (local_3228 < *(int *)(lVar6 + 4)) {
    piVar10 = (int *)((longlong)*(int *)(lVar6 + 8) + (longlong)local_3228 * 0x44 + lVar6);
    if ((piVar10 == (int *)0x0) ||
       (piVar9 = (int *)(*(int *)(lVar5 + 0xa0) + lVar5 + (longlong)*piVar10 * 0xd8),
       piVar9 == (int *)0x0)) {
LAB_1e5dcc0a749:
      local_3228 = local_3228 + 1;
    }
    else {
      local_3210 = (undefined8 *******)0x0;
      uStack_3208 = 0;
      local_3200 = 0;
      local_31f8 = 0;
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (*(char *)((longlong)piVar9 + lVar12 + *piVar9) != '\0');
      FUN_1e5dcc0ca90(&local_3210);
      if (local_3200 != 0) {
        lVar12 = (longlong)*piVar10;
        fVar19 = ((float)piVar10[5] + (float)piVar10[2]) * 0.5;
        fVar18 = ((float)piVar10[6] + (float)piVar10[3]) * 0.5;
        fVar17 = ((float)piVar10[7] + (float)piVar10[4]) * 0.5;
        fVar21 = fVar18 * local_30d8[lVar12 * 0xc + 1] + fVar19 * local_30d8[lVar12 * 0xc] +
                 fVar17 * local_30d8[lVar12 * 0xc + 2] + local_30d8[lVar12 * 0xc + 3];
        fVar20 = fVar19 * local_30d8[lVar12 * 0xc + 4] + fVar18 * local_30d8[lVar12 * 0xc + 5] +
                 fVar17 * local_30d8[lVar12 * 0xc + 6] + local_30d8[lVar12 * 0xc + 7];
        fVar19 = fVar19 * local_30d8[lVar12 * 0xc + 8] + fVar18 * local_30d8[lVar12 * 0xc + 9] +
                 fVar17 * local_30d8[lVar12 * 0xc + 10] + local_30d8[lVar12 * 0xc + 0xb];
        if (((fVar21 != 0.0) || (fVar20 != 0.0)) || (fVar19 != 0.0)) {
          pfVar7 = (float *)(**(code **)(*param_3 + 0x48))
                                      (param_3,*(code **)(*param_3 + 0x48),
                                       fVar17 * local_30d8[lVar12 * 0xc + 10],
                                       fVar18 * local_30d8[lVar12 * 0xc + 9],uVar16);
          lVar5 = FUN_1e5dcc06cb0(param_3,"m_vecViewOffset[0]");
          if (lVar5 == 0) {
            local_3134 = 0.0;
            local_3130 = 0.0;
            uVar15 = 0;
          }
          else {
            uVar15 = *(undefined8 *)(lVar5 + (longlong)param_3);
            local_3130 = *(float *)(lVar5 + 8 + (longlong)param_3);
            local_3134 = (float)((ulonglong)uVar15 >> 0x20);
            local_3128[0] = uVar15;
          }
          local_3138 = (float)uVar15 + *pfVar7;
          local_3134 = local_3134 + pfVar7[1];
          local_3130 = local_3130 + pfVar7[2];
          local_3148 = fVar21;
          local_3144 = fVar20;
          local_3140 = fVar19;
          cVar2 = FUN_1e5dcc08f20(param_3,param_2,&local_3138);
          local_3248._8_8_ = 0xf;
          local_3248._0_8_ = 0xe;
          local_3258[0] = 0x69685f746967656c;
          local_3258[1] = 0x7365786f6274;
          plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_3108);
          iVar3 = *(int *)(*plVar4 + 0x30);
          if (0xf < (ulonglong)local_3248._8_8_) {
            if ((0xfff < local_3248._8_8_ + 1) &&
               (0x1f < (local_3258[0] - *(longlong *)(local_3258[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (iVar3 == 3) {
            iVar3 = FUN_1e5dd0c241c();
            iVar3 = iVar3 + (iVar3 / 3 + (iVar3 >> 0x1f) +
                            (int)(((longlong)iVar3 / 3 + ((longlong)iVar3 >> 0x3f) & 0xffffffffU) >>
                                 0x1f)) * -3;
          }
          if (iVar3 == 0) {
            pppppppuVar11 = &local_3210;
            if (0xf < local_31f8) {
              pppppppuVar11 = local_3210;
            }
            if (((local_3200 < 4) ||
                (lVar5 = (longlong)pppppppuVar11 + local_3200,
                lVar12 = thunk_FUN_1e5dd09f340(pppppppuVar11,lVar5), lVar12 == lVar5)) ||
               (lVar12 - (longlong)pppppppuVar11 == -1)) {
              pppppppuVar11 = &local_3210;
              if (0xf < local_31f8) {
                pppppppuVar11 = local_3210;
              }
              if (((local_3200 < 4) ||
                  (lVar5 = (longlong)pppppppuVar11 + local_3200,
                  lVar12 = thunk_FUN_1e5dd09f340(pppppppuVar11,lVar5), lVar12 == lVar5)) ||
                 (lVar12 - (longlong)pppppppuVar11 == -1)) goto LAB_1e5dcc0a710;
            }
            bVar1 = true;
            local_3230 = 0.0;
            if ((fVar21 - DAT_1e5dd3d4a44) * (fVar21 - DAT_1e5dd3d4a44) +
                (fVar20 - DAT_1e5dd3d4a48) * (fVar20 - DAT_1e5dd3d4a48) < 0.0) {
              FUN_1e5dd1695e0();
            }
            fVar17 = (float)FUN_1e5dd166610();
            local_3238 = CONCAT44(local_3238._4_4_,fVar17 * 57.295776);
            fVar17 = (float)FUN_1e5dd166610();
            local_3238 = CONCAT44(fVar17 * 57.295776,(float)local_3238);
            fVar13 = (float)FUN_1e5dcc063d0(param_5,&local_3238);
            local_3248._8_8_ = 0xf;
            local_3248._0_8_ = 9;
            local_3258[0] = 0x6f665f746967656c;
            local_3258[1] = 0x76;
            plVar4 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_3118);
            fVar18 = *(float *)(*plVar4 + 0x30);
            fVar17 = *(float *)(*plVar4 + 0x30);
            if (0xf < (ulonglong)local_3248._8_8_) {
              if ((0xfff < local_3248._8_8_ + 1) &&
                 (0x1f < (local_3258[0] - *(longlong *)(local_3258[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if ((fVar13 < fVar17 || fVar13 == fVar18) && (cVar2 != '\0')) {
              *param_4 = CONCAT44(fVar20,fVar21);
              *(float *)(param_4 + 1) = fVar19;
              if (0xf < local_31f8) {
                FUN_1e5dcc11830(&local_3210,local_3210);
              }
              return 1;
            }
          }
          else if (iVar3 == 1) {
            pppppppuVar11 = &local_3210;
            if (0xf < local_31f8) {
              pppppppuVar11 = local_3210;
            }
            if (((4 < local_3200) &&
                (lVar5 = (longlong)pppppppuVar11 + local_3200,
                lVar12 = thunk_FUN_1e5dd09f340(pppppppuVar11,lVar5), lVar12 != lVar5)) &&
               (lVar12 - (longlong)pppppppuVar11 != -1)) {
              bVar1 = true;
              local_31e0 = 0.0;
              if ((fVar21 - DAT_1e5dd3d4a44) * (fVar21 - DAT_1e5dd3d4a44) +
                  (fVar20 - DAT_1e5dd3d4a48) * (fVar20 - DAT_1e5dd3d4a48) < 0.0) {
                FUN_1e5dd1695e0();
              }
              fVar17 = (float)FUN_1e5dd166610();
              local_31e8 = CONCAT44(local_31e8._4_4_,fVar17 * 57.295776);
              fVar17 = (float)FUN_1e5dd166610();
              local_31e8 = CONCAT44(fVar17 * 57.295776,(undefined4)local_31e8);
              local_31a8 = 0;
              local_31a0 = 0;
              local_31b8 = 0;
              local_31b0 = 0;
              local_3158 = 0;
              local_3150 = 0;
              local_3168 = 0;
              local_3160 = 0;
              FUN_1e5dcc06020(param_5,&local_31b8,&local_3158,&local_3168);
              FUN_1e5dcc06020(&local_31e8,&local_31a8,&local_3158);
              fVar13 = (float)FUN_1e5dd166180();
              local_3248._8_8_ = 0xf;
              local_3248._0_8_ = 9;
              local_3258[0] = 0x6f665f746967656c;
              local_3258[1] = 0x76;
              plVar4 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_30e8,local_3258);
              fVar17 = *(float *)(*plVar4 + 0x30);
              fVar18 = *(float *)(*plVar4 + 0x30);
              if (0xf < (ulonglong)local_3248._8_8_) {
                FUN_1e5dcc11830(local_3258,local_3258[0]);
              }
              if ((fVar13 * 57.295776 < fVar18 || fVar13 * 57.295776 == fVar17) && (cVar2 != '\0'))
              {
                *param_4 = CONCAT44(fVar20,fVar21);
                *(float *)(param_4 + 1) = fVar19;
                if (0xf < local_31f8) {
                  FUN_1e5dcc11830(&local_3210,local_3210);
                }
                return 1;
              }
            }
          }
          else if (iVar3 == 2) {
            pppppppuVar11 = &local_3210;
            if (0xf < local_31f8) {
              pppppppuVar11 = local_3210;
            }
            if (((5 < local_3200) &&
                (lVar5 = (longlong)pppppppuVar11 + local_3200,
                lVar12 = thunk_FUN_1e5dd09f340(pppppppuVar11,lVar5), lVar12 != lVar5)) &&
               (lVar12 - (longlong)pppppppuVar11 != -1)) {
              bVar1 = true;
              local_3190 = 0.0;
              if ((fVar21 - DAT_1e5dd3d4a44) * (fVar21 - DAT_1e5dd3d4a44) +
                  (fVar20 - DAT_1e5dd3d4a48) * (fVar20 - DAT_1e5dd3d4a48) < 0.0) {
                FUN_1e5dd1695e0();
              }
              fVar17 = (float)FUN_1e5dd166610();
              local_3198 = CONCAT44(local_3198._4_4_,fVar17 * 57.295776);
              fVar17 = (float)FUN_1e5dd166610();
              local_3198 = CONCAT44(fVar17 * 57.295776,(undefined4)local_3198);
              local_31c8 = 0;
              local_31c0 = 0;
              local_31d8 = 0;
              local_31d0 = 0;
              local_3178 = 0;
              local_3170 = 0;
              local_3188 = 0;
              local_3180 = 0;
              FUN_1e5dcc06020(param_5,&local_31d8,&local_3178,&local_3188);
              FUN_1e5dcc06020(&local_3198,&local_31c8,&local_3178);
              fVar13 = (float)FUN_1e5dd166180();
              local_3248._8_8_ = 0xf;
              local_3248._0_8_ = 9;
              local_3258[0] = 0x6f665f746967656c;
              local_3258[1] = 0x76;
              plVar4 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_30f8);
              fVar18 = *(float *)(*plVar4 + 0x30);
              fVar17 = *(float *)(*plVar4 + 0x30);
              FUN_1e5dcc10ce0(local_3258);
              if ((fVar13 * 57.295776 < fVar17 || fVar13 * 57.295776 == fVar18) && (cVar2 != '\0'))
              {
                *param_4 = CONCAT44(fVar20,fVar21);
                *(float *)(param_4 + 1) = fVar19;
                if (0xf < local_31f8) {
                  FUN_1e5dcc11830(&local_3210,local_3210);
                }
                return 1;
              }
            }
          }
LAB_1e5dcc0a710:
          lVar5 = local_3220;
          if (0xf < local_31f8) {
            if ((0xfff < local_31f8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_3210 + (-8 - (longlong)local_3210[-1]))))
            goto LAB_1e5dcc0aed1;
            thunk_FUN_1e5dcd2e250();
            lVar5 = local_3220;
          }
          goto LAB_1e5dcc0a749;
        }
      }
      if (local_31f8 < 0x10) goto LAB_1e5dcc0a749;
      if ((0xfff < local_31f8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_3210 + (-8 - (longlong)local_3210[-1])))) {
LAB_1e5dcc0aed1:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
      local_3228 = local_3228 + 1;
    }
  }
  local_3248 = _DAT_1e5dd283960;
  local_3258[0] = 0x69685f746967656c;
  local_3258[1] = 0x6e61637374;
  local_3228 = 1;
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_3118);
  cVar2 = *(char *)(*plVar4 + 0x30);
  if (0xf < (ulonglong)local_3248._8_8_) {
    if ((0xfff < local_3248._8_8_ + 1) &&
       (0x1f < (local_3258[0] - *(longlong *)(local_3258[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar2 != '\0') {
    for (iVar3 = 0; iVar3 < *(int *)(lVar6 + 4); iVar3 = iVar3 + 1) {
      piVar10 = (int *)((longlong)*(int *)(lVar6 + 8) + (longlong)iVar3 * 0x44 + lVar6);
      if ((piVar10 != (int *)0x0) &&
         (lVar12 = (longlong)*piVar10, lVar12 * 0xd8 + *(int *)(lVar5 + 0xa0) + lVar5 != 0)) {
        fVar19 = ((float)piVar10[5] + (float)piVar10[2]) * 0.5;
        fVar18 = ((float)piVar10[6] + (float)piVar10[3]) * 0.5;
        fVar17 = ((float)piVar10[7] + (float)piVar10[4]) * 0.5;
        fVar21 = fVar18 * local_30d8[lVar12 * 0xc + 1] + fVar19 * local_30d8[lVar12 * 0xc] +
                 fVar17 * local_30d8[lVar12 * 0xc + 2] + local_30d8[lVar12 * 0xc + 3];
        fVar20 = fVar19 * local_30d8[lVar12 * 0xc + 4] + fVar18 * local_30d8[lVar12 * 0xc + 5] +
                 fVar17 * local_30d8[lVar12 * 0xc + 6] + local_30d8[lVar12 * 0xc + 7];
        fVar17 = fVar19 * local_30d8[lVar12 * 0xc + 8] + fVar18 * local_30d8[lVar12 * 0xc + 9] +
                 fVar17 * local_30d8[lVar12 * 0xc + 10] + local_30d8[lVar12 * 0xc + 0xb];
        if ((fVar21 != 0.0) || ((fVar20 != 0.0 || (fVar17 != 0.0)))) {
          local_3230 = 0.0;
          if ((fVar21 - DAT_1e5dd3d4a44) * (fVar21 - DAT_1e5dd3d4a44) +
              (fVar20 - DAT_1e5dd3d4a48) * (fVar20 - DAT_1e5dd3d4a48) < 0.0) {
            FUN_1e5dd1695e0();
          }
          fVar18 = (float)FUN_1e5dd166610();
          local_3238 = CONCAT44(local_3238._4_4_,fVar18 * 57.295776);
          fVar18 = (float)FUN_1e5dd166610();
          local_3238 = CONCAT44(fVar18 * 57.295776,(float)local_3238);
          fVar13 = (float)FUN_1e5dcc063d0(param_5,&local_3238);
          local_3248._8_8_ = 0xf;
          local_3248._0_8_ = 9;
          local_3258[0] = 0x6f665f746967656c;
          local_3258[1] = 0x76;
          plVar4 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_3118);
          fVar19 = *(float *)(*plVar4 + 0x30);
          fVar18 = *(float *)(*plVar4 + 0x30);
          if (0xf < (ulonglong)local_3248._8_8_) {
            if ((0xfff < local_3248._8_8_ + 1) &&
               (0x1f < (local_3258[0] - *(longlong *)(local_3258[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          lVar5 = local_3220;
          if (fVar13 < fVar18 || fVar13 == fVar19) {
            bVar1 = true;
            pfVar7 = (float *)(**(code **)(*param_3 + 0x48))(param_3);
            lVar5 = FUN_1e5dcc06cb0(param_3,"m_vecViewOffset[0]");
            if (lVar5 == 0) {
              fVar18 = 0.0;
              local_31e0 = 0.0;
              uVar16 = 0;
            }
            else {
              uVar16 = *(undefined8 *)(lVar5 + (longlong)param_3);
              local_31e0 = *(float *)(lVar5 + 8 + (longlong)param_3);
              fVar18 = (float)((ulonglong)uVar16 >> 0x20);
              local_3128[0] = uVar16;
            }
            local_3198 = CONCAT44(fVar20,fVar21);
            local_31e8 = CONCAT44(fVar18 + pfVar7[1],(float)uVar16 + *pfVar7);
            local_31e0 = local_31e0 + pfVar7[2];
            local_3190 = fVar17;
            cVar2 = FUN_1e5dcc08f20(param_3,param_2,&local_31e8);
            lVar5 = local_3220;
            if (cVar2 != '\0') {
              *param_4 = CONCAT44(fVar20,fVar21);
              *(float *)(param_4 + 1) = fVar17;
              return 1;
            }
          }
        }
      }
    }
  }
  if (bVar1) {
    return 0;
  }
  puVar8 = (undefined8 *)(**(code **)(*param_2 + 0x48))(param_2);
  local_3220 = *puVar8;
  local_3218 = *(float *)(puVar8 + 1);
  lVar5 = FUN_1e5dcc06cb0(param_2,"m_vecMins");
  if (lVar5 == 0) {
    fVar19 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
  }
  else {
    local_3238 = *(undefined8 *)(lVar5 + (longlong)param_2);
    fVar17 = *(float *)(lVar5 + 8 + (longlong)param_2);
    fVar19 = (float)((ulonglong)local_3238 >> 0x20);
    fVar18 = (float)local_3238;
  }
  lVar5 = FUN_1e5dcc06cb0(param_2,"m_vecMaxs");
  if (lVar5 == 0) {
    fVar13 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
  }
  else {
    local_3238 = *(undefined8 *)(lVar5 + (longlong)param_2);
    fVar20 = *(float *)(lVar5 + 8 + (longlong)param_2);
    fVar13 = (float)((ulonglong)local_3238 >> 0x20);
    fVar21 = (float)local_3238;
  }
  fVar18 = (float)local_3220 + (fVar21 + fVar18) * 0.5;
  fVar19 = local_3220._4_4_ + (fVar13 + fVar19) * 0.5;
  fVar17 = local_3218 + (fVar20 + fVar17) * 0.5;
  local_3230 = 0.0;
  local_3218 = fVar17;
  local_3220._0_4_ = fVar18;
  local_3220._4_4_ = fVar19;
  if ((fVar19 - DAT_1e5dd3d4a48) * (fVar19 - DAT_1e5dd3d4a48) +
      (fVar18 - DAT_1e5dd3d4a44) * (fVar18 - DAT_1e5dd3d4a44) < 0.0) {
    FUN_1e5dd1695e0();
  }
  fVar20 = (float)FUN_1e5dd166610();
  local_3238 = CONCAT44(local_3238._4_4_,fVar20 * 57.295776);
  fVar20 = (float)FUN_1e5dd166610();
  local_3238 = CONCAT44(fVar20 * 57.295776,(float)local_3238);
  fVar14 = (float)FUN_1e5dcc063d0(param_5,&local_3238);
  local_3248._8_8_ = 0xf;
  local_3248._0_8_ = 9;
  local_3258[0] = 0x6f665f746967656c;
  local_3258[1] = 0x76;
  local_3228 = 2;
  plVar4 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_3118);
  fVar20 = (float)local_3220;
  fVar21 = local_3220._4_4_;
  fVar13 = local_3218;
  if (fVar14 < *(float *)(*plVar4 + 0x30)) {
    puVar8 = (undefined8 *)FUN_1e5dcc07470(param_3,local_3128);
    local_3238 = CONCAT44(fVar19,fVar18);
    local_31e8 = *puVar8;
    local_31e0 = *(float *)(puVar8 + 1);
    local_3230 = fVar17;
    cVar2 = FUN_1e5dcc08f20(param_3,param_2);
    fVar20 = fVar18;
    fVar21 = fVar19;
    fVar13 = fVar17;
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_1e5dcc0adf1;
    }
  }
  bVar1 = false;
LAB_1e5dcc0adf1:
  if (0xf < (ulonglong)local_3248._8_8_) {
    if ((0xfff < local_3248._8_8_ + 1) &&
       (0x1f < (local_3258[0] - *(longlong *)(local_3258[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar1) {
                    /* WARNING: Read-only address (ram,0x01e5dd283960) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd283960) is written */
    return 0;
  }
  *param_4 = CONCAT44(fVar21,fVar20);
  *(float *)(param_4 + 1) = fVar13;
  return 1;
}

