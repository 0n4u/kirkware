/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce87d30
 * RVA: 0x287D30
 * Ghidra symbol: FUN_1e5dce87d30
 * Signature: undefined FUN_1e5dce87d30(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dce87d30(int *param_1,undefined8 param_2,char param_3,char param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  int local_e8 [2];
  undefined8 *******local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  undefined8 *******local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 *******local_78;
  undefined8 *******local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  char local_40;
  undefined8 local_38 [2];
  
  uVar12 = 0;
  if (DAT_1e5dd76c700 == (longlong *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  local_48 = param_2;
  local_40 = param_3;
  if (((param_4 == '\0') && ((char)param_1[4] != '\0')) && (param_1[5] == 200)) {
    local_e8[0] = 0;
    cVar5 = (**(code **)(*DAT_1e5dd76c700 + 0x58))(DAT_1e5dd76c700,*param_1,local_e8);
    if ((cVar5 != '\0') && (local_e8[0] - 1U < 0x400000)) {
      uStack_b8 = 0;
      local_b0 = 0;
      local_a8 = 0xf;
      local_c0 = (undefined8 *******)0x0;
      if (local_e8[0] == 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
        local_c0._0_1_ = 0;
        local_b0 = 0;
      }
      else {
        FUN_1e5dcc36b40(&local_c0,local_e8[0],0);
      }
      cVar5 = (**(code **)(*DAT_1e5dd76c700 + 0x60))(DAT_1e5dd76c700,*param_1);
      if (cVar5 == '\0') {
        FUN_1e5dce88350(&local_48);
        (**(code **)(*DAT_1e5dd76c700 + 0x70))(DAT_1e5dd76c700,*param_1);
      }
      else {
        uVar14 = (**(code **)(*DAT_1e5dd76c700 + 0x70))(DAT_1e5dd76c700,*param_1);
        if (param_3 == '\0') {
          FUN_1e5dce87ac0(&local_c0,param_2);
        }
        else {
          local_80 = param_2;
          plVar7 = (longlong *)FUN_1e5dcee6950(uVar14,local_38);
          lVar4 = *plVar7;
          if (local_b0 == 0) {
            uStack_98 = 0;
            local_90 = 0;
            uStack_88 = 0xf;
            local_a0 = (undefined8 *)0x0;
            local_68 = 0;
          }
          else {
            uStack_d8 = 0;
            local_d0 = 0;
            local_c8 = 0xf;
            local_e0 = (undefined8 *******)0x0;
            if (local_b0 == 0) {
              local_d0 = local_b0;
                    /* WARNING: Ignoring partial resolution of indirect */
              local_e0._0_1_ = 0;
            }
            else {
              FUN_1e5dcc36b40(&local_e0);
            }
            uVar11 = uVar12;
            if (local_b0 != 0) {
              do {
                pppppppuVar9 = &local_c0;
                if (0xf < local_a8) {
                  pppppppuVar9 = local_c0;
                }
                iVar6 = tolower((uint)*(byte *)((longlong)pppppppuVar9 + uVar11));
                pppppppuVar9 = &local_e0;
                if (0xf < local_c8) {
                  pppppppuVar9 = local_e0;
                }
                *(char *)((longlong)pppppppuVar9 + uVar11) = (char)iVar6;
                uVar11 = uVar11 + 1;
              } while (uVar11 < local_b0);
            }
            local_78 = &local_e0;
            local_70 = &local_c0;
            uVar11 = uVar12;
            while( true ) {
              pppppppuVar9 = &local_e0;
              if (0xf < local_c8) {
                pppppppuVar9 = local_e0;
              }
              if (((local_d0 < 0xd) || (local_d0 - 0xd < uVar11)) ||
                 ((lVar2 = local_d0 + (longlong)pppppppuVar9,
                  lVar8 = thunk_FUN_1e5dd09f340((longlong)pppppppuVar9 + uVar11,lVar2),
                  lVar8 == lVar2 || (lVar8 - (longlong)pppppppuVar9 == -1)))) goto LAB_1e5dce88150;
              FUN_1e5dce87640(&local_78,&local_68);
              if (local_58 != 0) break;
              uVar11 = (lVar8 - (longlong)pppppppuVar9) + 1;
              if (0xf < uStack_50) {
                if ((0xfff < uStack_50 + 1) &&
                   (0x1f < (CONCAT44(uStack_64,local_68) -
                           *(longlong *)(CONCAT44(uStack_64,local_68) + -8)) - 8U))
                goto LAB_1e5dce88337;
                thunk_FUN_1e5dcd2e250();
              }
            }
LAB_1e5dce87fef:
            local_a0 = (undefined8 *)CONCAT44(uStack_64,local_68);
            uStack_98 = CONCAT44(uStack_5c,uStack_60);
            local_90 = local_58;
            uStack_88 = uStack_50;
            if (0xf < local_c8) {
              if ((0xfff < local_c8 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
LAB_1e5dce8830d:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
LAB_1e5dce88036:
              local_68 = thunk_FUN_1e5dcd2e250();
            }
          }
LAB_1e5dce8803c:
          if ((local_90 != 0) && (puVar1 = (undefined8 *)(lVar4 + 0x78), puVar1 != &local_a0)) {
            puVar10 = &local_a0;
            if (0xf < uStack_88) {
              puVar10 = local_a0;
            }
            local_68 = FUN_1e5dcc2a700(puVar1,puVar10);
          }
          *(undefined1 *)(lVar4 + 0x9d) = 1;
          local_38[0] = local_80;
          FUN_1e5dcee4460(local_68,&local_78);
          if ((((local_78 != DAT_1e5dd76b868) && (DAT_1e5dd3ea8b8 != (undefined4 *)0x0)) &&
              (*(char *)((longlong)local_78 + 0x9c) != '\0')) &&
             (*(char *)((longlong)local_78 + 0x9d) != '\0')) {
            *(undefined4 *)(local_78 + 0x13) = *DAT_1e5dd3ea8b8;
          }
          if (0xf < uStack_88) {
            if ((0xfff < uStack_88 + 1) &&
               (0x1f < (ulonglong)((longlong)local_a0 + (-8 - local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
      }
      if (0xf < local_a8) {
        if ((0xfff < local_a8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      return;
    }
  }
  FUN_1e5dce88350(&local_48);
  (**(code **)(*DAT_1e5dd76c700 + 0x70))(DAT_1e5dd76c700,*param_1);
  return;
LAB_1e5dce88150:
  uVar11 = 0xffffffffffffffff;
  do {
    uVar13 = uVar11 + 1;
    pcVar3 = "app/4000" + uVar11;
    uVar11 = uVar13;
  } while (*pcVar3 != '\0');
  pppppppuVar9 = &local_e0;
  if (0xf < local_c8) {
    pppppppuVar9 = local_e0;
  }
  if ((uVar13 <= local_d0) && (uVar12 <= local_d0 - uVar13)) {
    uVar11 = uVar12;
    if (uVar13 == 0) goto LAB_1e5dce881c3;
    lVar2 = local_d0 + (longlong)pppppppuVar9;
    lVar8 = thunk_FUN_1e5dd09f340((longlong)pppppppuVar9 + uVar12,lVar2);
    if (lVar8 != lVar2) {
      uVar11 = lVar8 - (longlong)pppppppuVar9;
      goto LAB_1e5dce881c3;
    }
LAB_1e5dce88268:
    local_68 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0xf;
    local_a0 = (undefined8 *)0x0;
    if (local_c8 < 0x10) goto LAB_1e5dce8803c;
    if ((local_c8 + 1 < 0x1000) ||
       ((ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])) < 0x20))
    goto LAB_1e5dce88036;
    goto LAB_1e5dce8830d;
  }
  uVar11 = 0xffffffffffffffff;
LAB_1e5dce881c3:
  if (uVar11 == 0xffffffffffffffff) goto LAB_1e5dce88268;
  uVar12 = uVar11 + 9;
  if (local_d0 <= uVar12) {
LAB_1e5dce88200:
    FUN_1e5dce87640(&local_78,&local_68);
    if (local_58 == 0) {
      if (0xf < uStack_50) {
        if ((0xfff < uStack_50 + 1) &&
           (0x1f < (CONCAT44(uStack_64,local_68) - *(longlong *)(CONCAT44(uStack_64,local_68) + -8))
                   - 8U)) {
LAB_1e5dce88337:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dce88150;
    }
    goto LAB_1e5dce87fef;
  }
  pppppppuVar9 = &local_e0;
  if (0xf < local_c8) {
    pppppppuVar9 = local_e0;
  }
  iVar6 = isdigit((uint)*(byte *)(uVar12 + (longlong)pppppppuVar9));
  if (iVar6 == 0) goto LAB_1e5dce88200;
  uVar12 = uVar11 + 1;
  goto LAB_1e5dce88150;
}

