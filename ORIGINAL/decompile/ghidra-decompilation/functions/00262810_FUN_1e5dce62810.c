/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce62810
 * RVA: 0x262810
 * Ghidra symbol: FUN_1e5dce62810
 * Signature: undefined FUN_1e5dce62810(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce62810(ulonglong param_1,int param_2,int param_3)

{
  longlong *plVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *******pppppppuVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  char *******pppppppcVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  char *******pppppppcVar18;
  longlong lVar19;
  char *******pppppppcVar20;
  ulonglong uVar21;
  undefined8 local_res8;
  int local_res10;
  int local_res20;
  char ******local_118;
  undefined8 uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  int local_f8;
  longlong local_f0;
  undefined8 ******local_e8;
  undefined8 ******local_e0;
  undefined8 ******local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  longlong *local_b0;
  undefined8 ******local_a8;
  longlong local_98;
  longlong *plStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68;
  undefined8 local_60;
  longlong *local_58;
  undefined4 local_50;
  undefined1 local_4c;
  
  if ((DAT_1e5dd769e88 != DAT_1e5dd769e90) && (param_2 < param_3)) {
    uStack_d0 = 0;
    local_c8 = 0;
    local_c0 = 0xf;
    local_d8 = (undefined8 *******)0x0;
    local_98 = 0;
    plStack_90 = (longlong *)0x0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = (longlong *)0x0;
    local_50 = 0;
    local_4c = 1;
    uStack_110 = 0;
    uVar9 = 0xf;
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = (char ******)0x0;
    iVar5 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
    if (param_3 < iVar5) {
      iVar5 = param_3;
    }
    pppppppcVar18 = (char *******)local_118;
    local_res10 = param_2;
    local_res8 = param_1;
    local_res20 = 0;
    if (0 < iVar5) {
      local_res20 = iVar5;
    }
    for (; uVar10 = 0, local_f8 = local_res10, local_res10 < local_res20;
        local_res10 = local_res10 + 1) {
      plVar7 = (longlong *)(DAT_1e5dd769e88 + (longlong)local_res10 * 0x18);
      lVar19 = *(longlong *)(DAT_1e5dd769e88 + (longlong)local_res10 * 0x18);
      local_b0 = plVar7;
      if (lVar19 != plVar7[1]) {
        uVar9 = (plVar7[1] - lVar19 >> 2) * -0x5555555555555555;
        if (uVar9 < local_c8 || uVar9 - local_c8 == 0) {
          pppppppuVar6 = &local_d8;
          if (0xf < local_c0) {
            pppppppuVar6 = (undefined8 *******)local_d8;
          }
          local_c8 = uVar9;
          *(undefined1 *)((longlong)pppppppuVar6 + uVar9) = 0;
        }
        else {
          FUN_1e5dcc36b40(&local_d8,uVar9 - local_c8,0);
        }
        lVar19 = *plVar7;
        uVar9 = uVar10;
        if ((plVar7[1] - lVar19 >> 2) * -0x5555555555555555 != 0) {
          do {
            pppppppuVar6 = &local_d8;
            if (0xf < local_c0) {
              pppppppuVar6 = (undefined8 *******)local_d8;
            }
            *(undefined1 *)((longlong)pppppppuVar6 + uVar10) = *(undefined1 *)(lVar19 + uVar9);
            *(undefined4 *)(lVar19 + 4 + uVar9) = 0;
            uVar10 = uVar10 + 1;
            lVar19 = *plVar7;
            uVar9 = uVar9 + 0xc;
          } while (uVar10 < (ulonglong)((plVar7[1] - lVar19 >> 2) * -0x5555555555555555));
        }
        local_a8 = &local_d8;
        if (0xf < local_c0) {
          local_a8 = local_d8;
        }
        local_e0 = (undefined8 ******)(local_c8 + (longlong)local_a8);
        pppppppuVar6 = (undefined8 *******)local_a8;
        pppppppcVar18 = (char *******)local_118;
        uVar9 = uStack_100;
        while (pppppppuVar6 != (undefined8 *******)local_e0) {
          local_f0 = 0;
          local_e8 = (undefined8 *******)0x0;
          local_res8 = local_res8 & 0xffffffff00000000;
          bVar3 = false;
          lVar13 = DAT_1e5dd76a1b0;
          lVar19 = DAT_1e5dd76a1b8;
          if ((DAT_1e5dd76a188 == (code *)0x0) ||
             (cVar4 = (*DAT_1e5dd76a188)(pppppppuVar6,local_e0,&local_f0,&local_e8,&local_res8),
             lVar13 = DAT_1e5dd76a1b0, lVar19 = DAT_1e5dd76a1b8, cVar4 == '\0')) {
            while( true ) {
              if ((lVar13 == lVar19) || (0x8000 < (longlong)local_e0 - (longlong)pppppppuVar6))
              goto LAB_1e5dce62b44;
              cVar4 = FUN_1e5dce665b0(pppppppuVar6,local_e0);
              if (cVar4 != '\0') break;
              lVar13 = lVar13 + 0x18;
            }
            bVar3 = true;
            plVar7 = plStack_90;
            if (2 < (ulonglong)(((longlong)plStack_90 - local_98 >> 3) * -0x5555555555555555)) {
              plVar7 = (longlong *)(local_98 + 0x30);
            }
            local_f0 = *plVar7;
            local_e8 = (undefined8 ******)plVar7[1];
            local_res8 = CONCAT44(local_res8._4_4_,*(undefined4 *)(lVar13 + 0x10));
LAB_1e5dce62b44:
            if (bVar3) goto LAB_1e5dce62b56;
            pppppppuVar6 = (undefined8 *******)((longlong)pppppppuVar6 + 1);
            pppppppcVar18 = (char *******)local_118;
            uVar9 = uStack_100;
          }
          else {
LAB_1e5dce62b56:
            uVar10 = (longlong)local_e8 - local_f0;
            pppppppcVar18 = (char *******)local_118;
            uVar9 = uStack_100;
            local_b8 = uVar10;
            if ((int)local_res8 == 7) {
              FUN_1e5dcc2a700(&local_118,local_f0,uVar10);
              if (DAT_1e5dd76a1a8 == '\0') {
                pppppppcVar18 = &local_118;
                if (0xf < uStack_100) {
                  pppppppcVar18 = (char *******)local_118;
                }
                pppppppcVar20 = (char *******)((longlong)pppppppcVar18 + local_108);
                pppppppcVar14 = &local_118;
                if (0xf < uStack_100) {
                  pppppppcVar14 = (char *******)local_118;
                }
                uVar10 = local_b8;
                if (pppppppcVar14 != pppppppcVar20) {
                  lVar19 = (longlong)pppppppcVar18 - (longlong)pppppppcVar14;
                  do {
                    iVar5 = toupper((int)*(char *)pppppppcVar14);
                    *(char *)((longlong)pppppppcVar14 + lVar19) = (char)iVar5;
                    pppppppcVar14 = (char *******)((longlong)pppppppcVar14 + 1);
                    uVar10 = local_b8;
                  } while (pppppppcVar14 != pppppppcVar20);
                }
              }
              uVar9 = uStack_100;
              uVar17 = local_108;
              pppppppcVar18 = (char *******)local_118;
              uVar21 = 0;
              uVar16 = uVar21;
              if ((*(byte *)(*local_b0 + 8 + ((longlong)pppppppuVar6 - (longlong)local_a8) * 0xc) &
                  4) == 0) {
                pppppppcVar14 = &local_118;
                if (0xf < uStack_100) {
                  pppppppcVar14 = (char *******)local_118;
                }
                uVar8 = 0xcbf29ce484222325;
                uVar11 = uVar21;
                if (local_108 != 0) {
                  do {
                    uVar8 = (uVar8 ^ *(byte *)((longlong)pppppppcVar14 + uVar11)) * 0x100000001b3;
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < local_108);
                }
                uVar11 = *(ulonglong *)(DAT_1e5dd76a078 + 8 + (uVar8 & _DAT_1e5dd76a090) * 0x10);
                uVar15 = uVar21;
                if (uVar11 != DAT_1e5dd76a068) {
                  uVar8 = *(ulonglong *)(DAT_1e5dd76a078 + (uVar8 & _DAT_1e5dd76a090) * 0x10);
                  while( true ) {
                    puVar12 = (undefined8 *)(uVar11 + 0x10);
                    if (0xf < *(ulonglong *)(uVar11 + 0x28)) {
                      puVar12 = (undefined8 *)*puVar12;
                    }
                    pppppppcVar14 = &local_118;
                    if (0xf < uVar9) {
                      pppppppcVar14 = pppppppcVar18;
                    }
                    if (((uVar17 == *(ulonglong *)(uVar11 + 0x20)) &&
                        ((uVar15 = uVar11, uVar17 == 0 ||
                         (iVar5 = memcmp(pppppppcVar14,puVar12,uVar17), iVar5 == 0)))) ||
                       (uVar15 = uVar21, uVar11 == uVar8)) break;
                    uVar11 = *(ulonglong *)(uVar11 + 8);
                  }
                }
                if (uVar15 == 0) {
                  pppppppcVar14 = &local_118;
                  if (0xf < uVar9) {
                    pppppppcVar14 = pppppppcVar18;
                  }
                  uVar8 = 0xcbf29ce484222325;
                  uVar11 = uVar21;
                  if (uVar17 != 0) {
                    do {
                      uVar8 = (uVar8 ^ *(byte *)((longlong)pppppppcVar14 + uVar11)) * 0x100000001b3;
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < uVar17);
                  }
                  uVar11 = *(ulonglong *)(DAT_1e5dd76a0b8 + 8 + (uVar8 & _DAT_1e5dd76a0d0) * 0x10);
                  uVar15 = uVar21;
                  if (uVar11 != DAT_1e5dd76a0a8) {
                    uVar8 = *(ulonglong *)(DAT_1e5dd76a0b8 + (uVar8 & _DAT_1e5dd76a0d0) * 0x10);
                    while( true ) {
                      puVar12 = (undefined8 *)(uVar11 + 0x10);
                      if (0xf < *(ulonglong *)(uVar11 + 0x28)) {
                        puVar12 = (undefined8 *)*puVar12;
                      }
                      pppppppcVar14 = &local_118;
                      if (0xf < uVar9) {
                        pppppppcVar14 = pppppppcVar18;
                      }
                      if (((uVar17 == *(ulonglong *)(uVar11 + 0x20)) &&
                          ((uVar15 = uVar11, uVar17 == 0 ||
                           (iVar5 = memcmp(pppppppcVar14,puVar12,uVar17), iVar5 == 0)))) ||
                         (uVar15 = uVar21, uVar11 == uVar8)) break;
                      uVar11 = *(ulonglong *)(uVar11 + 8);
                    }
                  }
                  if (uVar15 == 0) {
                    pppppppcVar14 = &local_118;
                    if (0xf < uVar9) {
                      pppppppcVar14 = pppppppcVar18;
                    }
                    uVar8 = 0xcbf29ce484222325;
                    uVar11 = uVar21;
                    if (uVar17 != 0) {
                      do {
                        uVar8 = (uVar8 ^ *(byte *)((longlong)pppppppcVar14 + uVar11)) *
                                0x100000001b3;
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < uVar17);
                    }
                    uVar11 = *(ulonglong *)(DAT_1e5dd76a0f8 + 8 + (uVar8 & _DAT_1e5dd76a110) * 0x10)
                    ;
                    if (uVar11 != DAT_1e5dd76a0e8) {
                      uVar8 = *(ulonglong *)(DAT_1e5dd76a0f8 + (uVar8 & _DAT_1e5dd76a110) * 0x10);
                      while( true ) {
                        puVar12 = (undefined8 *)(uVar11 + 0x10);
                        if (0xf < *(ulonglong *)(uVar11 + 0x28)) {
                          puVar12 = (undefined8 *)*puVar12;
                        }
                        pppppppcVar14 = &local_118;
                        if (0xf < uVar9) {
                          pppppppcVar14 = pppppppcVar18;
                        }
                        if (((uVar17 == *(ulonglong *)(uVar11 + 0x20)) &&
                            ((uVar16 = uVar11, uVar17 == 0 ||
                             (iVar5 = memcmp(pppppppcVar14,puVar12,uVar17), iVar5 == 0)))) ||
                           (uVar16 = uVar21, uVar11 == uVar8)) break;
                        uVar11 = *(ulonglong *)(uVar11 + 8);
                      }
                    }
                    goto joined_r0x01e5dce62e64;
                  }
                  local_res8 = CONCAT44(local_res8._4_4_,8);
                }
                else {
                  local_res8 = CONCAT44(local_res8._4_4_,1);
                }
              }
              else {
                pppppppcVar14 = &local_118;
                if (0xf < uStack_100) {
                  pppppppcVar14 = (char *******)local_118;
                }
                uVar8 = 0xcbf29ce484222325;
                uVar11 = uVar21;
                if (local_108 != 0) {
                  do {
                    uVar8 = (uVar8 ^ *(byte *)((longlong)pppppppcVar14 + uVar11)) * 0x100000001b3;
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < local_108);
                }
                uVar11 = *(ulonglong *)(DAT_1e5dd76a0f8 + 8 + (uVar8 & _DAT_1e5dd76a110) * 0x10);
                if (uVar11 != DAT_1e5dd76a0e8) {
                  uVar8 = *(ulonglong *)(DAT_1e5dd76a0f8 + (uVar8 & _DAT_1e5dd76a110) * 0x10);
                  while( true ) {
                    puVar12 = (undefined8 *)(uVar11 + 0x10);
                    if (0xf < *(ulonglong *)(uVar11 + 0x28)) {
                      puVar12 = (undefined8 *)*puVar12;
                    }
                    pppppppcVar14 = &local_118;
                    if (0xf < uVar9) {
                      pppppppcVar14 = pppppppcVar18;
                    }
                    if (((uVar17 == *(ulonglong *)(uVar11 + 0x20)) &&
                        ((uVar16 = uVar11, uVar17 == 0 ||
                         (iVar5 = memcmp(pppppppcVar14,puVar12,uVar17), iVar5 == 0)))) ||
                       (uVar16 = uVar21, uVar11 == uVar8)) break;
                    uVar11 = *(ulonglong *)(uVar11 + 8);
                  }
                }
joined_r0x01e5dce62e64:
                if (uVar16 != 0) {
                  local_res8._4_4_ = (undefined4)(local_res8 >> 0x20);
                  local_res8 = CONCAT44(local_res8._4_4_,9);
                }
              }
            }
            uVar17 = 0;
            pppppppuVar6 = (undefined8 *******)local_e8;
            if (uVar10 != 0) {
              do {
                *(int *)(*local_b0 + 4 + ((uVar17 - (longlong)local_a8) + local_f0) * 0xc) =
                     (int)local_res8;
                uVar17 = uVar17 + 1;
                pppppppcVar18 = (char *******)local_118;
                uVar9 = uStack_100;
              } while (uVar17 < uVar10);
            }
          }
        }
      }
    }
    if (0xf < uVar9) {
      pppppppcVar14 = pppppppcVar18;
      if ((0xfff < uVar9 + 1) &&
         (pppppppcVar14 = (char *******)pppppppcVar18[-1],
         (char *)0x1f < (char *)((longlong)pppppppcVar18 + (-8 - (longlong)pppppppcVar14)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppcVar14);
    }
    plVar7 = local_58;
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = (char ******)((ulonglong)local_118 & 0xffffffffffffff00);
    if (local_58 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_58 + 1;
      lVar19 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar19 == 1) {
        (**(code **)*local_58)(local_58);
        LOCK();
        piVar2 = (int *)((longlong)plVar7 + 0xc);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
    FUN_1e5dcc389a0(&local_98);
    if (0xf < local_c0) {
      if ((0xfff < local_c0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

