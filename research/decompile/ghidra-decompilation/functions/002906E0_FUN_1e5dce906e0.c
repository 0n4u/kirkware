/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce906e0
 * RVA: 0x2906E0
 * Ghidra symbol: FUN_1e5dce906e0
 * Signature: undefined FUN_1e5dce906e0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce910cb) */
/* WARNING: Removing unreachable block (ram,0x01e5dce9111a) */

undefined8 FUN_1e5dce906e0(void)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  char *pcVar5;
  undefined8 *****pppppuVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  ULONGLONG UVar11;
  uint uVar12;
  char *****pppppcVar13;
  undefined8 *****pppppuVar14;
  longlong *plVar15;
  ulonglong uVar16;
  char *pcVar17;
  longlong *plVar18;
  undefined8 ****local_268;
  undefined **ppuStack_260;
  ulonglong local_258;
  ulonglong uStack_250;
  undefined8 ****local_248;
  undefined8 uStack_240;
  longlong local_238;
  ulonglong uStack_230;
  undefined8 ****local_228;
  longlong lStack_220;
  longlong local_218;
  ulonglong uStack_210;
  char ****local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  undefined4 local_1e8;
  longlong local_1e0;
  undefined8 local_1d8;
  ulonglong local_1d0;
  ulonglong uStack_1c8;
  ulonglong local_1c0;
  ulonglong uStack_1b8;
  char local_195 [9];
  int iStack_18c;
  longlong local_188;
  undefined1 local_180 [8];
  uint auStack_178 [14];
  longlong alStack_140 [8];
  longlong local_100;
  undefined **local_e0 [13];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  local_78 = (char *)0x0;
  uStack_70 = 0;
  pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x17;
  uStack_60 = 0x1f;
  builtin_strncpy(pcVar5,"C:/secretservice/logger",0x18);
  local_248 = (undefined8 ****)0x0;
  uStack_240 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_78 = pcVar5;
  local_268 = (undefined8 ****)FUN_1e5dcc108e0(0x20);
  local_238 = 0x1c;
  uStack_230 = 0x1f;
  ppppuVar2 = *(undefined8 *****)(pcVar5 + 8);
  *local_268 = *(undefined8 *****)pcVar5;
  local_268[1] = ppppuVar2;
  *(undefined4 *)(local_268 + 2) = *(undefined4 *)(pcVar5 + 0x10);
  *(undefined2 *)((longlong)local_268 + 0x14) = *(undefined2 *)(pcVar5 + 0x14);
  *(char *)((longlong)local_268 + 0x16) = pcVar5[0x16];
  *(undefined4 *)((longlong)local_268 + 0x17) = 0x6176632f;
  *(undefined1 *)((longlong)local_268 + 0x1b) = 0x72;
  *(undefined1 *)((longlong)local_268 + 0x1c) = 0;
  ppuStack_260 = (undefined **)0x1c;
  local_248 = local_268;
  FUN_1e5dcc881c0(&local_208,&local_268);
  local_268 = (undefined8 ****)((ulonglong)local_268 & 0xffffffff00000000);
  ppuStack_260 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dcc7cfb0(&local_208,&local_268);
  if ((int)local_268 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c220("create_directories",&local_268,&local_208);
  }
  FUN_1e5dcc877e0(&local_208);
  plVar4 = DAT_1e5dd76bb00;
  if (DAT_1e5dd76baf8 != DAT_1e5dd76bb00) {
    plVar15 = DAT_1e5dd76baf8 + 4;
    plVar18 = DAT_1e5dd76baf8;
    do {
      uVar16 = 0xf;
      FUN_1e5dce8da50(&local_208,plVar15);
      lVar10 = local_238;
      if (local_238 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      pppppuVar14 = &local_248;
      if (0xf < uStack_230) {
        pppppuVar14 = (undefined8 *****)local_248;
      }
      local_268 = (undefined8 *****)0x0;
      ppuStack_260 = (undefined **)0x0;
      local_258 = 0;
      uStack_250 = 0;
      uVar1 = local_238 + 1;
      pppppuVar6 = &local_268;
      if (0xf < uVar1) {
        uVar16 = uVar1 | 0xf;
        if (uVar16 < 0x8000000000000000) {
          if (uVar16 < 0x16) {
            uVar16 = 0x16;
          }
        }
        else {
          uVar16 = 0x7fffffffffffffff;
        }
        pppppuVar6 = (undefined8 *****)FUN_1e5dcc108e0(uVar16 + 1);
        local_268 = pppppuVar6;
      }
      local_258 = uVar1;
      uStack_250 = uVar16;
      FUN_1e5dd16b4d0(pppppuVar6,pppppuVar14,lVar10);
      *(undefined1 *)((longlong)pppppuVar6 + lVar10) = 0x2f;
      *(undefined1 *)((longlong)pppppuVar6 + uVar1) = 0;
      pppppcVar13 = &local_208;
      if (0xf < uStack_1f0) {
        pppppcVar13 = (char *****)local_208;
      }
      puVar7 = (ulonglong *)FUN_1e5dcc2a7f0(&local_268,pppppcVar13,local_1f8);
      local_1d0 = *puVar7;
      uStack_1c8 = puVar7[1];
      local_1c0 = puVar7[2];
      uStack_1b8 = puVar7[3];
      puVar7[3] = 0xf;
      *(undefined1 *)puVar7 = 0;
      puVar7[2] = 0;
      plVar8 = (longlong *)FUN_1e5dcc2a7f0(&local_1d0,&DAT_1e5dd26cd2c);
      local_228 = (undefined8 ****)*plVar8;
      lStack_220 = plVar8[1];
      local_218 = plVar8[2];
      uStack_210 = plVar8[3];
      *(undefined1 *)plVar8 = 0;
      plVar8[2] = 0;
      plVar8[3] = 0xf;
      if (0xf < uStack_1b8) {
        if ((0xfff < uStack_1b8 + 1) && (0x1f < (local_1d0 - *(longlong *)(local_1d0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1c0 = 0;
      uStack_1b8 = 0xf;
      local_1d0 = local_1d0 & 0xffffffffffffff00;
      if (0xf < uStack_250) {
        if ((0xfff < uStack_250 + 1) &&
           (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_258 = 0;
      uStack_250 = 0xf;
      local_268 = (undefined8 ****)((ulonglong)local_268 & 0xffffffffffffff00);
      pppppuVar14 = &local_228;
      if (0xf < uStack_210) {
        pppppuVar14 = (undefined8 *****)local_228;
      }
      FUN_1e5dcc87a20(&local_188,pppppuVar14);
      *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd263788;
      *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
           *(int *)(local_188 + 4) + -0xa8;
      if (local_100 == 0) {
        *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
             *(int *)(local_188 + 4) + -0xa8;
        FUN_1e5dcc86680(local_180);
        *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
        *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
             *(int *)(local_188 + 4) + -0x10;
        local_e0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_e0);
      }
      else {
        uVar9 = FUN_1e5dcc35af0(&local_188,"cvar: ");
        plVar8 = plVar15;
        if (0xf < (ulonglong)plVar15[3]) {
          plVar8 = (longlong *)*plVar15;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,plVar8,plVar15[2]);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        uVar9 = FUN_1e5dcc35af0(&local_188,"lua call: ");
        plVar8 = plVar18;
        if (0xf < (ulonglong)plVar15[-1]) {
          plVar8 = (longlong *)*plVar18;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        if (plVar15[6] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,"arguments: ");
          plVar8 = plVar15 + 4;
          if (0xf < (ulonglong)plVar15[7]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        if (plVar15[10] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,"value: ");
          plVar8 = plVar15 + 8;
          if (0xf < (ulonglong)plVar15[0xb]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        if (plVar15[0xe] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,"helptext: ");
          plVar8 = plVar15 + 0xc;
          if (0xf < (ulonglong)plVar15[0xf]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        plVar8 = plVar18;
        if (0xf < (ulonglong)plVar15[-1]) {
          plVar8 = (longlong *)*plVar18;
        }
        if ((((plVar15[-2] == 0x11) && (*plVar8 == 0x6f736e6f43646441)) &&
            (plVar8[1] == 0x6e616d6d6f43656c)) && ((char)plVar8[2] == 'd')) {
LAB_1e5dce90c98:
          uVar9 = FUN_1e5dcc35af0(&local_188,"flags: ");
          uVar12 = *(uint *)(plVar15 + 0x10);
          pcVar5 = local_195 + 2;
          if ((int)uVar12 < 0) {
            uVar12 = -uVar12;
            do {
              pcVar17 = pcVar5;
              pcVar5 = pcVar17 + -1;
              *pcVar5 = (char)uVar12 + (char)((ulonglong)uVar12 / 10) * -10 + '0';
              uVar12 = (uint)((ulonglong)uVar12 / 10);
            } while (uVar12 != 0);
            pcVar5 = pcVar17 + -2;
            *pcVar5 = '-';
          }
          else {
            do {
              pcVar5 = pcVar5 + -1;
              *pcVar5 = (char)uVar12 + (char)((ulonglong)uVar12 / 10) * -10 + '0';
              uVar12 = (uint)((ulonglong)uVar12 / 10);
            } while (uVar12 != 0);
          }
          local_268 = (undefined8 *****)0x0;
          ppuStack_260 = (undefined **)0x0;
          local_258 = 0;
          uStack_250 = 0;
          if (pcVar5 == local_195 + 2) {
            local_258 = 0;
            uStack_250 = 0xf;
            local_268 = (undefined8 *****)0x0;
          }
          else {
            FUN_1e5dcc0ca90(&local_268,pcVar5,local_195 + (2 - (longlong)pcVar5));
          }
          pppppuVar14 = &local_268;
          if (0xf < uStack_250) {
            pppppuVar14 = (undefined8 *****)local_268;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,pppppuVar14);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
          if (0xf < uStack_250) {
            if ((0xfff < uStack_250 + 1) &&
               (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        else {
          plVar8 = plVar18;
          if (0xf < (ulonglong)plVar15[-1]) {
            plVar8 = (longlong *)*plVar18;
          }
          if (((plVar15[-2] == 0xc) && (*plVar8 == 0x6f43657461657243)) &&
             ((int)plVar8[1] == 0x7261566e)) goto LAB_1e5dce90c98;
        }
        if (plVar15[0x13] != 0) {
          FUN_1e5dcc35af0(&local_188,"\n--- Stacktrace ---\n");
          uVar9 = FUN_1e5dcc35af0(&local_188,"traceback: ");
          plVar8 = plVar15 + 0x11;
          if (0xf < (ulonglong)plVar15[0x14]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        lVar10 = FUN_1e5dcc87fe0(local_180);
        if (lVar10 == 0) {
          lVar10 = (longlong)*(int *)(local_188 + 4);
          uVar12 = 4;
          if (*(longlong *)((longlong)alStack_140 + lVar10) != 0) {
            uVar12 = 0;
          }
          uVar12 = uVar12 | *(uint *)((longlong)auStack_178 + lVar10) & 0x15 | 2;
          *(uint *)((longlong)auStack_178 + lVar10) = uVar12;
          uVar12 = uVar12 & *(uint *)((longlong)auStack_178 + lVar10 + 4);
          if (uVar12 != 0) {
            if ((uVar12 & 4) == 0) {
              pcVar5 = "ios_base::failbit set";
              if ((uVar12 & 2) == 0) {
                pcVar5 = "ios_base::eofbit set";
              }
            }
            else {
              pcVar5 = "ios_base::badbit set";
            }
            uVar9 = FUN_1e5dcc2e9d0(&local_268,1);
            FUN_1e5dcc2f1b0(&local_1d0,pcVar5,uVar9);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(&local_1d0,&DAT_1e5dd2f17d0);
          }
        }
        *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
             *(int *)(local_188 + 4) + -0xa8;
        FUN_1e5dcc86680(local_180);
        *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
        *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
             *(int *)(local_188 + 4) + -0x10;
        local_e0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_e0);
      }
      if (0xf < uStack_210) {
        if ((0xfff < uStack_210 + 1) &&
           (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_228 = (undefined8 ****)((ulonglong)local_228 & 0xffffffffffffff00);
      local_218 = 0;
      uStack_210 = 0xf;
      if (0xf < uStack_1f0) {
        if ((0xfff < uStack_1f0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      plVar18 = plVar18 + 0x19;
      plVar15 = plVar15 + 0x19;
      pcVar5 = local_78;
    } while (plVar18 != plVar4);
  }
  local_208 = (char ****)0x0;
  uStack_200 = 0;
  local_208 = (char ****)FUN_1e5dcc108e0(0x40);
  local_1f8 = 0x35;
  uStack_1f0 = 0x3f;
  *local_208 = (char ***)0x7461642072617663;
  local_208[1] = (char ***)0x74726f7078652061;
  *(undefined4 *)(local_208 + 2) = 0x74206465;
  builtin_strncpy((char *)((longlong)local_208 + 0x14),"o \'C",4);
  *(undefined4 *)(local_208 + 3) = 0x65732f3a;
  builtin_strncpy((char *)((longlong)local_208 + 0x1c),"cret",4);
  local_208[4] = (char ***)0x2f65636976726573;
  local_208[5] = (char ***)0x632f726567676f6c;
  *(undefined4 *)(local_208 + 6) = 0x73726176;
  *(char *)((longlong)local_208 + 0x34) = '\'';
  *(char *)((longlong)local_208 + 0x35) = '\0';
  local_1e8 = 0;
  UVar11 = GetTickCount64();
  puVar3 = DAT_1e5dd76b7e8;
  local_1e0 = UVar11 + 3000;
  local_1d8 = 0;
  if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
    FUN_1e5dce83a30();
    uVar16 = uStack_1f0;
  }
  else {
    *DAT_1e5dd76b7e8 = local_208;
    puVar3[1] = uStack_200;
    puVar3[2] = 0x35;
    puVar3[3] = 0x3f;
    local_208 = (char ****)((ulonglong)local_208 & 0xffffffffffffff00);
    *(undefined4 *)(puVar3 + 4) = 0;
    puVar3[5] = local_1e0;
    puVar3[6] = 0;
    DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
    uVar16 = 0xf;
  }
  if (0xf < uVar16) {
    if ((0xfff < uVar16 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_230) {
    if ((0xfff < uStack_230 + 1) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_238 = 0;
  uStack_230 = 0xf;
  local_248 = (undefined8 ****)((ulonglong)local_248 & 0xffffffffffffff00);
  thunk_FUN_1e5dcd2e250(pcVar5);
  return 0;
}

