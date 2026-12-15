/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc144f0
 * RVA: 0x144F0
 * Ghidra symbol: FUN_1e5dcc144f0
 * Signature: undefined FUN_1e5dcc144f0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc144f0(void)

{
  longlong lVar1;
  double *pdVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int *piVar15;
  int *piVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 *******pppppppuVar19;
  ulonglong *puVar20;
  longlong lVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 *******local_3188;
  undefined8 uStack_3180;
  ulonglong local_3178;
  ulonglong local_3170;
  ulonglong *local_3168;
  undefined8 uStack_3160;
  ulonglong local_3158;
  ulonglong uStack_3150;
  ulonglong local_3148;
  undefined8 uStack_3140;
  undefined1 local_3138 [16];
  ulonglong *local_3128;
  undefined8 local_3120;
  ulonglong local_3118;
  ulonglong *local_3110;
  undefined8 local_3108;
  ulonglong local_3100;
  undefined1 local_30f8 [16];
  undefined8 local_30e8;
  undefined8 local_30e0;
  float local_30d8;
  undefined4 uStack_30d4;
  undefined4 uStack_30d0;
  undefined4 uStack_30cc;
  undefined1 local_30c8;
  float local_30c4 [99];
  undefined4 local_2f38;
  undefined4 local_2f28;
  float local_2f18;
  
  local_3158 = 0xf;
  uStack_3150 = 0xf;
  local_3168 = (ulonglong *)0x636172746b636162;
  uStack_3160 = 0x736b6369745f6b;
  plVar6 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_30f8);
  DAT_1e5dd7813e8 = *(float *)(*plVar6 + 0x30);
  if (0xf < uStack_3150) {
    if ((0xfff < uStack_3150 + 1) && (0x1f < (longlong)local_3168 + (-8 - local_3168[-1]))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_3158 = 0;
  uStack_3150 = 0xf;
  local_3168 = (ulonglong *)((ulonglong)local_3168 & 0xffffffffffffff00);
  uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar6 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
  local_3138 = _DAT_1e5dd283920;
  local_3148 = 0x636172746b636162;
  uStack_3140 = 0x6b;
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_30f8);
  cVar3 = *(char *)(*plVar7 + 0x30);
  if (0xf < (ulonglong)local_3138._8_8_) {
    if ((0xfff < local_3138._8_8_ + 1) && (0x1f < (local_3148 - *(longlong *)(local_3148 - 8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_3138 = _DAT_1e5dd283890;
  local_3148 = local_3148 & 0xffffffffffffff00;
  if (cVar3 == '\0') {
    DAT_1e5dd7813e8 = 0.0;
  }
  if ((plVar6 == (longlong *)0x0) || (cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6), cVar3 == '\0')
     ) {
    puVar17 = (undefined8 *)&DAT_1e5dd3d4af0;
    do {
      FUN_1e5dcc12f60(puVar17);
      puVar17 = puVar17 + 5;
    } while (puVar17 != &DAT_1e5dd3d5f18);
  }
  else {
    iVar18 = 1;
    while (iVar18 <= *(int *)(DAT_1e5dd3ea8b8 + 0x1c)) {
      plVar6 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar18);
      if (plVar6 == (longlong *)0x0) {
LAB_1e5dcc14edd:
        if (0x80 < (ulonglong)(longlong)iVar18) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc15010();
        }
        FUN_1e5dcc12f60(&DAT_1e5dd3d4af0 + (longlong)iVar18 * 0x28);
        iVar18 = iVar18 + 1;
      }
      else {
        uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
        plVar7 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
        if (plVar6 == plVar7) goto LAB_1e5dcc14edd;
        plVar7 = (longlong *)(**(code **)(*plVar6 + 0x20))(plVar6);
        cVar3 = (**(code **)(*plVar7 + 0x40))(plVar7);
        if (((cVar3 != '\0') || (cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6), cVar3 == '\0')) ||
           (cVar3 = (**(code **)(*plVar6 + 0x420))(plVar6), cVar3 == '\0')) goto LAB_1e5dcc14edd;
        plVar7 = (longlong *)(**(code **)(*plVar6 + 0x20))(plVar6);
        if (plVar7 == (longlong *)0x0) {
          iVar5 = -1;
        }
        else {
          iVar5 = (**(code **)(*plVar7 + 0x48))(plVar7);
        }
        if ((&DAT_1e5dd4593d8)[(longlong)iVar5 * 0x100] != '\0') goto LAB_1e5dcc14edd;
        plVar7 = (longlong *)(**(code **)(*plVar6 + 0x20))(plVar6);
        if (plVar7 == (longlong *)0x0) {
          iVar5 = -1;
        }
        else {
          iVar5 = (**(code **)(*plVar7 + 0x48))(plVar7);
        }
        if (0x80 < (ulonglong)(longlong)iVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc15010();
        }
        lVar1 = (longlong)iVar5 * 0x28;
        puVar17 = (undefined8 *)(&DAT_1e5dd3d4af0 + lVar1);
        if (*(longlong *)(&DAT_1e5dd3d4b10 + lVar1) == 0) {
LAB_1e5dcc148c4:
          local_30e8 = 0;
          local_30e0 = 0;
          local_30d8 = 0.0;
          uStack_30d4 = 0;
          uStack_30d0 = 0;
          uStack_30cc = 0;
          local_30c8 = 0;
          puVar9 = (undefined8 *)(**(code **)(*plVar6 + 0x48))(plVar6);
          uStack_30d4 = (undefined4)*puVar9;
          uStack_30d0 = (undefined4)((ulonglong)*puVar9 >> 0x20);
          uStack_30cc = *(undefined4 *)(puVar9 + 1);
          lVar8 = FUN_1e5dcc06cb0(plVar6,"m_flSimulationTime");
          if (lVar8 == 0) {
            local_30e8 = 0;
          }
          else {
            local_30e8 = *(undefined8 *)(lVar8 + (longlong)plVar6);
          }
          local_30c8 = 0;
          FUN_1e5dcc07500(plVar6);
          FUN_1e5dcc06cb0(plVar6,"m_flSimulationTime");
          cVar3 = FUN_1e5dcc07160(plVar6,local_30c4);
          if (cVar3 != '\0') {
            plVar7 = (longlong *)(**(code **)(*plVar6 + 0x28))(plVar6);
            lVar8 = (**(code **)(*plVar7 + 0x48))(plVar7);
            if ((lVar8 != 0) &&
               (lVar8 = (**(code **)(*DAT_1e5dd3ea880 + 0xe0))(DAT_1e5dd3ea880,lVar8), lVar8 != 0))
            {
              lVar10 = FUN_1e5dcc06cb0(plVar6,"m_nHitboxSet");
              iVar5 = 0;
              if (lVar10 != 0) {
                iVar5 = *(int *)(lVar10 + (longlong)plVar6);
              }
              lVar10 = *(int *)(lVar8 + 0xb0) + lVar8 + (longlong)iVar5 * 0xc;
              uVar11 = 0;
              if (lVar10 != 0) {
                while (iVar5 = (int)uVar11, iVar5 < *(int *)(lVar10 + 4)) {
                  piVar16 = (int *)((longlong)*(int *)(lVar10 + 8) + (longlong)iVar5 * 0x44 + lVar10
                                   );
                  if ((piVar16 != (int *)0x0) &&
                     (piVar15 = (int *)(*(int *)(lVar8 + 0xa0) + lVar8 + (longlong)*piVar16 * 0xd8),
                     piVar15 != (int *)0x0)) {
                    local_3188 = (undefined8 *******)0x0;
                    uStack_3180 = 0;
                    local_3178 = 0;
                    local_3170 = 0;
                    lVar21 = -1;
                    do {
                      lVar21 = lVar21 + 1;
                    } while (*(char *)((longlong)piVar15 + lVar21 + *piVar15) != '\0');
                    FUN_1e5dcc0ca90(&local_3188);
                    if (local_3178 == 0) {
LAB_1e5dcc14a8d:
                      if (local_3170 < 0x10) goto LAB_1e5dcc14aca;
                      if (0xfff < local_3170 + 1) {
                        uVar11 = (longlong)local_3188 + (-8 - (longlong)local_3188[-1]);
joined_r0x01e5dcc14ce1:
                        if (0x1f < uVar11) {
                    /* WARNING: Subroutine does not return */
                          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                        }
                      }
                    }
                    else {
                      lVar21 = (longlong)*piVar16;
                      fVar24 = ((float)piVar16[5] + (float)piVar16[2]) * 0.5;
                      fVar25 = ((float)piVar16[6] + (float)piVar16[3]) * 0.5;
                      fVar23 = ((float)piVar16[7] + (float)piVar16[4]) * 0.5;
                      fVar27 = fVar25 * local_30c4[lVar21 * 0xc + 1] +
                               fVar24 * local_30c4[lVar21 * 0xc] +
                               fVar23 * local_30c4[lVar21 * 0xc + 2] + local_30c4[lVar21 * 0xc + 3];
                      fVar26 = fVar25 * local_30c4[lVar21 * 0xc + 5] +
                               fVar24 * local_30c4[lVar21 * 0xc + 4] +
                               fVar23 * local_30c4[lVar21 * 0xc + 6] + local_30c4[lVar21 * 0xc + 7];
                      fVar23 = fVar25 * local_30c4[lVar21 * 0xc + 9] +
                               fVar24 * local_30c4[lVar21 * 0xc + 8] +
                               fVar23 * local_30c4[lVar21 * 0xc + 10] +
                               local_30c4[lVar21 * 0xc + 0xb];
                      if (((fVar27 == 0.0) && (fVar26 == 0.0)) && (fVar23 == 0.0))
                      goto LAB_1e5dcc14a8d;
                      pppppppuVar19 = &local_3188;
                      if (0xf < local_3170) {
                        pppppppuVar19 = local_3188;
                      }
                      if (((local_3178 < 4) ||
                          (lVar21 = local_3178 + (longlong)pppppppuVar19,
                          lVar12 = thunk_FUN_1e5dd09f340(pppppppuVar19,lVar21), lVar12 == lVar21))
                         || (lVar12 - (longlong)pppppppuVar19 == -1)) {
                        pppppppuVar19 = &local_3188;
                        if (0xf < local_3170) {
                          pppppppuVar19 = local_3188;
                        }
                        if (((3 < local_3178) &&
                            (lVar21 = local_3178 + (longlong)pppppppuVar19,
                            lVar12 = thunk_FUN_1e5dd09f340(pppppppuVar19,lVar21), lVar12 != lVar21))
                           && (lVar12 - (longlong)pppppppuVar19 != -1)) goto LAB_1e5dcc14c4d;
                        local_30e0 = CONCAT44(local_2f28,local_2f38);
                        local_30d8 = local_2f18;
                      }
                      else {
LAB_1e5dcc14c4d:
                        local_30e0 = CONCAT44(fVar26,fVar27);
                        local_30d8 = fVar23;
                      }
                      if (local_3170 < 0x10) goto LAB_1e5dcc14aca;
                      if (0xfff < local_3170 + 1) {
                        uVar11 = (longlong)local_3188 + (-8 - (longlong)local_3188[-1]);
                        goto joined_r0x01e5dcc14ce1;
                      }
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
LAB_1e5dcc14aca:
                  uVar11 = (ulonglong)(iVar5 + 1);
                }
                dVar22 = (double)*(int *)(DAT_1e5dd3ea8b8 + 0x20) *
                         *(double *)(DAT_1e5dd3ea8b8 + 0x28) - 1.0;
                lVar8 = *(longlong *)(&DAT_1e5dd3d4b10 + lVar1);
                if (lVar8 != 0) {
                  do {
                    pdVar2 = *(double **)
                              (*(longlong *)(&DAT_1e5dd3d4af8 + lVar1) +
                              (*(longlong *)(&DAT_1e5dd3d4b08 + lVar1) + -1 + lVar8 &
                              *(longlong *)(&DAT_1e5dd3d4b00 + lVar1) - 1U) * 8);
                    if (dVar22 < *pdVar2 || dVar22 == *pdVar2) goto LAB_1e5dcc14d45;
                    lVar8 = lVar8 + -1;
                    *(longlong *)(&DAT_1e5dd3d4b10 + lVar1) = lVar8;
                  } while (lVar8 != 0);
                  *(undefined8 *)(&DAT_1e5dd3d4b08 + lVar1) = 0;
                }
LAB_1e5dcc14d45:
                if (*(ulonglong *)(&DAT_1e5dd3d4b00 + lVar1) <= lVar8 + 1U) {
                  FUN_1e5dcc151f0(puVar17);
                }
                uVar11 = *(ulonglong *)(&DAT_1e5dd3d4b00 + lVar1) - 1;
                uVar13 = uVar11 & *(ulonglong *)(&DAT_1e5dd3d4b08 + lVar1);
                *(ulonglong *)(&DAT_1e5dd3d4b08 + lVar1) = uVar13;
                if (uVar13 == 0) {
                  uVar13 = *(ulonglong *)(&DAT_1e5dd3d4b00 + lVar1);
                }
                uVar13 = uVar13 - 1;
                uVar11 = uVar13 & uVar11;
                if (*(longlong *)(*(longlong *)(&DAT_1e5dd3d4af8 + lVar1) + uVar11 * 8) == 0) {
                  lVar8 = FUN_1e5dd09bee4();
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  uVar14 = lVar8 + 0x27U & 0xffffffffffffffe0;
                  *(longlong *)(uVar14 - 8) = lVar8;
                  *(ulonglong *)(*(longlong *)(&DAT_1e5dd3d4af8 + lVar1) + uVar11 * 8) = uVar14;
                }
                FUN_1e5dd16b4d0(*(undefined8 *)
                                 (*(longlong *)(&DAT_1e5dd3d4af8 + lVar1) +
                                 (*(longlong *)(&DAT_1e5dd3d4b00 + lVar1) - 1U & uVar13) * 8),
                                &local_30e8,0x3028);
                *(ulonglong *)(&DAT_1e5dd3d4b08 + lVar1) = uVar13;
                uVar11 = *(longlong *)(&DAT_1e5dd3d4b10 + lVar1) + 1;
                *(ulonglong *)(&DAT_1e5dd3d4b10 + lVar1) = uVar11;
                lVar8 = DAT_1e5dd3ea8b8;
                do {
                  if ((uVar11 < 4) ||
                     (uVar11 <= (ulonglong)
                                (longlong)
                                (int)((double)DAT_1e5dd7813e8 / *(double *)(lVar8 + 0x28) + 0.5)))
                  goto LAB_1e5dcc14e2e;
                  uVar11 = uVar11 - 1;
                  *(ulonglong *)(&DAT_1e5dd3d4b10 + lVar1) = uVar11;
                } while (uVar11 != 0);
                *(undefined8 *)(&DAT_1e5dd3d4b08 + lVar1) = 0;
LAB_1e5dcc14e2e:
                uVar11 = *(ulonglong *)(&DAT_1e5dd3d4b08 + lVar1);
                puVar20 = (ulonglong *)*puVar17;
                while (uVar13 = uVar11,
                      uVar13 != *(longlong *)(&DAT_1e5dd3d4b10 + lVar1) +
                                *(longlong *)(&DAT_1e5dd3d4b08 + lVar1)) {
                  uVar11 = 0;
                  if (puVar20 != (ulonglong *)0x0) {
                    uVar11 = *puVar20;
                  }
                  puVar9 = *(undefined8 **)
                            (*(longlong *)(uVar11 + 8) +
                            (*(longlong *)(uVar11 + 0x10) - 1U & uVar13) * 8);
                  cVar3 = FUN_1e5dcc13740(puVar9,*puVar9,0);
                  uVar11 = uVar13 + 1;
                  if (cVar3 == '\0') {
                    local_3120 = 0;
                    local_3108 = 0;
                    local_3128 = puVar20;
                    local_3118 = uVar13 + 1;
                    local_3110 = puVar20;
                    local_3100 = uVar13;
                    FUN_1e5dcc15050(puVar17,&local_3168,&local_3110,&local_3128);
                    uVar11 = local_3158;
                    puVar20 = local_3168;
                  }
                }
              }
            }
          }
        }
        else {
          lVar8 = FUN_1e5dcc06cb0(plVar6,"m_flSimulationTime");
          if (lVar8 == 0) {
            dVar22 = 0.0;
          }
          else {
            dVar22 = *(double *)(lVar8 + (longlong)plVar6);
          }
          if (**(double **)
                (*(longlong *)(&DAT_1e5dd3d4af8 + lVar1) +
                (*(longlong *)(&DAT_1e5dd3d4b00 + lVar1) - 1U &
                *(ulonglong *)(&DAT_1e5dd3d4b08 + lVar1)) * 8) != dVar22) goto LAB_1e5dcc148c4;
        }
        iVar18 = iVar18 + 1;
      }
    }
  }
  return;
}

