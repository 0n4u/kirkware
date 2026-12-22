/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8db70
 * RVA: 0x28DB70
 * Ghidra symbol: FUN_1e5dce8db70
 * Signature: undefined FUN_1e5dce8db70(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce8e306) */
/* WARNING: Removing unreachable block (ram,0x01e5dce8e355) */

undefined8 FUN_1e5dce8db70(void)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong *plVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 *****pppppuVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong lVar12;
  ULONGLONG UVar13;
  char *****pppppcVar14;
  undefined8 *****pppppuVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  undefined8 ****local_258;
  undefined **ppuStack_250;
  ulonglong local_248;
  ulonglong uStack_240;
  undefined8 ****local_238;
  undefined8 uStack_230;
  longlong local_228;
  ulonglong uStack_220;
  undefined8 ****local_218;
  longlong lStack_210;
  longlong local_208;
  ulonglong uStack_200;
  char ****local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined4 local_1d8;
  longlong local_1d0;
  undefined8 local_1c8;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  char *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  int iStack_16c;
  longlong local_168;
  undefined1 local_160 [8];
  uint auStack_158 [14];
  longlong alStack_120 [8];
  longlong local_e0;
  undefined **local_c0 [19];
  
  local_190 = (char *)0x0;
  uStack_188 = 0;
  pcVar7 = (char *)FUN_1e5dcc108e0(0x20);
  local_180 = 0x17;
  uStack_178 = 0x1f;
  builtin_strncpy(pcVar7,"C:/secretservice/logger",0x18);
  local_238 = (undefined8 ****)0x0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_190 = pcVar7;
  local_258 = (undefined8 ****)FUN_1e5dcc108e0(0x30);
  local_228 = 0x20;
  uStack_220 = 0x2f;
  ppppuVar4 = *(undefined8 *****)(pcVar7 + 8);
  *local_258 = *(undefined8 *****)pcVar7;
  local_258[1] = ppppuVar4;
  *(undefined4 *)(local_258 + 2) = *(undefined4 *)(pcVar7 + 0x10);
  *(undefined2 *)((longlong)local_258 + 0x14) = *(undefined2 *)(pcVar7 + 0x14);
  *(char *)((longlong)local_258 + 0x16) = pcVar7[0x16];
  *(undefined8 *)((longlong)local_258 + 0x17) = 0x6e696d6f636e692f;
  *(undefined1 *)((longlong)local_258 + 0x1f) = 0x67;
  *(undefined1 *)(local_258 + 4) = 0;
  ppuStack_250 = (undefined **)0x20;
  local_238 = local_258;
  FUN_1e5dcc881c0(&local_1f8,&local_258);
  local_258 = (undefined8 ****)((ulonglong)local_258 & 0xffffffff00000000);
  ppuStack_250 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dcc7cfb0(&local_1f8,&local_258);
  if ((int)local_258 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c220("create_directories",&local_258,&local_1f8);
  }
  FUN_1e5dcc877e0(&local_1f8);
  if (DAT_1e5dd7698a8 == 0) {
    FUN_1e5dce826e0("no incoming data to export.",2);
  }
  else {
    plVar17 = (longlong *)*DAT_1e5dd7698a0;
    cVar2 = *(char *)((longlong)plVar17 + 0x19);
    while (cVar2 == '\0') {
      uVar19 = 0xf;
      FUN_1e5dce8da50(&local_1f8,plVar17 + 4);
      lVar12 = local_228;
      if (local_228 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      pppppuVar15 = &local_238;
      if (0xf < uStack_220) {
        pppppuVar15 = (undefined8 *****)local_238;
      }
      local_258 = (undefined8 *****)0x0;
      ppuStack_250 = (undefined **)0x0;
      local_248 = 0;
      uStack_240 = 0;
      uVar1 = local_228 + 1;
      pppppuVar8 = &local_258;
      if (0xf < uVar1) {
        uVar19 = uVar1 | 0xf;
        if (uVar19 < 0x8000000000000000) {
          if (uVar19 < 0x16) {
            uVar19 = 0x16;
          }
        }
        else {
          uVar19 = 0x7fffffffffffffff;
        }
        pppppuVar8 = (undefined8 *****)FUN_1e5dcc108e0(uVar19 + 1);
        local_258 = pppppuVar8;
      }
      local_248 = uVar1;
      uStack_240 = uVar19;
      FUN_1e5dd16b4d0(pppppuVar8,pppppuVar15,lVar12);
      *(undefined1 *)((longlong)pppppuVar8 + lVar12) = 0x2f;
      *(undefined1 *)((longlong)pppppuVar8 + uVar1) = 0;
      pppppcVar14 = &local_1f8;
      if (0xf < uStack_1e0) {
        pppppcVar14 = (char *****)local_1f8;
      }
      puVar9 = (ulonglong *)FUN_1e5dcc2a7f0(&local_258,pppppcVar14,local_1e8);
      local_1b8 = *puVar9;
      uStack_1b0 = puVar9[1];
      local_1a8 = puVar9[2];
      uStack_1a0 = puVar9[3];
      puVar9[3] = 0xf;
      *(undefined1 *)puVar9 = 0;
      puVar9[2] = 0;
      plVar10 = (longlong *)FUN_1e5dcc2a7f0(&local_1b8,&DAT_1e5dd26cd2c);
      local_218 = (undefined8 ****)*plVar10;
      lStack_210 = plVar10[1];
      local_208 = plVar10[2];
      uStack_200 = plVar10[3];
      *(undefined1 *)plVar10 = 0;
      plVar10[2] = 0;
      plVar10[3] = 0xf;
      if (0xf < uStack_1a0) {
        if ((0xfff < uStack_1a0 + 1) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1a8 = 0;
      uStack_1a0 = 0xf;
      local_1b8 = local_1b8 & 0xffffffffffffff00;
      if (0xf < uStack_240) {
        if ((0xfff < uStack_240 + 1) &&
           (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = (undefined8 ****)((ulonglong)local_258 & 0xffffffffffffff00);
      pppppuVar15 = &local_218;
      if (0xf < uStack_200) {
        pppppuVar15 = (undefined8 *****)local_218;
      }
      FUN_1e5dcc87a20(&local_168,pppppuVar15);
      *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd263788;
      *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
           *(int *)(local_168 + 4) + -0xa8;
      if (local_e0 == 0) {
        *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
             *(int *)(local_168 + 4) + -0xa8;
        FUN_1e5dcc86680(local_160);
        *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
        *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
             *(int *)(local_168 + 4) + -0x10;
        local_c0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_c0);
      }
      else {
        lVar12 = plVar17[9];
        for (lVar18 = plVar17[8]; lVar18 != lVar12; lVar18 = lVar18 + 0x60) {
          puVar3 = *(undefined8 **)(lVar18 + 0x28);
          for (puVar20 = *(undefined8 **)(lVar18 + 0x20); puVar20 != puVar3; puVar20 = puVar20 + 4)
          {
            puVar16 = puVar20;
            if (0xf < (ulonglong)puVar20[3]) {
              puVar16 = (undefined8 *)*puVar20;
            }
            uVar11 = FUN_1e5dcc37980(&local_168,puVar16,puVar20[2]);
            FUN_1e5dcc35af0(uVar11,&DAT_1e5dd261cfc);
          }
          FUN_1e5dcc35af0(&local_168,"\n--- Stacktrace ---\n");
          plVar10 = (longlong *)(lVar18 + 0x40);
          if (0xf < *(ulonglong *)(lVar18 + 0x58)) {
            plVar10 = (longlong *)*plVar10;
          }
          uVar11 = FUN_1e5dcc37980(&local_168,plVar10);
          FUN_1e5dcc35af0(uVar11,&DAT_1e5dd269ad4);
        }
        lVar12 = FUN_1e5dcc87fe0(local_160);
        if (lVar12 == 0) {
          lVar12 = (longlong)*(int *)(local_168 + 4);
          uVar6 = 4;
          if (*(longlong *)((longlong)alStack_120 + lVar12) != 0) {
            uVar6 = 0;
          }
          uVar6 = uVar6 | *(uint *)((longlong)auStack_158 + lVar12) & 0x15 | 2;
          *(uint *)((longlong)auStack_158 + lVar12) = uVar6;
          uVar6 = uVar6 & *(uint *)((longlong)auStack_158 + lVar12 + 4);
          if (uVar6 != 0) {
            if ((uVar6 & 4) == 0) {
              pcVar7 = "ios_base::failbit set";
              if ((uVar6 & 2) == 0) {
                pcVar7 = "ios_base::eofbit set";
              }
            }
            else {
              pcVar7 = "ios_base::badbit set";
            }
            uVar11 = FUN_1e5dcc2e9d0(&local_258,1);
            FUN_1e5dcc2f1b0(&local_1b8,pcVar7,uVar11);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(&local_1b8,&DAT_1e5dd2f17d0);
          }
        }
        *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
             *(int *)(local_168 + 4) + -0xa8;
        FUN_1e5dcc86680(local_160);
        *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
        *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
             *(int *)(local_168 + 4) + -0x10;
        local_c0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_c0);
      }
      if (0xf < uStack_200) {
        if ((0xfff < uStack_200 + 1) &&
           (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_218 = (undefined8 ****)((ulonglong)local_218 & 0xffffffffffffff00);
      local_208 = 0;
      uStack_200 = 0xf;
      if (0xf < uStack_1e0) {
        if ((0xfff < uStack_1e0 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      plVar10 = (longlong *)plVar17[2];
      if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
        cVar2 = *(char *)(*plVar10 + 0x19);
        plVar17 = plVar10;
        plVar10 = (longlong *)*plVar10;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar10 + 0x19);
          plVar17 = plVar10;
          plVar10 = (longlong *)*plVar10;
        }
      }
      else {
        cVar2 = *(char *)(plVar17[1] + 0x19);
        plVar5 = (longlong *)plVar17[1];
        plVar10 = plVar17;
        while ((plVar17 = plVar5, cVar2 == '\0' && (plVar10 == (longlong *)plVar17[2]))) {
          cVar2 = *(char *)(plVar17[1] + 0x19);
          plVar5 = (longlong *)plVar17[1];
          plVar10 = plVar17;
        }
      }
      cVar2 = *(char *)((longlong)plVar17 + 0x19);
    }
    local_1f8 = (char ****)0x0;
    uStack_1f0 = 0;
    local_1f8 = (char ****)FUN_1e5dcc108e0(0x40);
    local_1e8 = 0x3c;
    uStack_1e0 = 0x3f;
    *local_1f8 = (char ***)0x676e696d6f636e69;
    local_1f8[1] = (char ***)0x7865206174616420;
    *(undefined4 *)(local_1f8 + 2) = 0x74726f70;
    builtin_strncpy((char *)((longlong)local_1f8 + 0x14),"ed t",4);
    *(undefined4 *)(local_1f8 + 3) = 0x4327206f;
    builtin_strncpy((char *)((longlong)local_1f8 + 0x1c),":/se",4);
    local_1f8[4] = (char ***)0x7672657374657263;
    local_1f8[5] = (char ***)0x67676f6c2f656369;
    local_1f8[6] = (char ***)0x6d6f636e692f7265;
    *(undefined4 *)(local_1f8 + 7) = 0x27676e69;
    *(char *)((longlong)local_1f8 + 0x3c) = '\0';
    local_1d8 = 0;
    UVar13 = GetTickCount64();
    puVar3 = DAT_1e5dd76b7e8;
    local_1d0 = UVar13 + 3000;
    local_1c8 = 0;
    if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
      FUN_1e5dce83a30();
      uVar19 = uStack_1e0;
    }
    else {
      *DAT_1e5dd76b7e8 = local_1f8;
      puVar3[1] = uStack_1f0;
      puVar3[2] = 0x3c;
      puVar3[3] = 0x3f;
      local_1f8 = (char ****)((ulonglong)local_1f8 & 0xffffffffffffff00);
      *(undefined4 *)(puVar3 + 4) = 0;
      puVar3[5] = local_1d0;
      puVar3[6] = 0;
      DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
      uVar19 = 0xf;
    }
    pcVar7 = local_190;
    if (0xf < uVar19) {
      if ((0xfff < uVar19 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
      pcVar7 = local_190;
    }
  }
  if (0xf < uStack_220) {
    if ((0xfff < uStack_220 + 1) &&
       (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_228 = 0;
  uStack_220 = 0xf;
  local_238 = (undefined8 ****)((ulonglong)local_238 & 0xffffffffffffff00);
  thunk_FUN_1e5dcd2e250(pcVar7);
  return 0;
}

