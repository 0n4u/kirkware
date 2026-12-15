/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd9c6c0
 * RVA: 0x19C6C0
 * Ghidra symbol: FUN_1e5dcd9c6c0
 * Signature: undefined FUN_1e5dcd9c6c0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dcd9c6c0(char *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  longlong *plVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  char *pcVar13;
  char *******pppppppcVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint *puVar19;
  longlong *local_res8;
  undefined8 local_res10 [3];
  longlong local_238;
  longlong *plStack_230;
  char *******local_228;
  undefined8 uStack_220;
  ulonglong local_218;
  ulonglong local_210;
  longlong local_208 [4];
  undefined1 local_1e8 [8];
  undefined1 local_1e0 [8];
  undefined1 local_1d8;
  undefined7 uStack_1d7;
  longlong local_1c8;
  ulonglong local_1c0;
  uint *local_1b8;
  uint *puStack_1b0;
  uint *local_1a8;
  ulonglong uStack_1a0;
  undefined1 local_198 [8];
  undefined1 local_190 [4];
  int iStack_18c;
  longlong local_188;
  undefined1 local_180 [8];
  byte abStack_178 [152];
  undefined **local_e0 [13];
  undefined1 local_78 [64];
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    local_1b8 = (uint *)0x0;
    puStack_1b0 = (uint *)0x0;
    local_1a8 = (uint *)0x0;
    uStack_1a0 = 0;
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while (param_1[lVar18] != '\0');
    FUN_1e5dcc0ca90(&local_1b8,param_1);
    FUN_1e5dcd9c1b0(&local_1d8,&local_1b8);
    if (0xf < uStack_1a0) {
      if ((0xfff < uStack_1a0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - *(longlong *)(local_1b8 + -2))))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (local_1c8 != 0) {
      local_228 = (char *******)0x0;
      uStack_220 = 0;
      local_218 = 0;
      local_210 = 0;
      local_228 = (char *******)FUN_1e5dcc108e0(0x20);
      local_218 = 0x1d;
      local_210 = 0x1f;
      *local_228 = (char ******)0x65726365732f3a43;
      local_228[1] = (char ******)0x6563697672657374;
      local_228[2] = (char ******)0x74616d6f7475612f;
      *(undefined4 *)(local_228 + 3) = 0x736e6f69;
      *(char *)((longlong)local_228 + 0x1c) = '/';
      *(char *)((longlong)local_228 + 0x1d) = '\0';
      puVar9 = &local_1d8;
      if (0xf < local_1c0) {
        puVar9 = (undefined1 *)CONCAT71(uStack_1d7,local_1d8);
      }
      FUN_1e5dcc2a7f0(&local_228,puVar9,local_1c8);
      pppppppcVar14 = (char *******)&local_228;
      if (0xf < local_210) {
        pppppppcVar14 = local_228;
      }
      if (((local_218 < 5) ||
          (pcVar13 = (char *)((longlong)pppppppcVar14 + local_218),
          pcVar5 = (char *)thunk_FUN_1e5dd09f340(pppppppcVar14,pcVar13,".json"), pcVar5 == pcVar13))
         || ((longlong)pcVar5 - (longlong)pppppppcVar14 == -1)) {
        FUN_1e5dcc2a7f0(&local_228,".json",5);
      }
      CreateDirectoryA("C:/secretservice",(LPSECURITY_ATTRIBUTES)0x0);
      CreateDirectoryA("C:/secretservice/automations",(LPSECURITY_ATTRIBUTES)0x0);
      local_238 = 0;
      plStack_230 = (longlong *)0x0;
      FUN_1e5dcdade70(local_198,&local_238,0);
      lVar18 = DAT_1e5dd76b658;
      for (lVar16 = DAT_1e5dd76b650; lVar16 != lVar18; lVar16 = lVar16 + 0x1a0) {
        uVar6 = FUN_1e5dcd98810(&local_238,lVar16);
        FUN_1e5dcdadab0(local_198,uVar6);
        FUN_1e5dcc454c0(&plStack_230);
      }
      local_1b8 = (uint *)0x0;
      puStack_1b0 = (uint *)0x0;
      local_1a8 = (uint *)0x0;
      uVar7 = DAT_1e5dd76b748 - DAT_1e5dd76b740 >> 2;
      if (uVar7 == 0) {
        puVar8 = (uint *)0x0;
      }
      else {
        if (0x3fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        puVar8 = (uint *)FUN_1e5dcc108e0(uVar7 * 4);
        local_1a8 = puVar8 + uVar7;
        lVar18 = DAT_1e5dd76b748 - DAT_1e5dd76b740;
        local_1b8 = puVar8;
        FUN_1e5dd16b4d0(puVar8,DAT_1e5dd76b740,lVar18);
        puStack_1b0 = puVar8 + (lVar18 >> 2);
      }
      uVar7 = DAT_1e5dd76b758;
      uStack_1a0 = DAT_1e5dd76b758;
      local_1e8[0] = 0;
      FUN_1e5dcc4a610(local_1e0,0);
      local_res8 = &local_238;
      puVar9 = (undefined1 *)FUN_1e5dcc4e7c0(&local_238,local_198);
      local_208[1] = 0;
      local_208[2] = 6;
      local_208[3] = 0xf;
      local_208[0] = 0x73746e657665;
      puVar10 = (undefined1 *)FUN_1e5dcc45c00(local_1e8,local_208);
      uVar1 = *puVar10;
      *puVar10 = *puVar9;
      *puVar9 = uVar1;
      puVar12 = (undefined8 *)(puVar9 + 8);
      uVar6 = *(undefined8 *)(puVar10 + 8);
      *(undefined8 *)(puVar10 + 8) = *puVar12;
      *puVar12 = uVar6;
      FUN_1e5dcc454c0(puVar12,*puVar9);
      local_res8 = &local_238;
      local_208[0] = 0;
      local_208[1] = 0;
      FUN_1e5dcdade70(&local_238,local_208,0);
      local_208[2] = 10;
      local_208[3] = 0xf;
      local_208[0] = 0x654e6f546b6e696c;
      local_208[1] = 0x7478;
      pbVar11 = (byte *)FUN_1e5dcc45c00(local_1e8,local_208);
      bVar2 = *pbVar11;
      *pbVar11 = (byte)local_238;
      plVar4 = *(longlong **)(pbVar11 + 8);
      *(longlong **)(pbVar11 + 8) = plStack_230;
      plStack_230 = plVar4;
      local_238._0_1_ = bVar2;
      FUN_1e5dcc454c0(&plStack_230,bVar2);
      if (((longlong)uVar7 < 0) && (uVar7 != 0)) {
        lVar18 = -((~uVar7 >> 5) * 4 + 4);
      }
      else {
        lVar18 = (uVar7 >> 5) * 4;
      }
      puVar19 = (uint *)((longlong)puVar8 + lVar18);
      uVar17 = 0;
      while ((puVar8 != puVar19 || (uVar17 != ((uint)uVar7 & 0x1f)))) {
        uVar3 = *puVar8;
        local_208[2] = 10;
        local_208[3] = 0xf;
        local_208[0] = 0x654e6f546b6e696c;
        local_208[1] = 0x7478;
        pcVar13 = (char *)FUN_1e5dcc45c00(local_1e8,local_208);
        local_238 = (ulonglong)local_238._1_7_ << 8;
        plStack_230 = (longlong *)0x0;
        FUN_1e5dcc454c0(&plStack_230,0);
        local_238._0_1_ = 4;
        local_res8 = (longlong *)
                     CONCAT71(local_res8._1_7_,(uVar3 & 1 << ((byte)uVar17 & 0x1f)) != 0);
        plVar4 = local_res8;
        plStack_230 = local_res8;
        if (*pcVar13 == '\0') {
          *pcVar13 = '\x02';
          FUN_1e5dcc4a610(local_res10,2);
          *(undefined8 *)(pcVar13 + 8) = local_res10[0];
        }
        else if (*pcVar13 != '\x02') {
          local_res8 = (longlong *)FUN_1e5dcc45a80(pcVar13);
          uVar6 = FUN_1e5dcc44310(local_208,"cannot use push_back() with ",&local_res8);
          FUN_1e5dcc43cd0(local_78,0x134,uVar6);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_78,&DAT_1e5dd2f18d0);
        }
        lVar18 = *(longlong *)(pcVar13 + 8);
        puVar9 = *(undefined1 **)(lVar18 + 8);
        if (puVar9 == *(undefined1 **)(lVar18 + 0x10)) {
          FUN_1e5dcc4b060(lVar18,puVar9,&local_238);
          uVar15 = (ulonglong)(byte)local_238;
        }
        else {
          *puVar9 = 4;
          *(longlong **)(puVar9 + 8) = plVar4;
          uVar15 = (ulonglong)puVar9 & 0xffffffffffffff00;
          local_238._0_1_ = 0;
          plStack_230 = (longlong *)0x0;
          *(longlong *)(lVar18 + 8) = *(longlong *)(lVar18 + 8) + 0x10;
        }
        FUN_1e5dcc454c0(&plStack_230,uVar15);
        if (uVar17 < 0x1f) {
          uVar17 = uVar17 + 1;
        }
        else {
          puVar8 = puVar8 + 1;
          uVar17 = 0;
        }
      }
      pppppppcVar14 = (char *******)&local_228;
      if (0xf < local_210) {
        pppppppcVar14 = local_228;
      }
      FUN_1e5dcc87a20(&local_188,pppppppcVar14);
      *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd263788;
      *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
           *(int *)(local_188 + 4) + -0xa8;
      if ((abStack_178[*(int *)(local_188 + 4)] & 6) != 0) {
        *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
             *(int *)(local_188 + 4) + -0xa8;
        FUN_1e5dcc86680(local_180);
        *(undefined ***)(local_180 + (longlong)*(int *)(local_188 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
        *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188 + 4)) =
             *(int *)(local_188 + 4) + -0x10;
        local_e0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_e0);
        FUN_1e5dcc454c0(local_1e0,local_1e8[0]);
        FUN_1e5dcc2e490(&local_1b8);
        FUN_1e5dcc454c0(local_190,local_198[0]);
        if (0xf < local_210) {
          if ((0xfff < local_210 + 1) &&
             ((char *)0x1f < (char *)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
LAB_1e5dcd9d105:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_218 = 0;
        local_210 = 0xf;
        local_228 = (char *******)((ulonglong)local_228 & 0xffffffffffffff00);
        if (0xf < local_1c0) {
          if ((0xfff < local_1c0 + 1) &&
             (0x1f < (CONCAT71(uStack_1d7,local_1d8) -
                     *(longlong *)(CONCAT71(uStack_1d7,local_1d8) + -8)) - 8U)) {
LAB_1e5dcd9d11a:
            local_210 = 0xf;
            local_218 = 0;
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        return 0;
      }
      puVar12 = (undefined8 *)FUN_1e5dcdadb90(local_1e8,local_208,2);
      if (0xf < (ulonglong)puVar12[3]) {
        puVar12 = (undefined8 *)*puVar12;
      }
      FUN_1e5dcc37980(&local_188,puVar12);
      if (0xf < (ulonglong)local_208[3]) {
        if ((0xfff < local_208[3] + 1U) &&
           (0x1f < (local_208[0] - *(longlong *)(local_208[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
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
      FUN_1e5dcc454c0(local_1e0,local_1e8[0]);
      FUN_1e5dcc2e490(&local_1b8);
      FUN_1e5dcc454c0(local_190,local_198[0]);
      if (0xf < local_210) {
        if ((0xfff < local_210 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_228 + (-8 - (longlong)local_228[-1]))))
        goto LAB_1e5dcd9d105;
        thunk_FUN_1e5dcd2e250();
      }
      local_218 = 0;
      local_210 = 0xf;
      local_228 = (char *******)((ulonglong)local_228 & 0xffffffffffffff00);
      if (0xf < local_1c0) {
        if ((0xfff < local_1c0 + 1) &&
           (0x1f < (CONCAT71(uStack_1d7,local_1d8) -
                   *(longlong *)(CONCAT71(uStack_1d7,local_1d8) + -8)) - 8U)) goto LAB_1e5dcd9d11a;
        thunk_FUN_1e5dcd2e250();
      }
      return 1;
    }
    if (0xf < local_1c0) {
      if ((0xfff < local_1c0 + 1) &&
         (0x1f < (CONCAT71(uStack_1d7,local_1d8) -
                 *(longlong *)(CONCAT71(uStack_1d7,local_1d8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return 0;
}

