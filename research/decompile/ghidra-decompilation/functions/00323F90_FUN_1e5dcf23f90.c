/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf23f90
 * RVA: 0x323F90
 * Ghidra symbol: FUN_1e5dcf23f90
 * Signature: undefined FUN_1e5dcf23f90(void)
 */

ulonglong FUN_1e5dcf23f90(longlong param_1,undefined8 *******param_2,ulonglong param_3,
                         longlong *param_4,undefined8 param_5)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  undefined8 ******ppppppuVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 *******pppppppuVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  undefined8 ******local_res10;
  ulonglong local_res18;
  undefined8 in_stack_fffffffffffffdd8;
  undefined8 ******local_218;
  longlong lStack_210;
  ulonglong local_208;
  ulonglong local_200;
  uint local_1f8;
  uint local_1f4;
  char *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  ulonglong uStack_1d8;
  longlong local_1d0;
  longlong lStack_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  undefined8 *local_1a8;
  longlong *local_1a0;
  char *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined1 local_178;
  undefined7 uStack_177;
  ulonglong local_168;
  ulonglong local_160;
  longlong local_158;
  undefined1 *local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined8 ******local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  ulonglong uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [24];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  longlong local_50;
  
  bVar2 = false;
  local_1f8 = 0;
  local_1f4 = 0;
  cVar5 = FUN_1e5dcc5f870();
  if (cVar5 == '\0') {
    local_198 = (char *)0x0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_198 = (char *)FUN_1e5dcc108e0(0x20);
    local_188 = 0x1f;
    uStack_180 = 0x1f;
    builtin_strncpy(local_198,"exploits_script_dump_protection",0x20);
    bVar2 = true;
    local_1f8 = 1;
    local_1f4 = 1;
    plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1a8,&local_198);
    if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_1e5dcf24077;
    bVar3 = true;
  }
  else {
LAB_1e5dcf24077:
    bVar3 = false;
  }
  if ((bVar2) && (local_1f8 = 0, 0xf < uStack_180)) {
    FUN_1e5dcc11830(&local_198,local_198);
  }
  if ((bVar3) || (DAT_1e5dd3ea655 != '\0')) {
    uVar10 = (*DAT_1e5dd40a9f0)(param_1,param_2,param_3,param_4,param_5);
    return uVar10;
  }
  local_110 = (undefined8 *******)0x0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  lVar17 = -1;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(char *)((longlong)param_4 + lVar16) != '\0');
  FUN_1e5dcc0ca90(&local_110,param_4);
  uStack_b0 = 0;
  local_a8 = 5;
  uStack_a0 = 0xf;
  local_b8 = 0x2f61756c40;
  local_88 = 0xb;
  uStack_80 = 0xf;
  local_98 = 0x646f6d656d616740;
  uStack_90 = 0x2f7365;
  local_68 = 8;
  uStack_60 = 0xf;
  local_78 = 0x2f736e6f64646140;
  uStack_70 = 0;
  local_1a8 = &local_b8;
  local_1a0 = &local_58;
  FUN_1e5dcc7e590(&local_58,&local_1a8);
  _eh_vector_destructor_iterator_(&local_b8,0x20,3,thunk_FUN_1e5dcc10ce0);
  uVar10 = local_100;
  for (; local_58 != local_50; local_58 = local_58 + 0x20) {
    uVar13 = *(ulonglong *)(local_58 + 0x10);
    if (uVar10 < *(ulonglong *)(local_58 + 0x10)) {
      uVar13 = uVar10;
    }
    pppppppuVar12 = &local_110;
    if (0xf < uStack_f8) {
      pppppppuVar12 = (undefined8 *******)local_110;
    }
    iVar6 = FUN_1e5dcc2e500(pppppppuVar12,uVar13);
    if (iVar6 == 0) {
      lVar16 = FUN_1e5dcc2e3f0(DAT_1e5dd76bb28,DAT_1e5dd76bb30);
      if (lVar16 == DAT_1e5dd76bb30) {
        FUN_1e5dcc2a090(&DAT_1e5dd76bb28,&local_110);
      }
      break;
    }
  }
  iVar6 = strcmp((char *)param_4,"@lua/includes/init.lua");
  if ((iVar6 == 0) && (DAT_1e5dd3ea60d == '\0')) {
    DAT_1e5dd3ea60d = '\x01';
  }
  uStack_190 = 0;
  local_188 = 6;
  uStack_180 = 0xf;
  local_198 = (char *)0x746e65696c63;
  lVar16 = FUN_1e5dcc56f80();
  if (param_1 == lVar16) {
    if (DAT_1e5dd2f9e5d != '\0') {
      FUN_1e5dcc57020(&local_128);
      FUN_1e5dcc52a80(&local_178,param_1,1);
      local_198 = (char *)0x0;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0;
      local_198 = (char *)FUN_1e5dcc108e0(0x20);
      local_188 = 0x14;
      uStack_180 = 0x1f;
      builtin_strncpy(local_198,"exploits_script_dump",0x15);
      plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_d0,&local_198);
      cVar5 = *(char *)(*plVar9 + 0x30);
      if (0xf < uStack_180) {
        FUN_1e5dcc11830(&local_198,local_198);
      }
      local_188 = 0;
      uStack_180 = 0xf;
      local_198 = (char *)((ulonglong)local_198 & 0xffffffffffffff00);
      if (cVar5 != '\0') {
        local_148 = 0;
        uStack_140 = 0;
        local_138 = 0;
        uStack_130 = 0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while (*(char *)((longlong)param_4 + lVar16) != '\0');
        FUN_1e5dcc0ca90(&local_148,param_4);
        local_1f0 = (char *)0x0;
        uStack_1e8 = 0;
        local_1e0 = 0;
        uStack_1d8 = 0;
        FUN_1e5dcc0ca90(&local_1f0,param_2,param_3);
        FUN_1e5dcd2b870(&local_178,&local_1f0);
        FUN_1e5dcc10ce0(&local_1f0);
        FUN_1e5dcc10ce0(&local_148);
      }
      local_158 = local_120;
      lVar16 = local_120;
      lVar14 = local_128;
      local_res10 = param_2;
      local_res18 = param_3;
      if (local_128 != local_120) {
        do {
          uVar11 = *(undefined8 *)(lVar14 + 0x20);
          uStack_e8 = 0;
          local_e0 = 3;
          local_d8 = 0xf;
          local_f0 = 0x61756c;
          cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar11);
          uVar10 = local_168;
          if (cVar5 != '\0') {
            local_218 = (undefined8 ******)0x0;
            lStack_210 = 0;
            local_208 = 0;
            local_200 = 0;
            plVar9 = (longlong *)&local_178;
            if (0xf < local_160) {
              plVar9 = (longlong *)CONCAT71(uStack_177,local_178);
            }
            if (0x7fffffffffffffff < local_168) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_168 < 0x10) {
              local_208 = local_168;
              local_200 = 0xf;
              local_218 = (undefined8 ******)*plVar9;
              lStack_210 = plVar9[1];
            }
            else {
              uVar13 = local_168 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_218 = (undefined8 ******)FUN_1e5dcc108e0(uVar13 + 1);
              local_208 = uVar10;
              local_200 = uVar13;
              FUN_1e5dd16b4d0(local_218,plVar9,uVar10 + 1);
              lVar16 = local_158;
            }
            FUN_1e5dcc55850(uVar11,&local_218);
            (*DAT_1e5dd3ea558)(uVar11,param_2,param_3);
            (*DAT_1e5dd3ea3c8)(uVar11,param_4);
            uStack_140 = 0;
            local_138 = 3;
            uStack_130 = 0xf;
            local_148 = 0x61756c;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar11);
          }
          lVar14 = lVar14 + 0x28;
        } while (lVar14 != lVar16);
        local_158 = local_120;
        lVar16 = local_120;
        lVar14 = local_128;
        if (local_128 != local_120) {
          do {
            uVar11 = *(undefined8 *)(lVar14 + 0x20);
            uStack_1e8 = 0;
            local_1e0 = 3;
            uStack_1d8 = 0xf;
            local_1f0 = (char *)0x61756c;
            cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar11);
            uVar10 = local_168;
            uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
            if (cVar5 != '\0') {
              local_218 = (undefined8 ******)0x0;
              lStack_210 = 0;
              local_208 = 0;
              local_200 = 0;
              plVar9 = (longlong *)&local_178;
              if (0xf < local_160) {
                plVar9 = (longlong *)CONCAT71(uStack_177,local_178);
              }
              if (0x7fffffffffffffff < local_168) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_168 < 0x10) {
                local_208 = local_168;
                local_200 = 0xf;
                local_218 = (undefined8 ******)*plVar9;
                lStack_210 = plVar9[1];
              }
              else {
                uVar13 = local_168 | 0xf;
                if (uVar13 < 0x8000000000000000) {
                  if (uVar13 < 0x16) {
                    uVar13 = 0x16;
                  }
                }
                else {
                  uVar13 = 0x7fffffffffffffff;
                }
                local_218 = (undefined8 ******)FUN_1e5dcc108e0(uVar13 + 1);
                local_208 = uVar10;
                local_200 = uVar13;
                FUN_1e5dd16b4d0(local_218,plVar9,uVar10 + 1);
              }
              FUN_1e5dcc55850(uVar11,&local_218);
              (*DAT_1e5dd3ea558)(uVar11,param_2,param_3);
              (*DAT_1e5dd3ea3c8)(uVar11,param_4);
              lStack_1c8 = 0;
              local_1c0 = 3;
              local_1b8 = 0xf;
              local_1d0 = 0x61756c;
              in_stack_fffffffffffffdd8 = CONCAT44(uVar7,1);
              uVar7 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar11,&local_1d0,3,in_stack_fffffffffffffdd8)
              ;
              cVar5 = FUN_1e5dcc55c00(uVar11,0xffffffff);
              if ((cVar5 != '\0') && (iVar6 = (*DAT_1e5dd3ea160)(uVar11,0xffffffff), iVar6 != 0)) {
                FUN_1e5dcc55e80(uVar11,uVar7);
                DAT_1e5dd3ea655 = 1;
                local_1f0 = (char *)0x0;
                uStack_1e8 = 0;
                local_1e0 = 0;
                uStack_1d8 = 0;
                do {
                  lVar17 = lVar17 + 1;
                } while (*(char *)((longlong)param_4 + lVar17) != '\0');
                FUN_1e5dcc0ca90(&local_1f0,param_4,lVar17);
                FUN_1e5dcc56410(param_1,&local_1f0);
                DAT_1e5dd3ea655 = '\0';
                if (0xf < local_160) {
                  FUN_1e5dcc11830(&local_178,CONCAT71(uStack_177,local_178));
                }
                local_168 = 0;
                local_160 = 0xf;
                local_178 = 0;
                FUN_1e5dcc0eac0(&local_128);
                uVar10 = 0;
                goto LAB_1e5dcf24f29;
              }
              FUN_1e5dcc55e80(uVar11,uVar7);
              lVar16 = local_158;
            }
            lVar14 = lVar14 + 0x28;
          } while (lVar14 != lVar16);
          local_158 = local_120;
          lVar16 = local_120;
          lVar17 = local_128;
          if (local_128 != local_120) {
            do {
              puVar19 = *(undefined8 **)(lVar17 + 0x20);
              lStack_1c8 = 0;
              local_1c0 = 3;
              local_1b8 = 0xf;
              local_1d0 = 0x61756c;
              local_1a8 = puVar19;
              cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,puVar19);
              uVar10 = local_168;
              uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
              if (cVar5 != '\0') {
                local_1d0 = 0;
                lStack_1c8 = 0;
                local_1c0 = 0;
                local_1b8 = 0;
                plVar9 = (longlong *)&local_178;
                if (0xf < local_160) {
                  plVar9 = (longlong *)CONCAT71(uStack_177,local_178);
                }
                if (0x7fffffffffffffff < local_168) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_168 < 0x10) {
                  local_1c0 = local_168;
                  local_1b8 = 0xf;
                  local_1d0 = *plVar9;
                  lStack_1c8 = plVar9[1];
                }
                else {
                  uVar13 = local_168 | 0xf;
                  if (uVar13 < 0x8000000000000000) {
                    if (uVar13 < 0x16) {
                      uVar13 = 0x16;
                    }
                  }
                  else {
                    uVar13 = 0x7fffffffffffffff;
                  }
                  local_1d0 = FUN_1e5dcc108e0(uVar13 + 1);
                  local_1c0 = uVar10;
                  local_1b8 = uVar13;
                  FUN_1e5dd16b4d0(local_1d0,plVar9,uVar10 + 1);
                }
                FUN_1e5dcc55850(puVar19,&local_1d0);
                (*DAT_1e5dd3ea558)(puVar19,local_res10,local_res18);
                (*DAT_1e5dd3ea3c8)(puVar19,param_4);
                lStack_1c8 = 0;
                local_1c0 = 3;
                local_1b8 = 0xf;
                local_1d0 = 0x61756c;
                in_stack_fffffffffffffdd8 = CONCAT44(uVar7,2);
                uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,puVar19,&local_1d0,3,
                                        in_stack_fffffffffffffdd8);
                local_1f4 = uVar8;
                iVar6 = (*DAT_1e5dd3ea118)(puVar19,0xfffffffe);
                if (iVar6 != 0) {
                  FUN_1e5dcc557e0(&local_218,puVar19);
                  uVar13 = local_200;
                  uVar10 = local_208;
                  if (local_208 < 0x10) {
                    uVar18 = 0x10 - local_208;
                    if (local_200 - local_208 < uVar18) {
                      if (0x7fffffffffffffff - local_208 < uVar18) {
                    /* WARNING: Subroutine does not return */
                        FUN_1e5dcc05ce0();
                      }
                      uVar15 = 0x7fffffffffffffff;
                      if (local_200 <= 0x7fffffffffffffff - (local_200 >> 1)) {
                        uVar1 = (local_200 >> 1) + local_200;
                        uVar15 = 0x1f;
                        if (0x1f < uVar1) {
                          uVar15 = uVar1;
                        }
                      }
                      pppppppuVar12 = (undefined8 *******)FUN_1e5dcc108e0(uVar15 + 1);
                      ppppppuVar4 = local_218;
                      local_208 = 0x10;
                      lVar16 = (longlong)pppppppuVar12 + uVar10;
                      local_150 = (undefined1 *)(uVar18 + lVar16);
                      local_200 = uVar15;
                      if (uVar13 < 0x10) {
                        FUN_1e5dd16b4d0(pppppppuVar12,&local_218,uVar10);
                        FUN_1e5dd16b110(lVar16,0x20);
                        *(undefined1 *)(uVar18 + lVar16) = 0;
                        local_218 = pppppppuVar12;
                      }
                      else {
                        FUN_1e5dd16b4d0(pppppppuVar12,local_218,uVar10);
                        FUN_1e5dd16b110((longlong)pppppppuVar12 + uVar10,0x20);
                        *local_150 = 0;
                        if ((0xfff < uVar13 + 1) &&
                           (0x1f < (ulonglong)
                                   ((longlong)ppppppuVar4 + (-8 - (longlong)ppppppuVar4[-1])))) {
                    /* WARNING: Subroutine does not return */
                          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                        }
                        thunk_FUN_1e5dcd2e250();
                        local_218 = pppppppuVar12;
                      }
                    }
                    else {
                      local_208 = 0x10;
                      pppppppuVar12 = &local_218;
                      if (0xf < local_200) {
                        pppppppuVar12 = (undefined8 *******)local_218;
                      }
                      FUN_1e5dd16b110((longlong)pppppppuVar12 + uVar10,0x20);
                      *(undefined1 *)((longlong)pppppppuVar12 + uVar10 + uVar18) = 0;
                    }
                  }
                  ppppppuVar4 = local_218;
                  local_res18 = local_208;
                  local_res10 = &local_218;
                  if (0xf < local_200) {
                    pppppppuVar12 = (undefined8 *******)local_218;
                    if ((0xfff < local_200 + 1) &&
                       (pppppppuVar12 = (undefined8 *******)local_218[-1],
                       0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250(pppppppuVar12);
                    local_res10 = ppppppuVar4;
                  }
                  local_208 = 0;
                  local_200 = 0xf;
                  local_218 = (undefined8 ******)((ulonglong)local_218 & 0xffffffffffffff00);
                  puVar19 = local_1a8;
                  uVar8 = local_1f4;
                }
                iVar6 = (*DAT_1e5dd3ea118)(puVar19,0xffffffff);
                if (iVar6 != 0) {
                  uVar11 = FUN_1e5dcc557e0(&local_1d0,puVar19);
                  FUN_1e5dcc384d0(&DAT_1e5dd76ba80,uVar11);
                  if (0xf < local_1b8) {
                    if ((0xfff < local_1b8 + 1) &&
                       (0x1f < (local_1d0 - *(longlong *)(local_1d0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  param_4 = (longlong *)(DAT_1e5dd76ba88 + -0x20);
                  if (0xf < *(ulonglong *)(DAT_1e5dd76ba88 + -8)) {
                    param_4 = (longlong *)*param_4;
                  }
                }
                FUN_1e5dcc55e80(puVar19,uVar8);
                lVar16 = local_158;
              }
              lVar17 = lVar17 + 0x28;
            } while (lVar17 != lVar16);
          }
        }
      }
      if (0xf < local_160) {
        if ((0xfff < local_160 + 1) &&
           (0x1f < (CONCAT71(uStack_177,local_178) -
                   *(longlong *)(CONCAT71(uStack_177,local_178) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_168 = 0;
      local_160 = 0xf;
      local_178 = 0;
      FUN_1e5dcc0eac0();
      param_2 = (undefined8 *******)local_res10;
      param_3 = local_res18;
      goto LAB_1e5dcf24bb3;
    }
LAB_1e5dcf24bbc:
    DAT_1e5dd2f9e5d = '\x01';
  }
  else {
LAB_1e5dcf24bb3:
    if (DAT_1e5dd2f9e5d == '\0') goto LAB_1e5dcf24bbc;
  }
  lVar17 = -1;
  lVar16 = 0;
  do {
    lVar14 = lVar16 + 1;
    uVar8 = local_1f8;
    if (*(char *)((longlong)param_4 + lVar16) != (&DAT_1e5dd281ec8)[lVar16]) goto LAB_1e5dcf24d6b;
    lVar16 = lVar14;
  } while (lVar14 != 8);
  local_1f0 = (char *)0x0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_1f0 = (char *)FUN_1e5dcc108e0(0x20);
  local_1e0 = 0x11;
  uStack_1d8 = 0x1f;
  builtin_strncpy(local_1f0,"misc_block_luacmd",0x12);
  uVar8 = local_1f8 | 2;
  local_1f4 = uVar8;
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_d0);
  if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_1e5dcf24d6b:
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((uVar8 & 2) != 0) && (0xf < uStack_1d8)) {
    if ((0xfff < uStack_1d8 + 1) &&
       ((char *)0x1f < local_1f0 + (-8 - *(longlong *)(local_1f0 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar2) {
    uVar8 = (*DAT_1e5dd40a9f0)(param_1,param_2,param_3,param_4,param_5);
    uVar10 = (ulonglong)uVar8;
    goto LAB_1e5dcf24f29;
  }
  local_1f0 = (char *)0x0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_1f0 = (char *)FUN_1e5dcc108e0(0x20);
  local_1e0 = 0x15;
  uStack_1d8 = 0x1f;
  builtin_strncpy(local_1f0,"misc_block_luacmd_log",0x16);
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_d0);
  cVar5 = *(char *)(*plVar9 + 0x30);
  if (0xf < uStack_1d8) {
    if ((0xfff < uStack_1d8 + 1) &&
       ((char *)0x1f < local_1f0 + (-8 - *(longlong *)(local_1f0 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar5 != '\0') {
    if (DAT_1e5dd76e4c0 == 2) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"blocked @LuaCmd call",0);
    }
    else if (DAT_1e5dd76e4c0 == 0) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"blocked @LuaCmd call",0);
      goto LAB_1e5dcf24e9b;
    }
    FUN_1e5dce7e380(&DAT_1e5dd76e380,"blocked @LuaCmd call",0);
  }
LAB_1e5dcf24e9b:
  DAT_1e5dd3ea655 = 1;
  local_1f0 = (char *)0x0;
  uStack_1e8 = 0;
  uVar10 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  do {
    lVar17 = lVar17 + 1;
  } while (*(char *)((longlong)param_4 + lVar17) != '\0');
  FUN_1e5dcc0ca90(&local_1f0,param_4);
  FUN_1e5dcc56410(param_1,&local_1f0);
  DAT_1e5dd3ea655 = '\0';
LAB_1e5dcf24f29:
  FUN_1e5dcc2a450(&local_58);
  if (0xf < uStack_f8) {
    pppppppuVar12 = (undefined8 *******)local_110;
    if ((0xfff < uStack_f8 + 1) &&
       (pppppppuVar12 = (undefined8 *******)local_110[-1],
       0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar12);
  }
  return uVar10;
}

