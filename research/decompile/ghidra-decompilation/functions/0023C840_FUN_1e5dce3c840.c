/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3c840
 * RVA: 0x23C840
 * Ghidra symbol: FUN_1e5dce3c840
 * Signature: undefined FUN_1e5dce3c840(void)
 */

undefined1 FUN_1e5dce3c840(longlong param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  ulonglong *puVar6;
  float *pfVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  ulonglong local_res8;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  longlong *local_a8;
  longlong *plStack_a0;
  longlong *local_98;
  longlong *local_90;
  longlong lStack_88;
  longlong local_80;
  
  if (*(char *)(param_1 + 0x13) != '\0') {
    lVar13 = *(longlong *)(param_1 + 8);
    plVar9 = *(longlong **)(lVar13 + 0x2c0);
    for (plVar10 = *(longlong **)(lVar13 + 0x2b8); plVar10 != plVar9; plVar10 = plVar10 + 1) {
      *(undefined1 *)(*plVar10 + 0x11) = 0;
    }
    if (*(longlong *)(lVar13 + 0x2b8) != *(longlong *)(lVar13 + 0x2c0)) {
      *(longlong *)(lVar13 + 0x2c0) = *(longlong *)(lVar13 + 0x2b8);
    }
    puVar6 = *(ulonglong **)(param_1 + 0x30);
    for (puVar16 = *(ulonglong **)(param_1 + 0x28); puVar16 != puVar6; puVar16 = puVar16 + 1) {
      uVar17 = *puVar16;
      local_res8 = uVar17;
      FUN_1e5dcc4d040(*(longlong *)(param_1 + 8) + 0x2b8,&local_res8);
      *(undefined1 *)(uVar17 + 0x11) = 1;
    }
    if (*(longlong *)(param_1 + 0x28) != *(longlong *)(param_1 + 0x30)) {
      *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x28);
    }
    *(undefined1 *)(param_1 + 0x13) = 0;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0;
  }
  lVar13 = *(longlong *)(param_1 + 8);
  if ((*(char *)((longlong)*(int *)(lVar13 + 0x58) + 0xe50 + DAT_1e5dd3ea8c8) == '\0') ||
     (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + (longlong)*(int *)(lVar13 + 0x58) * 4) < 0.0)) {
    *(undefined1 *)(param_1 + 0x10) = 0;
    FUN_1e5dce39ae0(param_1 + 0x58,0x3e19999a);
    *(undefined1 *)(param_1 + 0x13) = 1;
    return 1;
  }
  fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0xe48);
  uVar3 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0xe4c);
  *(float *)(param_1 + 0x1c) = fVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  pfVar1 = (float *)(param_1 + 0x20);
  fVar19 = *(float *)(param_1 + 0x18);
  pfVar7 = (float *)(param_1 + 0x18);
  if (*pfVar1 <= fVar19 && fVar19 != *pfVar1) {
    pfVar7 = pfVar1;
  }
  fVar4 = *pfVar7;
  fVar20 = *(float *)(param_1 + 0x14);
  pfVar7 = (float *)(param_1 + 0x14);
  if (fVar2 < fVar20) {
    pfVar7 = (float *)(param_1 + 0x1c);
  }
  fVar5 = *pfVar7;
  if (fVar19 <= *pfVar1) {
    fVar19 = *pfVar1;
  }
  if (fVar20 <= fVar2) {
    fVar20 = fVar2;
  }
  if (fVar20 - fVar5 <= 0.0) {
    fVar20 = fVar5 + 1.0;
  }
  if (fVar19 - fVar4 <= 0.0) {
    fVar19 = fVar4 + 1.0;
  }
  local_a8 = (longlong *)0x0;
  plStack_a0 = (longlong *)0x0;
  local_98 = (longlong *)0x0;
  local_90 = (longlong *)0x0;
  lStack_88 = 0;
  local_80 = 0;
  local_b8 = fVar5;
  local_b4 = fVar4;
  local_b0 = fVar20;
  local_ac = fVar19;
  if (*(char *)(param_1 + 0x12) == '\0') {
    if ((fVar5 < fVar20) && (fVar4 < fVar19)) {
      lVar14 = *(longlong *)(lVar13 + 0x278);
      for (lVar13 = *(longlong *)(lVar13 + 0x270); lVar13 != lVar14; lVar13 = lVar13 + 0x10) {
        plVar9 = *(longlong **)(lVar13 + 8);
        if ((((((char)plVar9[2] != '\0') &&
              ((**(code **)(*plVar9 + 0x60))(plVar9,&local_b8), plVar10 = plStack_a0,
              local_b8 < local_b0)) && (local_b4 < local_ac)) &&
            ((fVar4 < local_ac && (local_b4 < fVar19)))) &&
           ((fVar5 < local_b0 && (local_b8 < fVar20)))) {
          if (plStack_a0 == local_98) {
            lVar15 = (longlong)plStack_a0 - (longlong)local_a8 >> 3;
            if (lVar15 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc21f50();
            }
            local_res8 = lVar15 + 1;
            uVar17 = (longlong)local_98 - (longlong)local_a8 >> 3;
            if (0x1fffffffffffffff - (uVar17 >> 1) < uVar17) {
              uVar18 = 0x1fffffffffffffff;
            }
            else {
              uVar17 = (uVar17 >> 1) + uVar17;
              uVar18 = local_res8;
              if (local_res8 <= uVar17) {
                uVar18 = uVar17;
              }
              if (0x1fffffffffffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05b10();
              }
            }
            plVar8 = (longlong *)FUN_1e5dcc108e0(uVar18 * 8);
            plVar8[lVar15] = (longlong)plVar9;
            plVar9 = plVar8;
            plVar11 = local_a8;
            if (plVar10 != plStack_a0) {
              FUN_1e5dd16b4d0(plVar8,local_a8,(longlong)plVar10 - (longlong)local_a8);
              plVar9 = plVar8 + lVar15 + 1;
              plVar11 = plVar10;
            }
            FUN_1e5dd16b4d0(plVar9,plVar11);
            if (local_a8 != (longlong *)0x0) {
              if ((0xfff < ((longlong)local_98 - (longlong)local_a8 & 0xfffffffffffffff8U)) &&
                 (0x1f < (ulonglong)((longlong)local_a8 + (-8 - local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            plStack_a0 = plVar8 + local_res8;
            local_98 = plVar8 + uVar18;
            local_a8 = plVar8;
          }
          else {
            *plStack_a0 = (longlong)plVar9;
            plStack_a0 = plStack_a0 + 1;
          }
        }
      }
    }
    plVar10 = local_a8;
    uVar17 = (longlong)plStack_a0 - (longlong)local_a8 >> 3;
    plVar9 = *(longlong **)(param_1 + 0x28);
    if ((ulonglong)(*(longlong *)(param_1 + 0x38) - (longlong)plVar9 >> 3) < uVar17) {
      FUN_1e5dce43030(param_1 + 0x28,uVar17);
      plVar11 = *(longlong **)(param_1 + 0x28);
      if (uVar17 != 0) {
        lVar13 = (longlong)plVar10 - (longlong)plVar11;
        do {
          *plVar11 = *(longlong *)(lVar13 + (longlong)plVar11);
          plVar11 = plVar11 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    else {
      plVar11 = *(longlong **)(param_1 + 0x30);
      uVar18 = (longlong)plVar11 - (longlong)plVar9 >> 3;
      if (uVar18 < uVar17) {
        if (plVar9 != plVar11) {
          do {
            *plVar9 = *plVar10;
            plVar9 = plVar9 + 1;
            plVar10 = plVar10 + 1;
            plVar11 = *(longlong **)(param_1 + 0x30);
          } while (plVar9 != plVar11);
        }
        lVar13 = uVar17 - uVar18;
        if (lVar13 != 0) {
          lVar14 = (longlong)plVar10 - (longlong)plVar11;
          do {
            *plVar11 = *(longlong *)(lVar14 + (longlong)plVar11);
            plVar11 = plVar11 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
      }
      else {
        plVar11 = plVar9 + uVar17;
        for (; uVar17 != 0; uVar17 = uVar17 - 1) {
          *plVar9 = *plVar10;
          plVar9 = plVar9 + 1;
          plVar10 = plVar10 + 1;
        }
      }
    }
    *(longlong **)(param_1 + 0x30) = plVar11;
    plVar9 = *(longlong **)(param_1 + 0x28);
    if (*(char *)(param_1 + 0x11) == '\0') {
      if (plVar9 != plVar11) {
        do {
          lVar13 = (**(code **)(*(longlong *)*plVar9 + 0x68))();
          if ((lVar13 != 0) && (*(int *)(lVar13 + 0x20) == 1)) break;
          plVar9 = plVar9 + 1;
        } while (plVar9 != plVar11);
        plVar10 = plVar9;
        if (plVar9 != plVar11) {
          while (plVar10 = plVar10 + 1, plVar10 != plVar11) {
            lVar13 = (**(code **)(*(longlong *)*plVar10 + 0x68))();
            if ((lVar13 == 0) || (*(int *)(lVar13 + 0x20) != 1)) {
              *plVar9 = *plVar10;
              plVar9 = plVar9 + 1;
            }
          }
        }
      }
    }
    else if (plVar9 != plVar11) {
      do {
        lVar13 = (**(code **)(*(longlong *)*plVar9 + 0x68))();
        if ((lVar13 == 0) || (*(int *)(lVar13 + 0x20) != 1)) break;
        plVar9 = plVar9 + 1;
      } while (plVar9 != plVar11);
      plVar10 = plVar9;
      if (plVar9 != plVar11) {
        while (plVar10 = plVar10 + 1, plVar10 != plVar11) {
          lVar13 = (**(code **)(*(longlong *)*plVar10 + 0x68))();
          if ((lVar13 != 0) && (*(int *)(lVar13 + 0x20) == 1)) {
            *plVar9 = *plVar10;
            plVar9 = plVar9 + 1;
          }
        }
      }
    }
    plVar10 = *(longlong **)(param_1 + 0x30);
    if (plVar9 != plVar10) {
      *(longlong **)(param_1 + 0x30) = plVar9;
      plVar10 = plVar9;
    }
  }
  else {
    FUN_1e5dce34df0(lVar13,&local_b8,&local_90);
    plVar11 = local_90;
    uVar17 = lStack_88 - (longlong)local_90 >> 3;
    plVar9 = *(longlong **)(param_1 + 0x28);
    if ((ulonglong)(*(longlong *)(param_1 + 0x38) - (longlong)plVar9 >> 3) < uVar17) {
      FUN_1e5dce43030(param_1 + 0x28,uVar17);
      plVar10 = *(longlong **)(param_1 + 0x28);
      if (uVar17 != 0) {
        lVar13 = (longlong)plVar11 - (longlong)plVar10;
        do {
          *plVar10 = *(longlong *)((longlong)plVar10 + lVar13);
          plVar10 = plVar10 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
        *(longlong **)(param_1 + 0x30) = plVar10;
        goto LAB_1e5dce3cea9;
      }
    }
    else {
      plVar10 = *(longlong **)(param_1 + 0x30);
      uVar18 = (longlong)plVar10 - (longlong)plVar9 >> 3;
      if (uVar18 < uVar17) {
        if (plVar9 != plVar10) {
          do {
            *plVar9 = *plVar11;
            plVar9 = plVar9 + 1;
            plVar11 = plVar11 + 1;
            plVar10 = *(longlong **)(param_1 + 0x30);
          } while (plVar9 != plVar10);
        }
        lVar13 = uVar17 - uVar18;
        if (lVar13 != 0) {
          lVar14 = (longlong)plVar11 - (longlong)plVar10;
          do {
            *plVar10 = *(longlong *)(lVar14 + (longlong)plVar10);
            plVar10 = plVar10 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
          *(longlong **)(param_1 + 0x30) = plVar10;
          goto LAB_1e5dce3cea9;
        }
      }
      else {
        plVar10 = plVar9 + uVar17;
        for (; uVar17 != 0; uVar17 = uVar17 - 1) {
          *plVar9 = *plVar11;
          plVar9 = plVar9 + 1;
          plVar11 = plVar11 + 1;
        }
      }
    }
    *(longlong **)(param_1 + 0x30) = plVar10;
  }
LAB_1e5dce3cea9:
  FUN_1e5dce40d80(param_1 + 0x28,plVar10,*(longlong *)(param_1 + 0x40),
                  *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40) >> 3);
  lVar13 = *(longlong *)(param_1 + 0x30);
  FUN_1e5dce42a20(*(longlong *)(param_1 + 0x28),lVar13,lVar13 - *(longlong *)(param_1 + 0x28) >> 3,0
                 );
  plVar9 = *(longlong **)(param_1 + 0x30);
  plVar10 = *(longlong **)(param_1 + 0x28);
  if (plVar10 != plVar9) {
    plVar11 = plVar10 + 1;
    do {
      plVar8 = plVar10;
      if (plVar11 == plVar9) goto LAB_1e5dce3cf4e;
      plVar12 = plVar11 + 1;
      lVar13 = *plVar11;
      plVar10 = plVar11;
      plVar11 = plVar12;
    } while (*plVar8 != lVar13);
    for (; plVar12 != plVar9; plVar12 = plVar12 + 1) {
      if (*plVar8 != *plVar12) {
        plVar8 = plVar8 + 1;
        *plVar8 = *plVar12;
      }
    }
    plVar8 = plVar8 + 1;
    if (plVar8 != plVar9) {
      lVar13 = *(longlong *)(param_1 + 0x30);
      FUN_1e5dd16b4d0(plVar8,plVar9);
      *(longlong *)(param_1 + 0x30) = (lVar13 - (longlong)plVar9) + (longlong)plVar8;
    }
  }
LAB_1e5dce3cf4e:
  if (local_90 != (longlong *)0x0) {
    if ((0xfff < (local_80 - (longlong)local_90 & 0xfffffffffffffff8U)) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    local_90 = (longlong *)0x0;
    lStack_88 = 0;
    local_80 = 0;
  }
  if (local_a8 != (longlong *)0x0) {
    if ((0xfff < ((longlong)local_98 - (longlong)local_a8 & 0xfffffffffffffff8U)) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return *(undefined1 *)(param_1 + 0x10);
}

