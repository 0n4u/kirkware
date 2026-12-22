/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8ed70
 * RVA: 0x28ED70
 * Ghidra symbol: FUN_1e5dce8ed70
 * Signature: undefined FUN_1e5dce8ed70(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce8f5ad) */
/* WARNING: Removing unreachable block (ram,0x01e5dce8f5fc) */

undefined8 FUN_1e5dce8ed70(void)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  undefined8 *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 *****pppppuVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  ULONGLONG UVar11;
  char *****pppppcVar12;
  undefined8 *****pppppuVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined8 ****local_248;
  undefined **ppuStack_240;
  ulonglong local_238;
  ulonglong uStack_230;
  undefined8 ****local_228;
  undefined8 uStack_220;
  longlong local_218;
  ulonglong uStack_210;
  undefined8 ****local_208;
  longlong lStack_200;
  longlong local_1f8;
  ulonglong uStack_1f0;
  char ****local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  ulonglong uStack_1d0;
  undefined4 local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  ulonglong uStack_1a8;
  ulonglong local_1a0;
  ulonglong uStack_198;
  int iStack_18c;
  longlong local_188;
  undefined1 local_180 [8];
  uint local_178 [14];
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
  local_228 = (undefined8 ****)0x0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_78 = pcVar5;
  local_248 = (undefined8 ****)FUN_1e5dcc108e0(0x20);
  local_218 = 0x1c;
  uStack_210 = 0x1f;
  ppppuVar2 = *(undefined8 *****)(pcVar5 + 8);
  *local_248 = *(undefined8 *****)pcVar5;
  local_248[1] = ppppuVar2;
  *(undefined4 *)(local_248 + 2) = *(undefined4 *)(pcVar5 + 0x10);
  *(undefined2 *)((longlong)local_248 + 0x14) = *(undefined2 *)(pcVar5 + 0x14);
  *(char *)((longlong)local_248 + 0x16) = pcVar5[0x16];
  *(undefined4 *)((longlong)local_248 + 0x17) = 0x6c69662f;
  *(undefined1 *)((longlong)local_248 + 0x1b) = 0x65;
  *(undefined1 *)((longlong)local_248 + 0x1c) = 0;
  ppuStack_240 = (undefined **)0x1c;
  local_228 = local_248;
  FUN_1e5dcc881c0(&local_1e8,&local_248);
  local_248 = (undefined8 ****)((ulonglong)local_248 & 0xffffffff00000000);
  ppuStack_240 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dcc7cfb0(&local_1e8,&local_248);
  if ((int)local_248 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c220("create_directories",&local_248,&local_1e8);
  }
  FUN_1e5dcc877e0(&local_1e8);
  puVar3 = DAT_1e5dd76bad0;
  puVar16 = DAT_1e5dd76bac8;
  do {
    if (puVar16 == puVar3) {
      local_1e8 = (char ****)0x0;
      uStack_1e0 = 0;
      local_1e8 = (char ****)FUN_1e5dcc108e0(0x40);
      local_1d8 = 0x34;
      uStack_1d0 = 0x3f;
      *local_1e8 = (char ***)0x74616420656c6966;
      local_1e8[1] = (char ***)0x74726f7078652061;
      *(undefined4 *)(local_1e8 + 2) = 0x74206465;
      builtin_strncpy((char *)((longlong)local_1e8 + 0x14),"o \'C",4);
      *(undefined4 *)(local_1e8 + 3) = 0x65732f3a;
      builtin_strncpy((char *)((longlong)local_1e8 + 0x1c),"cret",4);
      local_1e8[4] = (char ***)0x2f65636976726573;
      local_1e8[5] = (char ***)0x662f726567676f6c;
      *(undefined4 *)(local_1e8 + 6) = 0x27656c69;
      *(char *)((longlong)local_1e8 + 0x34) = '\0';
      local_1c8 = 0;
      UVar11 = GetTickCount64();
      puVar16 = DAT_1e5dd76b7e8;
      local_1c0 = UVar11 + 3000;
      local_1b8 = 0;
      if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
        FUN_1e5dce83a30();
        uVar17 = uStack_1d0;
      }
      else {
        *DAT_1e5dd76b7e8 = local_1e8;
        puVar16[1] = uStack_1e0;
        puVar16[2] = 0x34;
        puVar16[3] = 0x3f;
        local_1e8 = (char ****)((ulonglong)local_1e8 & 0xffffffffffffff00);
        *(undefined4 *)(puVar16 + 4) = 0;
        puVar16[5] = local_1c0;
        puVar16[6] = 0;
        DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
        uVar17 = 0xf;
      }
      if (0xf < uVar17) {
        if ((0xfff < uVar17 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_210) {
        if ((0xfff < uStack_210 + 1) &&
           (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_218 = 0;
      uStack_210 = 0xf;
      local_228 = (undefined8 ****)((ulonglong)local_228 & 0xffffffffffffff00);
      thunk_FUN_1e5dcd2e250(pcVar5);
      return 0;
    }
    uVar17 = 0xf;
    plVar15 = puVar16 + 4;
    FUN_1e5dce8da50(&local_1e8,plVar15);
    lVar10 = local_218;
    if (local_218 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    pppppuVar13 = &local_228;
    if (0xf < uStack_210) {
      pppppuVar13 = (undefined8 *****)local_228;
    }
    local_248 = (undefined8 *****)0x0;
    ppuStack_240 = (undefined **)0x0;
    local_238 = 0;
    uStack_230 = 0;
    uVar1 = local_218 + 1;
    pppppuVar6 = &local_248;
    if (0xf < uVar1) {
      uVar17 = uVar1 | 0xf;
      if (uVar17 < 0x8000000000000000) {
        if (uVar17 < 0x16) {
          uVar17 = 0x16;
        }
      }
      else {
        uVar17 = 0x7fffffffffffffff;
      }
      pppppuVar6 = (undefined8 *****)FUN_1e5dcc108e0(uVar17 + 1);
      local_248 = pppppuVar6;
    }
    local_238 = uVar1;
    uStack_230 = uVar17;
    FUN_1e5dd16b4d0(pppppuVar6,pppppuVar13,lVar10);
    *(undefined1 *)((longlong)pppppuVar6 + lVar10) = 0x2f;
    *(undefined1 *)((longlong)pppppuVar6 + uVar1) = 0;
    pppppcVar12 = &local_1e8;
    if (0xf < uStack_1d0) {
      pppppcVar12 = (char *****)local_1e8;
    }
    puVar7 = (ulonglong *)FUN_1e5dcc2a7f0(&local_248,pppppcVar12,local_1d8);
    local_1b0 = *puVar7;
    uStack_1a8 = puVar7[1];
    local_1a0 = puVar7[2];
    uStack_198 = puVar7[3];
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    puVar7[2] = 0;
    plVar8 = (longlong *)FUN_1e5dcc2a7f0(&local_1b0,&DAT_1e5dd26cd2c);
    local_208 = (undefined8 ****)*plVar8;
    lStack_200 = plVar8[1];
    local_1f8 = plVar8[2];
    uStack_1f0 = plVar8[3];
    *(undefined1 *)plVar8 = 0;
    plVar8[2] = 0;
    plVar8[3] = 0xf;
    if (0xf < uStack_198) {
      if ((0xfff < uStack_198 + 1) && (0x1f < (local_1b0 - *(longlong *)(local_1b0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1a0 = 0;
    uStack_198 = 0xf;
    local_1b0 = local_1b0 & 0xffffffffffffff00;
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
    pppppuVar13 = &local_208;
    if (0xf < uStack_1f0) {
      pppppuVar13 = (undefined8 *****)local_208;
    }
    FUN_1e5dcc87a20(&local_188,pppppuVar13);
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
      uVar9 = FUN_1e5dcc35af0(&local_188,"lua call: ");
      puVar14 = puVar16;
      if (0xf < (ulonglong)puVar16[3]) {
        puVar14 = (undefined8 *)*puVar16;
      }
      uVar9 = FUN_1e5dcc37980(uVar9,puVar14);
      FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
      if (puVar16[6] != 0) {
        uVar9 = FUN_1e5dcc35af0(&local_188,"filename: ");
        if (0xf < (ulonglong)puVar16[7]) {
          plVar15 = (longlong *)*plVar15;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,plVar15);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
      }
      if (puVar16[10] != 0) {
        uVar9 = FUN_1e5dcc35af0(&local_188,"filemode: ");
        plVar15 = puVar16 + 8;
        if (0xf < (ulonglong)puVar16[0xb]) {
          plVar15 = (longlong *)*plVar15;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,plVar15);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
      }
      if (puVar16[0xe] != 0) {
        uVar9 = FUN_1e5dcc35af0(&local_188,"gamepath: ");
        plVar15 = puVar16 + 0xc;
        if (0xf < (ulonglong)puVar16[0xf]) {
          plVar15 = (longlong *)*plVar15;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,plVar15);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
      }
      if (puVar16[0x12] != 0) {
        uVar9 = FUN_1e5dcc35af0(&local_188,"sorting: ");
        plVar15 = puVar16 + 0x10;
        if (0xf < (ulonglong)puVar16[0x13]) {
          plVar15 = (longlong *)*plVar15;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,plVar15);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
      }
      if (puVar16[0x16] != 0) {
        FUN_1e5dcc35af0(&local_188,"\n--- Stacktrace ---\n");
        uVar9 = FUN_1e5dcc35af0(&local_188,"traceback: ");
        plVar15 = puVar16 + 0x14;
        if (0xf < (ulonglong)puVar16[0x17]) {
          plVar15 = (longlong *)*plVar15;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,plVar15);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
      }
      lVar10 = FUN_1e5dcc87fe0(local_180);
      if (lVar10 == 0) {
        lVar10 = (longlong)*(int *)(local_188 + 4);
        uVar4 = 4;
        if (*(longlong *)((longlong)alStack_140 + lVar10) != 0) {
          uVar4 = 0;
        }
        uVar4 = uVar4 | *(uint *)((longlong)local_178 + lVar10) & 0x15 | 2;
        *(uint *)((longlong)local_178 + lVar10) = uVar4;
        uVar4 = uVar4 & *(uint *)((longlong)local_178 + lVar10 + 4);
        if (uVar4 != 0) {
          if ((uVar4 & 4) == 0) {
            pcVar5 = "ios_base::failbit set";
            if ((uVar4 & 2) == 0) {
              pcVar5 = "ios_base::eofbit set";
            }
          }
          else {
            pcVar5 = "ios_base::badbit set";
          }
          uVar9 = FUN_1e5dcc2e9d0(&local_248,1);
          FUN_1e5dcc2f1b0(&local_1b0,pcVar5,uVar9);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(&local_1b0,&DAT_1e5dd2f17d0);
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
    if (0xf < uStack_1f0) {
      if ((0xfff < uStack_1f0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_208 = (undefined8 ****)((ulonglong)local_208 & 0xffffffffffffff00);
    local_1f8 = 0;
    uStack_1f0 = 0xf;
    if (0xf < uStack_1d0) {
      if ((0xfff < uStack_1d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    puVar16 = puVar16 + 0x18;
    pcVar5 = local_78;
  } while( true );
}

