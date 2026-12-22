/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd85ef0
 * RVA: 0x185EF0
 * Ghidra symbol: FUN_1e5dcd85ef0
 * Signature: undefined FUN_1e5dcd85ef0(void)
 */

ulonglong FUN_1e5dcd85ef0(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  bool bVar3;
  double dVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulonglong uVar10;
  char ****ppppcVar11;
  undefined8 uVar12;
  undefined8 ****ppppuVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 **local_1f8;
  undefined8 **ppuStack_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  char ***local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined8 local_1b8 [2];
  ulonglong local_1a8;
  ulonglong local_1a0;
  undefined8 ***local_198 [2];
  ulonglong local_188;
  ulonglong local_180;
  longlong local_178;
  longlong local_170;
  char *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  char *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  char *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  char ***local_f8 [2];
  undefined8 local_e8;
  ulonglong local_e0;
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  int local_58;
  undefined1 local_50 [40];
  
  iVar7 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar7 == 0) {
    uVar10 = (*DAT_1e5dd3ea798)(param_1);
  }
  else {
    FUN_1e5dcc557e0(local_198,param_1,1);
    FUN_1e5dcc52a80(local_1b8,param_1,1);
    FUN_1e5dcc57020(&local_178);
    FUN_1e5dcd85e00(local_f8);
    uVar10 = local_e0;
    if (local_e0 < 0x11) {
      uVar15 = 0x7fffffffffffffff;
      if (local_e0 <= 0x7fffffffffffffff - (local_e0 >> 1)) {
        uVar1 = local_e0 + (local_e0 >> 1);
        uVar15 = 0x1f;
        if (0x1f < uVar1) {
          uVar15 = uVar1;
        }
      }
      ppppcVar11 = (char ****)FUN_1e5dcc108e0(uVar15 + 1);
      local_e8 = 0x11;
      *(undefined4 *)ppppcVar11 = 0x43646441;
      builtin_strncpy((char *)((longlong)ppppcVar11 + 4),"onso",4);
      *(undefined4 *)(ppppcVar11 + 1) = 0x6f43656c;
      builtin_strncpy((char *)((longlong)ppppcVar11 + 0xc),"mman",4);
      *(char *)(ppppcVar11 + 2) = 'd';
      *(char *)((longlong)ppppcVar11 + 0x11) = '\0';
      bVar3 = 0xf < local_e0;
      local_e0 = uVar15;
      if (bVar3) {
        FUN_1e5dcc11830(local_f8,local_f8[0],uVar10);
      }
    }
    else {
      ppppcVar11 = local_f8;
      if (0xf < local_e0) {
        ppppcVar11 = (char ****)local_f8[0];
      }
      local_e8 = 0x11;
      FUN_1e5dd16b4d0(ppppcVar11,"AddConsoleCommand",0x11);
      *(char *)((longlong)ppppcVar11 + 0x11) = '\0';
      ppppcVar11 = (char ****)local_f8[0];
    }
    local_f8[0] = (char ***)ppppcVar11;
    ppppuVar13 = local_198;
    if (0xf < local_180) {
      ppppuVar13 = (undefined8 ****)local_198[0];
    }
    FUN_1e5dcc2a700(local_d8,ppppuVar13,local_188);
    cVar6 = FUN_1e5dcc55b50(param_1,2,4);
    if (cVar6 != '\0') {
      FUN_1e5dcc557e0(&local_1d8,param_1,2);
      ppppcVar11 = &local_1d8;
      if (0xf < local_1c0) {
        ppppcVar11 = (char ****)local_1d8;
      }
      FUN_1e5dcc2a700(local_78,ppppcVar11,local_1c8);
      FUN_1e5dcc10ce0(&local_1d8);
    }
    cVar6 = FUN_1e5dcc55b50(param_1,3,3);
    if (cVar6 != '\0') {
      dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      local_58 = (int)dVar4;
    }
    puVar14 = local_1b8;
    if (0xf < local_1a0) {
      puVar14 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
    }
    FUN_1e5dcc2a700(local_50,puVar14);
    FUN_1e5dcf2cb00(local_f8);
    lVar17 = local_170;
    lVar16 = local_178;
    if (local_178 != local_170) {
      do {
        uVar2 = *(undefined8 *)(lVar16 + 0x20);
        local_160 = (char *)0x0;
        uStack_158 = 0;
        local_150 = 0;
        local_148 = 0;
        local_160 = (char *)FUN_1e5dcc108e0(0x20);
        local_150 = 0x11;
        local_148 = 0x1f;
        builtin_strncpy(local_160,"AddConsoleCommand",0x12);
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar2);
        uVar10 = local_1a8;
        if (cVar6 != '\0') {
          local_1f8 = (undefined8 **)0x0;
          ppuStack_1f0 = (undefined8 **)0x0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar14 = local_1b8;
          if (0xf < local_1a0) {
            puVar14 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
          }
          if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1a8 < 0x10) {
            local_1e8 = local_1a8;
            local_1e0 = 0xf;
            local_1f8 = (undefined8 **)*puVar14;
            ppuStack_1f0 = (undefined8 **)puVar14[1];
          }
          else {
            uVar15 = local_1a8 | 0xf;
            if (uVar15 < 0x8000000000000000) {
              if (uVar15 < 0x16) {
                uVar15 = 0x16;
              }
            }
            else {
              uVar15 = 0x7fffffffffffffff;
            }
            local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar15 + 1);
            local_1e8 = uVar10;
            local_1e0 = uVar15;
            FUN_1e5dd16b4d0(local_1f8,puVar14,uVar10 + 1);
          }
          FUN_1e5dcc55850(uVar2,&local_1f8);
          uVar10 = local_188;
          local_1f8 = (undefined8 **)0x0;
          ppuStack_1f0 = (undefined8 ***)0x0;
          local_1e8 = 0;
          local_1e0 = 0;
          ppppuVar13 = local_198;
          if (0xf < local_180) {
            ppppuVar13 = (undefined8 ****)local_198[0];
          }
          if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_188 < 0x10) {
            local_1e8 = local_188;
            local_1e0 = 0xf;
            local_1f8 = *ppppuVar13;
            ppuStack_1f0 = ppppuVar13[1];
          }
          else {
            uVar15 = local_188 | 0xf;
            if (uVar15 < 0x8000000000000000) {
              if (uVar15 < 0x16) {
                uVar15 = 0x16;
              }
            }
            else {
              uVar15 = 0x7fffffffffffffff;
            }
            local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar15 + 1);
            local_1e8 = uVar10;
            local_1e0 = uVar15;
            FUN_1e5dd16b4d0(local_1f8,ppppuVar13,uVar10 + 1);
          }
          FUN_1e5dcc55850(uVar2,&local_1f8);
          local_140 = (char *)0x0;
          uStack_138 = 0;
          local_130 = 0;
          local_128 = 0;
          local_140 = (char *)FUN_1e5dcc108e0(0x20);
          local_130 = 0x11;
          local_128 = 0x1f;
          builtin_strncpy(local_140,"AddConsoleCommand",0x12);
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar2);
        }
        lVar5 = local_170;
        lVar16 = lVar16 + 0x28;
      } while (lVar16 != lVar17);
      lVar17 = local_178;
      if (local_178 != local_170) {
        do {
          uVar2 = *(undefined8 *)(lVar17 + 0x20);
          local_120 = (char *)0x0;
          uStack_118 = 0;
          local_110 = 0;
          local_108 = 0;
          local_120 = (char *)FUN_1e5dcc108e0(0x20);
          local_110 = 0x11;
          local_108 = 0x1f;
          builtin_strncpy(local_120,"AddConsoleCommand",0x12);
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar2);
          uVar10 = local_1a8;
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
          if (cVar6 != '\0') {
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 **)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            puVar14 = local_1b8;
            if (0xf < local_1a0) {
              puVar14 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
            }
            if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1a8 < 0x10) {
              local_1e8 = local_1a8;
              local_1e0 = 0xf;
              local_1f8 = (undefined8 **)*puVar14;
              ppuStack_1f0 = (undefined8 **)puVar14[1];
            }
            else {
              uVar15 = local_1a8 | 0xf;
              if (uVar15 < 0x8000000000000000) {
                if (uVar15 < 0x16) {
                  uVar15 = 0x16;
                }
              }
              else {
                uVar15 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar15 + 1);
              local_1e8 = uVar10;
              local_1e0 = uVar15;
              FUN_1e5dd16b4d0(local_1f8,puVar14,uVar10 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            uVar10 = local_188;
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 ***)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            ppppuVar13 = local_198;
            if (0xf < local_180) {
              ppppuVar13 = (undefined8 ****)local_198[0];
            }
            if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_188 < 0x10) {
              local_1e8 = local_188;
              local_1e0 = 0xf;
              local_1f8 = *ppppuVar13;
              ppuStack_1f0 = ppppuVar13[1];
            }
            else {
              uVar15 = local_188 | 0xf;
              if (uVar15 < 0x8000000000000000) {
                if (uVar15 < 0x16) {
                  uVar15 = 0x16;
                }
              }
              else {
                uVar15 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar15 + 1);
              local_1e8 = uVar10;
              local_1e0 = uVar15;
              FUN_1e5dd16b4d0(local_1f8,ppppuVar13,uVar10 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            local_1d8 = (char ***)0x0;
            uStack_1d0 = 0;
            local_1c8 = 0;
            local_1c0 = 0;
            local_1d8 = (char ***)FUN_1e5dcc108e0(0x20);
            local_1c8 = 0x11;
            local_1c0 = 0x1f;
            *(undefined4 *)local_1d8 = 0x43646441;
            builtin_strncpy((char *)((longlong)local_1d8 + 4),"onso",4);
            *(undefined4 *)(local_1d8 + 1) = 0x6f43656c;
            builtin_strncpy((char *)((longlong)local_1d8 + 0xc),"mman",4);
            *(char *)(local_1d8 + 2) = 'd';
            *(char *)((longlong)local_1d8 + 0x11) = '\0';
            in_stack_fffffffffffffdf8 = CONCAT44(uVar8,1);
            uVar8 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar2,&local_1d8,2,in_stack_fffffffffffffdf8);
            cVar6 = FUN_1e5dcc55c00(uVar2,0xffffffff);
            if ((cVar6 != '\0') && (iVar7 = (*DAT_1e5dd3ea160)(uVar2,0xffffffff), iVar7 == 1)) {
              FUN_1e5dcc55e80(uVar2,uVar8);
              uVar10 = 0;
              goto LAB_1e5dcd8687e;
            }
            FUN_1e5dcc55e80(uVar2,uVar8);
          }
          lVar17 = lVar17 + 0x28;
          lVar16 = local_178;
        } while (lVar17 != lVar5);
        for (; lVar16 != local_170; lVar16 = lVar16 + 0x28) {
          uVar2 = *(undefined8 *)(lVar16 + 0x20);
          local_1d8 = (char ***)0x0;
          uStack_1d0 = 0;
          local_1c8 = 0;
          local_1c0 = 0;
          local_1d8 = (char ***)FUN_1e5dcc108e0(0x20);
          local_1c8 = 0x11;
          local_1c0 = 0x1f;
          *(undefined4 *)local_1d8 = 0x43646441;
          builtin_strncpy((char *)((longlong)local_1d8 + 4),"onso",4);
          *(undefined4 *)(local_1d8 + 1) = 0x6f43656c;
          builtin_strncpy((char *)((longlong)local_1d8 + 0xc),"mman",4);
          *(char *)(local_1d8 + 2) = 'd';
          *(char *)((longlong)local_1d8 + 0x11) = '\0';
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar2);
          uVar10 = local_1a8;
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
          if (cVar6 != '\0') {
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 **)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            puVar14 = local_1b8;
            if (0xf < local_1a0) {
              puVar14 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
            }
            if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1a8 < 0x10) {
              local_1e8 = local_1a8;
              local_1e0 = 0xf;
              local_1f8 = (undefined8 **)*puVar14;
              ppuStack_1f0 = (undefined8 **)puVar14[1];
            }
            else {
              uVar15 = local_1a8 | 0xf;
              if (uVar15 < 0x8000000000000000) {
                if (uVar15 < 0x16) {
                  uVar15 = 0x16;
                }
              }
              else {
                uVar15 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar15 + 1);
              local_1e8 = uVar10;
              local_1e0 = uVar15;
              FUN_1e5dd16b4d0(local_1f8,puVar14,uVar10 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            uVar10 = local_188;
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 ***)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            ppppuVar13 = local_198;
            if (0xf < local_180) {
              ppppuVar13 = (undefined8 ****)local_198[0];
            }
            if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_188 < 0x10) {
              local_1e8 = local_188;
              local_1e0 = 0xf;
              local_1f8 = *ppppuVar13;
              ppuStack_1f0 = ppppuVar13[1];
            }
            else {
              uVar15 = local_188 | 0xf;
              if (uVar15 < 0x8000000000000000) {
                if (uVar15 < 0x16) {
                  uVar15 = 0x16;
                }
              }
              else {
                uVar15 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar15 + 1);
              local_1e8 = uVar10;
              local_1e0 = uVar15;
              FUN_1e5dd16b4d0(local_1f8,ppppuVar13,uVar10 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            local_1d8 = (char ***)0x0;
            uStack_1d0 = 0;
            local_1c8 = 0;
            local_1c0 = 0;
            local_1d8 = (char ***)FUN_1e5dcc108e0(0x20);
            local_1c8 = 0x11;
            local_1c0 = 0x1f;
            *(undefined4 *)local_1d8 = 0x43646441;
            builtin_strncpy((char *)((longlong)local_1d8 + 4),"onso",4);
            *(undefined4 *)(local_1d8 + 1) = 0x6f43656c;
            builtin_strncpy((char *)((longlong)local_1d8 + 0xc),"mman",4);
            *(char *)(local_1d8 + 2) = 'd';
            *(char *)((longlong)local_1d8 + 0x11) = '\0';
            in_stack_fffffffffffffdf8 = CONCAT44(uVar8,1);
            uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar2,&local_1d8,2,in_stack_fffffffffffffdf8);
            iVar7 = (*DAT_1e5dd3ea118)(uVar2,0xffffffff);
            if (iVar7 != 0) {
              uVar12 = FUN_1e5dcc557e0(&local_1d8,uVar2);
              FUN_1e5dcc55850(param_1,uVar12);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            FUN_1e5dcc55e80(uVar2,uVar8);
          }
        }
      }
    }
    uVar9 = (*DAT_1e5dd3ea798)(param_1);
    uVar10 = (ulonglong)uVar9;
LAB_1e5dcd8687e:
    FUN_1e5dcc10ce0(local_50);
    FUN_1e5dcc10ce0(local_78);
    FUN_1e5dcc10ce0(local_98);
    FUN_1e5dcc10ce0(local_b8);
    FUN_1e5dcc10ce0(local_d8);
    FUN_1e5dcc10ce0(local_f8);
    FUN_1e5dcc0eac0(&local_178);
    if (0xf < local_1a0) {
      if ((0xfff < local_1a0 + 1) &&
         (0x1f < (CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]) -
                 *(longlong *)(CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1a8 = 0;
    local_1a0 = 0xf;
    local_1b8[0]._0_1_ = 0;
    if (0xf < local_180) {
      if ((0xfff < local_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198[0] + (-8 - (longlong)local_198[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return uVar10;
}

