/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd869c0
 * RVA: 0x1869C0
 * Ghidra symbol: FUN_1e5dcd869c0
 * Signature: undefined FUN_1e5dcd869c0(void)
 */

ulonglong FUN_1e5dcd869c0(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  char ****ppppcVar10;
  undefined8 uVar11;
  undefined8 ****ppppuVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 **local_1f8;
  undefined8 **ppuStack_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  char *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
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
  undefined1 local_78 [40];
  undefined1 local_50 [40];
  
  iVar6 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar6 == 0) {
    uVar9 = (*DAT_1e5dd3ea670)(param_1);
  }
  else {
    FUN_1e5dcc557e0(local_198,param_1,1);
    FUN_1e5dcc52a80(local_1b8,param_1,1);
    FUN_1e5dcc57020(&local_178);
    FUN_1e5dcd85e00(local_f8);
    uVar9 = local_e0;
    if (local_e0 < 0x11) {
      uVar14 = 0x7fffffffffffffff;
      if (local_e0 <= 0x7fffffffffffffff - (local_e0 >> 1)) {
        uVar1 = local_e0 + (local_e0 >> 1);
        uVar14 = 0x1f;
        if (0x1f < uVar1) {
          uVar14 = uVar1;
        }
      }
      ppppcVar10 = (char ****)FUN_1e5dcc108e0(uVar14 + 1);
      local_e8 = 0x11;
      *(undefined4 *)ppppcVar10 = 0x79616c50;
      builtin_strncpy((char *)((longlong)ppppcVar10 + 4),"er:C",4);
      *(undefined4 *)(ppppcVar10 + 1) = 0x6f436e6f;
      builtin_strncpy((char *)((longlong)ppppcVar10 + 0xc),"mman",4);
      *(char *)(ppppcVar10 + 2) = 'd';
      *(char *)((longlong)ppppcVar10 + 0x11) = '\0';
      bVar3 = 0xf < local_e0;
      local_e0 = uVar14;
      if (bVar3) {
        FUN_1e5dcc11830(local_f8,local_f8[0],uVar9);
      }
    }
    else {
      ppppcVar10 = local_f8;
      if (0xf < local_e0) {
        ppppcVar10 = (char ****)local_f8[0];
      }
      local_e8 = 0x11;
      FUN_1e5dd16b4d0(ppppcVar10,"Player:ConCommand",0x11);
      *(char *)((longlong)ppppcVar10 + 0x11) = '\0';
      ppppcVar10 = (char ****)local_f8[0];
    }
    local_f8[0] = (char ***)ppppcVar10;
    ppppuVar12 = local_198;
    if (0xf < local_180) {
      ppppuVar12 = (undefined8 ****)local_198[0];
    }
    FUN_1e5dcc2a700(local_d8,ppppuVar12,local_188);
    puVar13 = local_1b8;
    if (0xf < local_1a0) {
      puVar13 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
    }
    FUN_1e5dcc2a700(local_50,puVar13);
    FUN_1e5dcf2cb00(local_f8);
    lVar16 = local_170;
    lVar15 = local_178;
    if (local_178 != local_170) {
      do {
        uVar2 = *(undefined8 *)(lVar15 + 0x20);
        local_160 = (char *)0x0;
        uStack_158 = 0;
        local_150 = 0;
        local_148 = 0;
        local_160 = (char *)FUN_1e5dcc108e0(0x20);
        local_150 = 0x11;
        local_148 = 0x1f;
        builtin_strncpy(local_160,"Player.ConCommand",0x12);
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar2);
        uVar9 = local_1a8;
        if (cVar5 != '\0') {
          local_1f8 = (undefined8 **)0x0;
          ppuStack_1f0 = (undefined8 **)0x0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar13 = local_1b8;
          if (0xf < local_1a0) {
            puVar13 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
          }
          if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1a8 < 0x10) {
            local_1e8 = local_1a8;
            local_1e0 = 0xf;
            local_1f8 = (undefined8 **)*puVar13;
            ppuStack_1f0 = (undefined8 **)puVar13[1];
          }
          else {
            uVar14 = local_1a8 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
            local_1e8 = uVar9;
            local_1e0 = uVar14;
            FUN_1e5dd16b4d0(local_1f8,puVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar2,&local_1f8);
          uVar9 = local_188;
          local_1f8 = (undefined8 **)0x0;
          ppuStack_1f0 = (undefined8 ***)0x0;
          local_1e8 = 0;
          local_1e0 = 0;
          ppppuVar12 = local_198;
          if (0xf < local_180) {
            ppppuVar12 = (undefined8 ****)local_198[0];
          }
          if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_188 < 0x10) {
            local_1e8 = local_188;
            local_1e0 = 0xf;
            local_1f8 = *ppppuVar12;
            ppuStack_1f0 = ppppuVar12[1];
          }
          else {
            uVar14 = local_188 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
            local_1e8 = uVar9;
            local_1e0 = uVar14;
            FUN_1e5dd16b4d0(local_1f8,ppppuVar12,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar2,&local_1f8);
          local_140 = (char *)0x0;
          uStack_138 = 0;
          local_130 = 0;
          local_128 = 0;
          local_140 = (char *)FUN_1e5dcc108e0(0x20);
          local_130 = 0x11;
          local_128 = 0x1f;
          builtin_strncpy(local_140,"Player.ConCommand",0x12);
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar2);
        }
        lVar4 = local_170;
        lVar15 = lVar15 + 0x28;
      } while (lVar15 != lVar16);
      lVar16 = local_178;
      if (local_178 != local_170) {
        do {
          uVar2 = *(undefined8 *)(lVar16 + 0x20);
          local_120 = (char *)0x0;
          uStack_118 = 0;
          local_110 = 0;
          local_108 = 0;
          local_120 = (char *)FUN_1e5dcc108e0(0x20);
          local_110 = 0x11;
          local_108 = 0x1f;
          builtin_strncpy(local_120,"Player.ConCommand",0x12);
          cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar2);
          uVar9 = local_1a8;
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
          if (cVar5 != '\0') {
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 **)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            puVar13 = local_1b8;
            if (0xf < local_1a0) {
              puVar13 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
            }
            if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1a8 < 0x10) {
              local_1e8 = local_1a8;
              local_1e0 = 0xf;
              local_1f8 = (undefined8 **)*puVar13;
              ppuStack_1f0 = (undefined8 **)puVar13[1];
            }
            else {
              uVar14 = local_1a8 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
              local_1e8 = uVar9;
              local_1e0 = uVar14;
              FUN_1e5dd16b4d0(local_1f8,puVar13,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            uVar9 = local_188;
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 ***)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            ppppuVar12 = local_198;
            if (0xf < local_180) {
              ppppuVar12 = (undefined8 ****)local_198[0];
            }
            if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_188 < 0x10) {
              local_1e8 = local_188;
              local_1e0 = 0xf;
              local_1f8 = *ppppuVar12;
              ppuStack_1f0 = ppppuVar12[1];
            }
            else {
              uVar14 = local_188 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
              local_1e8 = uVar9;
              local_1e0 = uVar14;
              FUN_1e5dd16b4d0(local_1f8,ppppuVar12,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            local_1d8 = (char *)0x0;
            uStack_1d0 = 0;
            local_1c8 = 0;
            local_1c0 = 0;
            local_1d8 = (char *)FUN_1e5dcc108e0(0x20);
            local_1c8 = 0x11;
            local_1c0 = 0x1f;
            builtin_strncpy(local_1d8,"Player.ConCommand",0x12);
            in_stack_fffffffffffffdf8 = CONCAT44(uVar7,1);
            uVar7 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar2,&local_1d8,2,in_stack_fffffffffffffdf8);
            cVar5 = FUN_1e5dcc55c00(uVar2,0xffffffff);
            if ((cVar5 != '\0') && (iVar6 = (*DAT_1e5dd3ea160)(uVar2,0xffffffff), iVar6 == 1)) {
              FUN_1e5dcc55e80(uVar2,uVar7);
              uVar9 = 0;
              goto LAB_1e5dcd872be;
            }
            FUN_1e5dcc55e80(uVar2,uVar7);
          }
          lVar16 = lVar16 + 0x28;
          lVar15 = local_178;
        } while (lVar16 != lVar4);
        for (; lVar15 != local_170; lVar15 = lVar15 + 0x28) {
          uVar2 = *(undefined8 *)(lVar15 + 0x20);
          local_1d8 = (char *)0x0;
          uStack_1d0 = 0;
          local_1c8 = 0;
          local_1c0 = 0;
          local_1d8 = (char *)FUN_1e5dcc108e0(0x20);
          local_1c8 = 0x11;
          local_1c0 = 0x1f;
          builtin_strncpy(local_1d8,"Player.ConCommand",0x12);
          cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar2);
          uVar9 = local_1a8;
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
          if (cVar5 != '\0') {
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 **)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            puVar13 = local_1b8;
            if (0xf < local_1a0) {
              puVar13 = (undefined8 *)CONCAT71(local_1b8[0]._1_7_,(undefined1)local_1b8[0]);
            }
            if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1a8 < 0x10) {
              local_1e8 = local_1a8;
              local_1e0 = 0xf;
              local_1f8 = (undefined8 **)*puVar13;
              ppuStack_1f0 = (undefined8 **)puVar13[1];
            }
            else {
              uVar14 = local_1a8 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
              local_1e8 = uVar9;
              local_1e0 = uVar14;
              FUN_1e5dd16b4d0(local_1f8,puVar13,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            uVar9 = local_188;
            local_1f8 = (undefined8 **)0x0;
            ppuStack_1f0 = (undefined8 ***)0x0;
            local_1e8 = 0;
            local_1e0 = 0;
            ppppuVar12 = local_198;
            if (0xf < local_180) {
              ppppuVar12 = (undefined8 ****)local_198[0];
            }
            if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_188 < 0x10) {
              local_1e8 = local_188;
              local_1e0 = 0xf;
              local_1f8 = *ppppuVar12;
              ppuStack_1f0 = ppppuVar12[1];
            }
            else {
              uVar14 = local_188 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_1f8 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
              local_1e8 = uVar9;
              local_1e0 = uVar14;
              FUN_1e5dd16b4d0(local_1f8,ppppuVar12,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_1f8);
            local_1d8 = (char *)0x0;
            uStack_1d0 = 0;
            local_1c8 = 0;
            local_1c0 = 0;
            local_1d8 = (char *)FUN_1e5dcc108e0(0x20);
            local_1c8 = 0x11;
            local_1c0 = 0x1f;
            builtin_strncpy(local_1d8,"Player.ConCommand",0x12);
            in_stack_fffffffffffffdf8 = CONCAT44(uVar7,1);
            uVar7 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar2,&local_1d8,2,in_stack_fffffffffffffdf8);
            iVar6 = (*DAT_1e5dd3ea118)(uVar2,0xffffffff);
            if (iVar6 != 0) {
              uVar11 = FUN_1e5dcc557e0(&local_1d8,uVar2);
              FUN_1e5dcc55850(param_1,uVar11);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            FUN_1e5dcc55e80(uVar2,uVar7);
          }
        }
      }
    }
    uVar8 = (*DAT_1e5dd3ea670)(param_1);
    uVar9 = (ulonglong)uVar8;
LAB_1e5dcd872be:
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
  return uVar9;
}

