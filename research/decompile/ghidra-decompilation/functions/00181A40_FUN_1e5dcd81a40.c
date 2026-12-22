/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd81a40
 * RVA: 0x181A40
 * Ghidra symbol: FUN_1e5dcd81a40
 * Signature: undefined FUN_1e5dcd81a40(void)
 */

ulonglong FUN_1e5dcd81a40(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 ****ppppuVar13;
  undefined8 *puVar14;
  undefined8 in_stack_fffffffffffffe98;
  undefined8 **local_158;
  undefined8 **ppuStack_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined8 ***local_138;
  undefined4 local_130;
  undefined2 local_12c;
  undefined1 local_12a;
  undefined1 local_129;
  ulonglong local_128;
  ulonglong local_120;
  undefined8 local_118 [2];
  ulonglong local_108;
  ulonglong local_100;
  undefined8 local_f8 [2];
  ulonglong local_e8;
  ulonglong local_e0;
  undefined8 ***local_d8 [2];
  ulonglong local_c8;
  ulonglong local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined2 local_94;
  undefined1 local_92;
  undefined1 local_91;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 local_72;
  undefined1 local_71;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined1 local_52;
  undefined1 local_51;
  undefined8 local_50;
  undefined8 local_48;
  
  iVar4 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar4 == 0) {
    uVar7 = (*DAT_1e5dd3ea788)();
  }
  else {
    uVar5 = (*DAT_1e5dd3ea788)(param_1);
    uVar7 = (ulonglong)uVar5;
    if ((0 < (int)uVar5) && (cVar3 = FUN_1e5dcc55ca0(param_1,0xffffffff), cVar3 != '\0')) {
      FUN_1e5dcc559b0(param_1,0xffffffff,&DAT_1e5dd269b5c);
      iVar4 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
      if (iVar4 == 0) {
        FUN_1e5dcc55e80(param_1,1);
      }
      else {
        FUN_1e5dcc557e0(local_d8,param_1,1);
        FUN_1e5dcc557e0(local_f8,param_1,0xffffffff);
        FUN_1e5dcc55e80(param_1,1);
        FUN_1e5dcc52a80(local_118,param_1);
        FUN_1e5dcc57020(&local_b8);
        lVar12 = local_b0;
        lVar11 = local_b8;
        if (local_b8 != local_b0) {
          do {
            uVar1 = *(undefined8 *)(lVar11 + 0x20);
            local_90 = 0xf;
            local_88 = 0xf;
            local_a0 = &DAT_4f2e656e69676e65;
            local_98 = 0x446e6570;
            local_94 = 0x7075;
            local_92 = 0x65;
            local_91 = 0;
            cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
            if (cVar3 != '\0') {
              uVar8 = FUN_1e5dcc0f400(&local_138,local_118);
              FUN_1e5dcc55850(uVar1,uVar8);
              uVar7 = local_c8;
              local_158 = (undefined8 **)0x0;
              ppuStack_150 = (undefined8 ***)0x0;
              local_148 = 0;
              local_140 = 0;
              ppppuVar13 = local_d8;
              if (0xf < local_c0) {
                ppppuVar13 = (undefined8 ****)local_d8[0];
              }
              if (0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_c8 < 0x10) {
                local_148 = local_c8;
                local_140 = 0xf;
                local_158 = *ppppuVar13;
                ppuStack_150 = ppppuVar13[1];
              }
              else {
                uVar10 = local_c8 | 0xf;
                if (uVar10 < 0x8000000000000000) {
                  if (uVar10 < 0x16) {
                    uVar10 = 0x16;
                  }
                }
                else {
                  uVar10 = 0x7fffffffffffffff;
                }
                local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                local_148 = uVar7;
                local_140 = uVar10;
                FUN_1e5dd16b4d0(local_158,ppppuVar13,uVar7 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_158);
              uVar8 = FUN_1e5dcc0f400(&local_138,local_f8);
              FUN_1e5dcc55850(uVar1,uVar8);
              local_70 = 0xf;
              local_68 = 0xf;
              local_80 = &DAT_4f2e656e69676e65;
              local_78 = 0x446e6570;
              local_74 = 0x7075;
              local_72 = 0x65;
              local_71 = 0;
              FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
            }
            lVar2 = local_b0;
            lVar11 = lVar11 + 0x28;
          } while (lVar11 != lVar12);
          lVar12 = local_b8;
          if (local_b8 != local_b0) {
            do {
              uVar1 = *(undefined8 *)(lVar12 + 0x20);
              local_50 = 0xf;
              local_48 = 0xf;
              local_60 = &DAT_4f2e656e69676e65;
              local_58 = 0x446e6570;
              local_54 = 0x7075;
              local_52 = 0x65;
              local_51 = 0;
              cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
              uVar7 = local_108;
              uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
              if (cVar3 != '\0') {
                local_158 = (undefined8 **)0x0;
                ppuStack_150 = (undefined8 **)0x0;
                local_148 = 0;
                local_140 = 0;
                puVar14 = local_118;
                if (0xf < local_100) {
                  puVar14 = (undefined8 *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
                }
                if (0x7fffffffffffffff < local_108) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_108 < 0x10) {
                  local_148 = local_108;
                  local_140 = 0xf;
                  local_158 = (undefined8 **)*puVar14;
                  ppuStack_150 = (undefined8 **)puVar14[1];
                }
                else {
                  uVar10 = local_108 | 0xf;
                  if (uVar10 < 0x8000000000000000) {
                    if (uVar10 < 0x16) {
                      uVar10 = 0x16;
                    }
                  }
                  else {
                    uVar10 = 0x7fffffffffffffff;
                  }
                  local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                  local_148 = uVar7;
                  local_140 = uVar10;
                  FUN_1e5dd16b4d0(local_158,puVar14,uVar7 + 1);
                }
                FUN_1e5dcc55850(uVar1,&local_158);
                uVar7 = local_c8;
                local_158 = (undefined8 **)0x0;
                ppuStack_150 = (undefined8 ***)0x0;
                local_148 = 0;
                local_140 = 0;
                ppppuVar13 = local_d8;
                if (0xf < local_c0) {
                  ppppuVar13 = (undefined8 ****)local_d8[0];
                }
                if (0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_c8 < 0x10) {
                  local_148 = local_c8;
                  local_140 = 0xf;
                  local_158 = *ppppuVar13;
                  ppuStack_150 = ppppuVar13[1];
                }
                else {
                  uVar10 = local_c8 | 0xf;
                  if (uVar10 < 0x8000000000000000) {
                    if (uVar10 < 0x16) {
                      uVar10 = 0x16;
                    }
                  }
                  else {
                    uVar10 = 0x7fffffffffffffff;
                  }
                  local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                  local_148 = uVar7;
                  local_140 = uVar10;
                  FUN_1e5dd16b4d0(local_158,ppppuVar13,uVar7 + 1);
                }
                FUN_1e5dcc55850(uVar1,&local_158);
                uVar7 = local_e8;
                local_158 = (undefined8 **)0x0;
                ppuStack_150 = (undefined8 ***)0x0;
                local_148 = 0;
                local_140 = 0;
                puVar14 = local_f8;
                if (0xf < local_e0) {
                  puVar14 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
                }
                if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_e8 < 0x10) {
                  local_148 = local_e8;
                  local_140 = 0xf;
                  local_158 = (undefined8 **)*puVar14;
                  ppuStack_150 = (undefined8 **)puVar14[1];
                }
                else {
                  uVar10 = local_e8 | 0xf;
                  if (uVar10 < 0x8000000000000000) {
                    if (uVar10 < 0x16) {
                      uVar10 = 0x16;
                    }
                  }
                  else {
                    uVar10 = 0x7fffffffffffffff;
                  }
                  local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                  local_148 = uVar7;
                  local_140 = uVar10;
                  FUN_1e5dd16b4d0(local_158,puVar14,uVar7 + 1);
                }
                FUN_1e5dcc55850(uVar1,&local_158);
                local_128 = 0xf;
                local_120 = 0xf;
                local_138 = (undefined8 ***)&DAT_4f2e656e69676e65;
                local_130 = 0x446e6570;
                local_12c = 0x7075;
                local_12a = 0x65;
                local_129 = 0;
                in_stack_fffffffffffffe98 = CONCAT44(uVar6,1);
                uVar6 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_138,3,in_stack_fffffffffffffe98
                                       );
                cVar3 = FUN_1e5dcc55c00(uVar1,0xffffffff);
                if ((cVar3 != '\0') && (iVar4 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar4 == 1)) {
                  FUN_1e5dcc55e80(uVar1,uVar6);
                  uVar7 = 0;
                  goto LAB_1e5dcd82329;
                }
                FUN_1e5dcc55e80(uVar1,uVar6);
              }
              lVar12 = lVar12 + 0x28;
              lVar11 = local_b8;
            } while (lVar12 != lVar2);
            for (; lVar11 != local_b0; lVar11 = lVar11 + 0x28) {
              uVar1 = *(undefined8 *)(lVar11 + 0x20);
              local_128 = 0xf;
              local_120 = 0xf;
              local_138 = (undefined8 ***)&DAT_4f2e656e69676e65;
              local_130 = 0x446e6570;
              local_12c = 0x7075;
              local_12a = 0x65;
              local_129 = 0;
              cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
              uVar7 = local_108;
              uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
              if (cVar3 != '\0') {
                local_158 = (undefined8 **)0x0;
                ppuStack_150 = (undefined8 **)0x0;
                local_148 = 0;
                local_140 = 0;
                puVar14 = local_118;
                if (0xf < local_100) {
                  puVar14 = (undefined8 *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
                }
                if (0x7fffffffffffffff < local_108) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_108 < 0x10) {
                  local_148 = local_108;
                  local_140 = 0xf;
                  local_158 = (undefined8 **)*puVar14;
                  ppuStack_150 = (undefined8 **)puVar14[1];
                }
                else {
                  uVar10 = local_108 | 0xf;
                  if (uVar10 < 0x8000000000000000) {
                    if (uVar10 < 0x16) {
                      uVar10 = 0x16;
                    }
                  }
                  else {
                    uVar10 = 0x7fffffffffffffff;
                  }
                  local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                  local_148 = uVar7;
                  local_140 = uVar10;
                  FUN_1e5dd16b4d0(local_158,puVar14,uVar7 + 1);
                }
                FUN_1e5dcc55850(uVar1,&local_158);
                uVar7 = local_c8;
                local_158 = (undefined8 **)0x0;
                ppuStack_150 = (undefined8 ***)0x0;
                local_148 = 0;
                local_140 = 0;
                ppppuVar13 = local_d8;
                if (0xf < local_c0) {
                  ppppuVar13 = (undefined8 ****)local_d8[0];
                }
                if (0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_c8 < 0x10) {
                  local_148 = local_c8;
                  local_140 = 0xf;
                  local_158 = *ppppuVar13;
                  ppuStack_150 = ppppuVar13[1];
                }
                else {
                  uVar10 = local_c8 | 0xf;
                  if (uVar10 < 0x8000000000000000) {
                    if (uVar10 < 0x16) {
                      uVar10 = 0x16;
                    }
                  }
                  else {
                    uVar10 = 0x7fffffffffffffff;
                  }
                  local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                  local_148 = uVar7;
                  local_140 = uVar10;
                  FUN_1e5dd16b4d0(local_158,ppppuVar13,uVar7 + 1);
                }
                FUN_1e5dcc55850(uVar1,&local_158);
                uVar7 = local_e8;
                local_158 = (undefined8 **)0x0;
                ppuStack_150 = (undefined8 ***)0x0;
                local_148 = 0;
                local_140 = 0;
                puVar14 = local_f8;
                if (0xf < local_e0) {
                  puVar14 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
                }
                if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_e8 < 0x10) {
                  local_148 = local_e8;
                  local_140 = 0xf;
                  local_158 = (undefined8 **)*puVar14;
                  ppuStack_150 = (undefined8 **)puVar14[1];
                }
                else {
                  uVar10 = local_e8 | 0xf;
                  if (uVar10 < 0x8000000000000000) {
                    if (uVar10 < 0x16) {
                      uVar10 = 0x16;
                    }
                  }
                  else {
                    uVar10 = 0x7fffffffffffffff;
                  }
                  local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                  local_148 = uVar7;
                  local_140 = uVar10;
                  FUN_1e5dd16b4d0(local_158,puVar14,uVar7 + 1);
                }
                FUN_1e5dcc55850(uVar1,&local_158);
                local_128 = 0xf;
                local_120 = 0xf;
                local_138 = (undefined8 ***)&DAT_4f2e656e69676e65;
                local_130 = 0x446e6570;
                local_12c = 0x7075;
                local_12a = 0x65;
                local_129 = 0;
                in_stack_fffffffffffffe98 = CONCAT44(uVar6,1);
                uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_138,3,in_stack_fffffffffffffe98
                                       );
                iVar4 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
                if (iVar4 != 0) {
                  FUN_1e5dcc557e0(&local_138,uVar1,0xffffffff);
                  FUN_1e5dcc55e80(uVar1,uVar6);
                  uVar7 = local_128;
                  local_158 = (undefined8 **)0x0;
                  ppuStack_150 = (undefined8 ***)0x0;
                  local_148 = 0;
                  local_140 = 0;
                  ppppuVar13 = &local_138;
                  if (0xf < local_120) {
                    ppppuVar13 = (undefined8 ****)local_138;
                  }
                  if (0x7fffffffffffffff < local_128) {
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc05ce0();
                  }
                  if (local_128 < 0x10) {
                    local_148 = local_128;
                    local_140 = 0xf;
                    local_158 = *ppppuVar13;
                    ppuStack_150 = ppppuVar13[1];
                  }
                  else {
                    uVar9 = local_128 | 0xf;
                    uVar10 = 0x7fffffffffffffff;
                    if ((uVar9 < 0x8000000000000000) && (uVar10 = uVar9, uVar9 < 0x16)) {
                      uVar10 = 0x16;
                    }
                    local_158 = (undefined8 **)FUN_1e5dcc108e0(uVar10 + 1);
                    local_148 = uVar7;
                    local_140 = uVar10;
                    FUN_1e5dd16b4d0(local_158,ppppuVar13,uVar7 + 1);
                  }
                  FUN_1e5dcc55850(param_1,&local_158);
                  FUN_1e5dcc55ad0(param_1,0xfffffffe);
                  if (0xf < local_120) {
                    if ((0xfff < local_120 + 1) &&
                       ((undefined1 *)0x1f <
                        (undefined1 *)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  uVar7 = (ulonglong)uVar5;
                  goto LAB_1e5dcd82329;
                }
                FUN_1e5dcc55e80(uVar1,uVar6);
              }
            }
          }
        }
        uVar5 = (*DAT_1e5dd3ea788)(param_1);
        uVar7 = (ulonglong)uVar5;
LAB_1e5dcd82329:
        FUN_1e5dcc0eac0(&local_b8);
        if (0xf < local_100) {
          lVar11 = CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
          lVar12 = lVar11;
          if ((0xfff < local_100 + 1) &&
             (lVar12 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(lVar12);
        }
        local_108 = 0;
        local_100 = 0xf;
        local_118[0]._0_1_ = 0;
        if (0xf < local_e0) {
          if ((0xfff < local_e0 + 1) &&
             (0x1f < (CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]) -
                     *(longlong *)(CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]) + -8)) - 8U))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_e8 = 0;
        local_e0 = 0xf;
        local_f8[0]._0_1_ = 0;
        if (0xf < local_c0) {
          if ((0xfff < local_c0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_d8[0] + (-8 - (longlong)local_d8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
    }
  }
  return uVar7;
}

