/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce91280
 * RVA: 0x291280
 * Ghidra symbol: FUN_1e5dce91280
 * Signature: undefined FUN_1e5dce91280(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce919fa) */
/* WARNING: Removing unreachable block (ram,0x01e5dce91a3a) */

undefined8 FUN_1e5dce91280(void)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 ***pppuVar3;
  longlong *plVar4;
  int iVar5;
  char *pcVar6;
  undefined8 ****ppppuVar7;
  longlong *plVar8;
  undefined8 ****ppppuVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong local_res8;
  undefined8 ***local_258;
  undefined **ppuStack_250;
  longlong local_248;
  ulonglong uStack_240;
  undefined8 ***local_238;
  undefined8 uStack_230;
  longlong local_228;
  ulonglong uStack_220;
  undefined1 local_218;
  undefined7 uStack_217;
  undefined8 local_208;
  ulonglong uStack_200;
  longlong *local_1f8;
  longlong *plStack_1f0;
  undefined8 local_1e8;
  undefined8 ***local_1e0;
  undefined8 uStack_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  undefined1 local_1c0;
  undefined7 uStack_1bf;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  char *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  int iStack_17c;
  longlong local_178;
  undefined1 local_170 [128];
  longlong local_f0;
  undefined **local_d0 [18];
  
  lVar13 = 0;
  local_1a0 = (char *)0x0;
  uStack_198 = 0;
  pcVar6 = (char *)FUN_1e5dcc108e0(0x20);
  local_190 = 0x17;
  uStack_188 = 0x1f;
  builtin_strncpy(pcVar6,"C:/secretservice/logger",0x18);
  local_238 = (undefined8 ***)0x0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_1a0 = pcVar6;
  local_258 = (undefined8 ***)FUN_1e5dcc108e0(0x20);
  local_228 = 0x1f;
  uStack_220 = 0x1f;
  pppuVar3 = *(undefined8 ****)(pcVar6 + 8);
  *local_258 = *(undefined8 ****)pcVar6;
  local_258[1] = pppuVar3;
  *(undefined4 *)(local_258 + 2) = *(undefined4 *)(pcVar6 + 0x10);
  *(undefined2 *)((longlong)local_258 + 0x14) = *(undefined2 *)(pcVar6 + 0x14);
  *(char *)((longlong)local_258 + 0x16) = pcVar6[0x16];
  *(undefined8 *)((longlong)local_258 + 0x17) = 0x65736f627265762f;
  *(undefined1 *)((longlong)local_258 + 0x1f) = 0;
  ppuStack_250 = (undefined **)0x1f;
  local_238 = local_258;
  FUN_1e5dcc881c0(&local_218,&local_258,0);
  local_258 = (undefined8 ***)((ulonglong)local_258 & 0xffffffff00000000);
  ppuStack_250 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dcc7cfb0(&local_218,&local_258);
  if ((int)local_258 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c220("create_directories",&local_258,&local_218);
  }
  FUN_1e5dcc877e0(&local_218);
  local_1f8 = (longlong *)0x0;
  plStack_1f0 = (longlong *)0x0;
  local_1e8 = 0;
  iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa280);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fa2cc == 0x7fffffff) {
    DAT_1e5dd2fa2cc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  FUN_1e5dcee6ca0(&local_1f8);
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa280);
  plVar4 = plStack_1f0;
  if (local_1f8 != plStack_1f0) {
    local_res8 = 0;
    plVar16 = local_1f8 + 2;
    do {
      if (*plVar16 != 0) {
        plVar15 = plVar16 + -2;
        FUN_1e5dce8da50(&local_1c0,plVar15);
        lVar13 = local_228;
        if (local_228 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        ppppuVar9 = &local_238;
        if (0xf < uStack_220) {
          ppppuVar9 = (undefined8 ****)local_238;
        }
        local_1e0 = (undefined8 ****)0x0;
        uStack_1d8 = 0;
        uVar1 = local_228 + 1;
        uVar12 = 0xf;
        ppppuVar7 = &local_1e0;
        if (0xf < uVar1) {
          uVar12 = uVar1 | 0xf;
          if (uVar12 < 0x8000000000000000) {
            if (uVar12 < 0x16) {
              uVar12 = 0x16;
            }
          }
          else {
            uVar12 = 0x7fffffffffffffff;
          }
          ppppuVar7 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
          local_1e0 = ppppuVar7;
        }
        local_1d0 = uVar1;
        local_1c8 = uVar12;
        FUN_1e5dd16b4d0(ppppuVar7,ppppuVar9,lVar13);
        *(undefined1 *)((longlong)ppppuVar7 + lVar13) = 0x2f;
        *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
        FUN_1e5dcc62cc0(&local_218,(ulonglong)plVar4 & 0xff,&local_1e0);
        plVar8 = (longlong *)FUN_1e5dcc2a7f0(&local_218,&DAT_1e5dd26cd2c);
        local_258 = (undefined8 ***)*plVar8;
        ppuStack_250 = (undefined **)plVar8[1];
        local_248 = plVar8[2];
        uStack_240 = plVar8[3];
        *(undefined1 *)plVar8 = 0;
        plVar8[2] = 0;
        plVar8[3] = 0xf;
        if (0xf < uStack_200) {
          if ((0xfff < uStack_200 + 1) &&
             (0x1f < (CONCAT71(uStack_217,local_218) -
                     *(longlong *)(CONCAT71(uStack_217,local_218) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_208 = 0;
        uStack_200 = 0xf;
        local_218 = 0;
        if (0xf < local_1c8) {
          if ((0xfff < local_1c8 + 1) &&
             (0x1f < (ulonglong)((longlong)local_1e0 + (-8 - (longlong)local_1e0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_1a8) {
          if ((0xfff < uStack_1a8 + 1) &&
             (0x1f < (CONCAT71(uStack_1bf,local_1c0) -
                     *(longlong *)(CONCAT71(uStack_1bf,local_1c0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_1b0 = 0;
        uStack_1a8 = 0xf;
        local_1c0 = 0;
        ppppuVar9 = &local_258;
        if (0xf < uStack_240) {
          ppppuVar9 = (undefined8 ****)local_258;
        }
        FUN_1e5dcc87a20(&local_178,ppppuVar9);
        *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
             *(int *)(local_178 + 4) + -0xa8;
        if (local_f0 == 0) {
          *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) =
               &PTR_LAB_1e5dd263788;
          *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
               *(int *)(local_178 + 4) + -0xa8;
          FUN_1e5dcc86680(local_170);
          *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) =
               &PTR_LAB_1e5dd1911f8;
          *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
               *(int *)(local_178 + 4) + -0x10;
          local_d0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
          std::ios_base::_Ios_base_dtor((ios_base *)local_d0);
          lVar13 = local_res8;
          if (0xf < uStack_240) {
            if ((0xfff < uStack_240 + 1) &&
               (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1])))) {
LAB_1e5dce91ac5:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        else {
          uVar11 = FUN_1e5dcc35af0(&local_178,"source: ");
          if (0xf < (ulonglong)plVar16[1]) {
            plVar15 = (longlong *)*plVar15;
          }
          uVar11 = FUN_1e5dcc37980(uVar11,plVar15);
          FUN_1e5dcc35af0(uVar11,&DAT_1e5dd261cfc);
          uVar11 = FUN_1e5dcc35af0(&local_178,"entries: ");
          uVar11 = FUN_1e5dcd2de30(uVar11,(plVar16[3] - plVar16[2] >> 3) * -0x3333333333333333);
          FUN_1e5dcc35af0(uVar11,&DAT_1e5dd269ad4);
          puVar2 = (undefined8 *)plVar16[3];
          for (puVar14 = (undefined8 *)plVar16[2]; puVar14 != puVar2; puVar14 = puVar14 + 5) {
            if (0 < *(int *)(puVar14 + 4)) {
              uVar11 = FUN_1e5dcc35af0(&local_178,&DAT_1e5dd26e5cc);
              uVar11 = FUN_1e5dcc37340(uVar11,*(undefined4 *)(puVar14 + 4));
              FUN_1e5dcc35af0(uVar11,&DAT_1e5dd261c38);
            }
            if (1 < *(uint *)((longlong)puVar14 + 0x24)) {
              uVar11 = FUN_1e5dcc35af0(&local_178,&DAT_1e5dd25fb54);
              uVar11 = FUN_1e5dcd2c090(uVar11,*(undefined4 *)((longlong)puVar14 + 0x24));
              FUN_1e5dcc35af0(uVar11,&DAT_1e5dd261c38);
            }
            puVar10 = puVar14;
            if (0xf < (ulonglong)puVar14[3]) {
              puVar10 = (undefined8 *)*puVar14;
            }
            uVar11 = FUN_1e5dcc37980(&local_178,puVar10);
            FUN_1e5dcc35af0(uVar11,&DAT_1e5dd261cfc);
          }
          local_res8 = local_res8 + 1;
          *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) =
               &PTR_LAB_1e5dd263788;
          *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
               *(int *)(local_178 + 4) + -0xa8;
          FUN_1e5dcc86680(local_170);
          *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) =
               &PTR_LAB_1e5dd1911f8;
          *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
               *(int *)(local_178 + 4) + -0x10;
          local_d0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
          std::ios_base::_Ios_base_dtor((ios_base *)local_d0);
          lVar13 = local_res8;
          if (0xf < uStack_240) {
            if ((0xfff < uStack_240 + 1) &&
               (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
            goto LAB_1e5dce91ac5;
            thunk_FUN_1e5dcd2e250();
          }
        }
      }
      plVar15 = plVar16 + 6;
      plVar16 = plVar16 + 8;
    } while (plVar15 != plVar4);
    if (lVar13 != 0) {
      uVar11 = 0;
      pcVar6 = "verbose data exported to \'C:/secretservice/logger/verbose\'";
      goto LAB_1e5dce9197f;
    }
  }
  uVar11 = 2;
  pcVar6 = "no verbose data to export.";
LAB_1e5dce9197f:
  FUN_1e5dce826e0(pcVar6,uVar11);
  FUN_1e5dcd91440(&local_1f8);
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
  local_238 = (undefined8 ***)((ulonglong)local_238 & 0xffffffffffffff00);
  thunk_FUN_1e5dcd2e250();
  return 0;
}

