/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4d410
 * RVA: 0x14D410
 * Ghidra symbol: FUN_1e5dcd4d410
 * Signature: undefined FUN_1e5dcd4d410(void)
 */

uint FUN_1e5dcd4d410(longlong param_1,undefined8 param_2,undefined8 *param_3,uint param_4,
                    uint param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined8 *local_e0;
  code *local_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  longlong lStack_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 *local_50;
  longlong *local_48;
  
  uVar12 = (ulonglong)param_5;
  local_e0 = param_3;
  if (param_5 == 0) {
    uVar7 = FUN_1e5dcc0f400(&local_d0,param_3);
    FUN_1e5dcd4ce20(param_1,param_2,uVar7,param_4);
LAB_1e5dcd4daac:
    FUN_1e5dcc10ce0(param_3);
    param_5 = 0;
  }
  else {
    FUN_1e5dcc58280(1);
    uVar8 = FUN_1e5dcc57130(param_2);
    uVar14 = ((((((((uVar8 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar8 >> 8 & 0xff) *
                   0x100000001b3 ^ uVar8 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar8 >> 0x18 & 0xff) *
                 0x100000001b3 ^ uVar8 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar8 >> 0x28 & 0xff) *
               0x100000001b3 ^ uVar8 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar8 >> 0x38) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30);
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar14 * 0x10);
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar11 == lVar1) {
LAB_1e5dcd4d551:
      lVar11 = 0;
    }
    else {
      uVar2 = *(ulonglong *)(lVar11 + 0x10);
      while (uVar8 != uVar2) {
        if (lVar11 == *(longlong *)(*(longlong *)(param_1 + 0x18) + uVar14 * 0x10))
        goto LAB_1e5dcd4d551;
        lVar11 = *(longlong *)(lVar11 + 8);
        uVar2 = *(ulonglong *)(lVar11 + 0x10);
      }
    }
    if (lVar11 == 0) {
      lVar11 = lVar1;
    }
    if (lVar11 == lVar1) {
      FUN_1e5dcc55e80(param_2,param_4);
      if ((int)param_5 < 1) goto LAB_1e5dcd4daa4;
      do {
        (*DAT_1e5dd3ea458)(param_2);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    else {
      FUN_1e5dcc0ede0(lVar11 + 0x18,&local_e8,param_3);
      lVar1 = CONCAT44(uStack_e4,local_e8);
      if (lVar1 == *(longlong *)(lVar11 + 0x20)) {
        FUN_1e5dcc55e80(param_2,param_4);
        if ((int)param_5 < 1) {
LAB_1e5dcd4daa4:
          FUN_1e5dcc58280(0);
          goto LAB_1e5dcd4daac;
        }
        do {
          (*DAT_1e5dd3ea458)(param_2);
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      else {
        plVar13 = (longlong *)**(longlong **)(lVar1 + 0x38);
        if (plVar13 != *(longlong **)(lVar1 + 0x38)) {
          do {
            uVar12 = (ulonglong)param_4;
            lVar11 = plVar13[6];
            local_e8 = (int)lVar11;
            iVar5 = (*DAT_1e5dd3ea140)(param_2);
            FUN_1e5dcc55970(param_2,(int)lVar11);
            if (0 < (int)param_4) {
              uVar8 = uVar12;
              do {
                (*DAT_1e5dd3ea168)(param_2,~param_4);
                uVar8 = uVar8 - 1;
                param_3 = local_e0;
              } while (uVar8 != 0);
            }
            iVar6 = FUN_1e5dcc55730(param_2,param_4,param_5);
            if (iVar6 == 0) {
              iVar6 = (*DAT_1e5dd3ea140)(param_2);
              uVar10 = iVar6 - iVar5;
              if ((0 < (int)uVar10) && (cVar4 = FUN_1e5dcc55ba0(param_2,0xffffffff), cVar4 == '\0'))
              {
                if (0 < (int)param_4) {
                  do {
                    (*DAT_1e5dd3ea138)(param_2,~uVar10);
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                }
                FUN_1e5dcc58280(0);
                FUN_1e5dcc10ce0(param_3);
                return uVar10;
              }
              FUN_1e5dcc55e80(param_2,uVar10);
              plVar9 = (longlong *)*plVar13;
            }
            else {
              FUN_1e5dcc557e0(&local_d0,param_2,0xffffffff);
              FUN_1e5dcc55e80(param_2);
              plVar9 = (longlong *)*DAT_1e5dd769888;
              cVar4 = *(char *)((longlong)plVar9 + 0x19);
              uVar12 = local_c0;
              while (local_c0 = uVar12, cVar4 == '\0') {
                local_d8 = (code *)plVar9[8];
                local_50 = &local_b0;
                local_b0 = 0;
                uStack_a8 = 0;
                local_a0 = 0;
                local_98 = 0;
                puVar16 = (undefined8 *)&local_d0;
                if (0xf < local_b8) {
                  puVar16 = (undefined8 *)CONCAT71(uStack_cf,local_d0);
                }
                if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (uVar12 < 0x10) {
                  local_a0 = uVar12;
                  local_98 = 0xf;
                  local_b0 = *puVar16;
                  uStack_a8 = puVar16[1];
                }
                else {
                  uVar8 = uVar12 | 0xf;
                  if (uVar8 < 0x8000000000000000) {
                    if (uVar8 < 0x16) {
                      uVar8 = 0x16;
                    }
                  }
                  else {
                    uVar8 = 0x7fffffffffffffff;
                  }
                  local_b0 = FUN_1e5dcc108e0(uVar8 + 1);
                  local_a0 = uVar12;
                  local_98 = uVar8;
                  FUN_1e5dd16b4d0(local_b0,puVar16,uVar12 + 1);
                }
                local_48 = &local_90;
                local_90 = 0;
                lStack_88 = 0;
                local_80 = 0;
                local_78 = 0;
                uVar12 = plVar13[4];
                plVar15 = plVar13 + 2;
                if (0xf < (ulonglong)plVar13[5]) {
                  plVar15 = (longlong *)plVar13[2];
                }
                if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (uVar12 < 0x10) {
                  local_78 = 0xf;
                  local_90 = *plVar15;
                  lStack_88 = plVar15[1];
                  local_80 = uVar12;
                }
                else {
                  uVar8 = uVar12 | 0xf;
                  if (uVar8 < 0x8000000000000000) {
                    if (uVar8 < 0x16) {
                      uVar8 = 0x16;
                    }
                  }
                  else {
                    uVar8 = 0x7fffffffffffffff;
                  }
                  local_90 = FUN_1e5dcc108e0(uVar8 + 1);
                  local_80 = uVar12;
                  local_78 = uVar8;
                  FUN_1e5dd16b4d0(local_90,plVar15,uVar12 + 1);
                }
                local_70 = 0;
                uStack_68 = 0;
                local_60 = 0;
                local_58 = 0;
                uVar12 = local_e0[2];
                puVar16 = local_e0;
                if (0xf < (ulonglong)local_e0[3]) {
                  puVar16 = (undefined8 *)*local_e0;
                }
                if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (uVar12 < 0x10) {
                  local_58 = 0xf;
                  local_70 = *puVar16;
                  uStack_68 = puVar16[1];
                  local_60 = uVar12;
                }
                else {
                  uVar8 = uVar12 | 0xf;
                  if (uVar8 < 0x8000000000000000) {
                    if (uVar8 < 0x16) {
                      uVar8 = 0x16;
                    }
                  }
                  else {
                    uVar8 = 0x7fffffffffffffff;
                  }
                  local_70 = FUN_1e5dcc108e0(uVar8 + 1);
                  local_60 = uVar12;
                  local_58 = uVar8;
                  FUN_1e5dd16b4d0(local_70,puVar16,uVar12 + 1);
                }
                param_3 = local_e0;
                (*local_d8)(param_2,&local_70,&local_90,&local_b0);
                plVar15 = (longlong *)plVar9[2];
                if (*(char *)((longlong)plVar15 + 0x19) == '\0') {
                  cVar4 = *(char *)(*plVar15 + 0x19);
                  plVar9 = plVar15;
                  plVar15 = (longlong *)*plVar15;
                  while (cVar4 == '\0') {
                    cVar4 = *(char *)(*plVar15 + 0x19);
                    plVar9 = plVar15;
                    plVar15 = (longlong *)*plVar15;
                  }
                }
                else {
                  cVar4 = *(char *)(plVar9[1] + 0x19);
                  plVar3 = (longlong *)plVar9[1];
                  plVar15 = plVar9;
                  while ((plVar9 = plVar3, cVar4 == '\0' && (plVar15 == (longlong *)plVar9[2]))) {
                    cVar4 = *(char *)(plVar9[1] + 0x19);
                    plVar3 = (longlong *)plVar9[1];
                    plVar15 = plVar9;
                  }
                }
                uVar12 = local_c0;
                cVar4 = *(char *)((longlong)plVar9 + 0x19);
              }
              FUN_1e5dcc530d0(param_2,local_e8);
              plVar9 = plVar13 + 2;
              if (0xf < (ulonglong)plVar13[5]) {
                plVar9 = (longlong *)plVar13[2];
              }
              uVar8 = 0xcbf29ce484222325;
              uVar12 = 0;
              if (plVar13[4] != 0) {
                do {
                  uVar8 = (uVar8 ^ *(byte *)((longlong)plVar9 + uVar12)) * 0x100000001b3;
                  uVar12 = uVar12 + 1;
                  param_3 = local_e0;
                } while (uVar12 < (ulonglong)plVar13[4]);
              }
              plVar9 = (longlong *)
                       ((uVar8 & *(ulonglong *)(lVar1 + 0x60)) * 0x10 + *(longlong *)(lVar1 + 0x48))
              ;
              if ((longlong *)plVar9[1] == plVar13) {
                if ((longlong *)*plVar9 == plVar13) {
                  lVar11 = *(longlong *)(lVar1 + 0x38);
                  *plVar9 = lVar11;
                  plVar9[1] = lVar11;
                }
                else {
                  plVar9[1] = plVar13[1];
                }
              }
              else if ((longlong *)*plVar9 == plVar13) {
                *plVar9 = *plVar13;
              }
              plVar9 = (longlong *)*plVar13;
              *(longlong *)(lVar1 + 0x40) = *(longlong *)(lVar1 + 0x40) + -1;
              *(longlong **)plVar13[1] = plVar9;
              plVar9[1] = plVar13[1];
              FUN_1e5dcc10ce0(plVar13 + 2);
              thunk_FUN_1e5dcd2e250(plVar13,0x38);
              if (0xf < local_b8) {
                if ((0xfff < local_b8 + 1) &&
                   (0x1f < (CONCAT71(uStack_cf,local_d0) -
                           *(longlong *)(CONCAT71(uStack_cf,local_d0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              local_c0 = 0;
              local_b8 = 0xf;
              local_d0 = 0;
            }
            plVar13 = plVar9;
          } while (plVar9 != *(longlong **)(lVar1 + 0x38));
        }
        uVar12 = (ulonglong)param_5;
        FUN_1e5dcc55e80(param_2,param_4);
        if ((int)param_5 < 1) goto LAB_1e5dcd4daa4;
        do {
          (*DAT_1e5dd3ea458)(param_2);
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    FUN_1e5dcc58280(0);
    FUN_1e5dcc10ce0(param_3);
  }
  return param_5;
}

