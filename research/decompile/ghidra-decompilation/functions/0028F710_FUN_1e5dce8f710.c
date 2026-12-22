/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8f710
 * RVA: 0x28F710
 * Ghidra symbol: FUN_1e5dce8f710
 * Signature: undefined FUN_1e5dce8f710(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce8ff99) */
/* WARNING: Removing unreachable block (ram,0x01e5dce8ffe8) */

undefined8 FUN_1e5dce8f710(void)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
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
  undefined8 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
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
  *(undefined4 *)((longlong)local_248 + 0x17) = 0x7474682f;
  *(undefined1 *)((longlong)local_248 + 0x1b) = 0x70;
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
  lVar3 = DAT_1e5dd76bae8;
  if (DAT_1e5dd76bae0 != DAT_1e5dd76bae8) {
    puVar15 = (undefined8 *)(DAT_1e5dd76bae0 + 0x20);
    lVar17 = DAT_1e5dd76bae0;
    do {
      uVar16 = 0xf;
      FUN_1e5dce8da50(&local_1e8,puVar15);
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
        local_248 = pppppuVar6;
      }
      local_238 = uVar1;
      uStack_230 = uVar16;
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
        uVar9 = FUN_1e5dcc35af0(&local_188,&DAT_1e5dd27a334);
        puVar14 = puVar15;
        if (0xf < (ulonglong)puVar15[3]) {
          puVar14 = (undefined8 *)*puVar15;
        }
        uVar9 = FUN_1e5dcc37980(uVar9,puVar14);
        FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        if (puVar15[6] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,"method: ");
          plVar8 = puVar15 + 4;
          if (0xf < (ulonglong)puVar15[7]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        if (puVar15[10] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,&DAT_1e5dd27a40c);
          plVar8 = puVar15 + 8;
          if (0xf < (ulonglong)puVar15[0xb]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        if (puVar15[0xe] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,"type: ");
          plVar8 = puVar15 + 0xc;
          if (0xf < (ulonglong)puVar15[0xf]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        if (puVar15[0x12] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,"parameters: ");
          plVar8 = puVar15 + 0x10;
          if (0xf < (ulonglong)puVar15[0x13]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        if (puVar15[0x16] != 0) {
          uVar9 = FUN_1e5dcc35af0(&local_188,"headers: ");
          plVar8 = puVar15 + 0x14;
          if (0xf < (ulonglong)puVar15[0x17]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
          FUN_1e5dcc35af0(uVar9,&DAT_1e5dd261cfc);
        }
        if (puVar15[0x1a] != 0) {
          FUN_1e5dcc35af0(&local_188,"\n--- Stacktrace ---\n");
          uVar9 = FUN_1e5dcc35af0(&local_188,"traceback: ");
          plVar8 = puVar15 + 0x18;
          if (0xf < (ulonglong)puVar15[0x1b]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar9 = FUN_1e5dcc37980(uVar9,plVar8);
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
      lVar17 = lVar17 + 0x100;
      puVar15 = puVar15 + 0x20;
      pcVar5 = local_78;
    } while (lVar17 != lVar3);
  }
  local_1e8 = (char ****)0x0;
  uStack_1e0 = 0;
  local_1e8 = (char ****)FUN_1e5dcc108e0(0x40);
  local_1d8 = 0x34;
  uStack_1d0 = 0x3f;
  *local_1e8 = (char ***)0x7461642070747468;
  local_1e8[1] = (char ***)0x74726f7078652061;
  *(undefined4 *)(local_1e8 + 2) = 0x74206465;
  builtin_strncpy((char *)((longlong)local_1e8 + 0x14),"o \'C",4);
  *(undefined4 *)(local_1e8 + 3) = 0x65732f3a;
  builtin_strncpy((char *)((longlong)local_1e8 + 0x1c),"cret",4);
  local_1e8[4] = (char ***)0x2f65636976726573;
  local_1e8[5] = (char ***)0x682f726567676f6c;
  *(undefined4 *)(local_1e8 + 6) = 0x27707474;
  *(char *)((longlong)local_1e8 + 0x34) = '\0';
  local_1c8 = 0;
  UVar11 = GetTickCount64();
  puVar15 = DAT_1e5dd76b7e8;
  local_1c0 = UVar11 + 3000;
  local_1b8 = 0;
  if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
    FUN_1e5dce83a30();
    uVar16 = uStack_1d0;
  }
  else {
    *DAT_1e5dd76b7e8 = local_1e8;
    puVar15[1] = uStack_1e0;
    puVar15[2] = 0x34;
    puVar15[3] = 0x3f;
    local_1e8 = (char ****)((ulonglong)local_1e8 & 0xffffffffffffff00);
    *(undefined4 *)(puVar15 + 4) = 0;
    puVar15[5] = local_1c0;
    puVar15[6] = 0;
    DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
    uVar16 = 0xf;
  }
  if (0xf < uVar16) {
    if ((0xfff < uVar16 + 1) &&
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

