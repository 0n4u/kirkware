/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf35a00
 * RVA: 0x335A00
 * Ghidra symbol: FUN_1e5dcf35a00
 * Signature: undefined FUN_1e5dcf35a00(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf35a00(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  BOOL BVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  int *piVar10;
  char ****ppppcVar11;
  ulonglong uVar12;
  longlong lVar13;
  char *****pppppcVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  char *****pszSound;
  longlong unaff_GS_OFFSET;
  undefined8 uVar18;
  undefined4 local_res8;
  undefined4 local_res10;
  char ****local_1b8;
  char ****ppppcStack_1b0;
  char ****local_1a8;
  char ****local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  ulonglong uStack_188;
  char *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  ulonglong uStack_168;
  int iStack_15c;
  longlong local_158 [2];
  byte local_148 [160];
  undefined **local_a8 [14];
  
  local_res10 = 0;
  bVar17 = false;
  if ((param_1 == (longlong *)0x0) || (bVar17 = false, param_2 == 0)) {
LAB_1e5dcf35abc:
    bVar4 = true;
  }
  else {
    local_180 = (char *)0x0;
    uStack_178 = 0;
    local_170 = 0;
    uStack_168 = 0;
    local_180 = (char *)FUN_1e5dcc108e0(0x20);
    local_170 = 0x14;
    uStack_168 = 0x1f;
    builtin_strncpy(local_180,"misc_event_listeners",0x15);
    bVar17 = true;
    local_res10 = 1;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
    if (*(char *)(*plVar7 + 0x30) != '\0') goto LAB_1e5dcf35abc;
    bVar4 = false;
  }
  if (bVar17) {
    if (0xf < uStack_168) {
      if ((0xfff < uStack_168 + 1) &&
         ((char *)0x1f < local_180 + (-8 - *(longlong *)(local_180 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_170 = 0;
    uStack_168 = 0xf;
    local_180 = (char *)((ulonglong)local_180 & 0xffffffffffffff00);
  }
  if (!bVar4) {
    uVar5 = 0xffffffff;
    uVar15 = *(uint *)(param_2 + 0x28) & 0xfff;
    if (*(int *)(param_2 + 0x28) == -1) {
      uVar15 = 0xffffffff;
    }
    plVar7 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar15);
    if (plVar7 != (longlong *)0x0) {
      if ((param_1 == (longlong *)0x0) ||
         (plVar8 = (longlong *)(**(code **)(*param_1 + 0x20))(param_1), plVar8 == (longlong *)0x0))
      {
        local_res8 = 0xffffffff;
      }
      else {
        local_res8 = (**(code **)(*plVar8 + 0x48))(plVar8);
      }
      plVar7 = (longlong *)(**(code **)(*plVar7 + 0x20))(plVar7);
      if (plVar7 != (longlong *)0x0) {
        uVar5 = (**(code **)(*plVar7 + 0x48))(plVar7);
      }
      uVar15 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      if ((local_res8 != uVar15) && (uVar5 == uVar15)) {
        if ((*(int *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x10) <
             DAT_1e5dd781490) && (FUN_1e5dd09be68(&DAT_1e5dd781490), DAT_1e5dd781490 == -1)) {
          lVar9 = FUN_1e5dd09bee4(0x20);
          *(longlong *)lVar9 = lVar9;
          *(longlong *)(lVar9 + 8) = lVar9;
          DAT_1e5dd781328 = (longlong *)0x0;
          _DAT_1e5dd781330 = (longlong *)0x0;
          DAT_1e5dd781338 = (longlong *)0x0;
          DAT_1e5dd781340 = 7;
          DAT_1e5dd781348 = 8;
          DAT_1e5dd781310 = 0x3f800000;
          DAT_1e5dd781318 = lVar9;
          plVar7 = (longlong *)FUN_1e5dd09bee4(0x80);
          if ((longlong)DAT_1e5dd781338 - (longlong)DAT_1e5dd781328 >> 3 != 0) {
            FUN_1e5dcc11350();
          }
          plVar8 = plVar7 + 0x10;
          _DAT_1e5dd781330 = plVar8;
          DAT_1e5dd781338 = plVar8;
          DAT_1e5dd781328 = plVar7;
          for (; plVar7 != plVar8; plVar7 = plVar7 + 1) {
            *plVar7 = lVar9;
          }
          atexit(FUN_1e5dd18dbc0);
          _Init_thread_footer(&DAT_1e5dd781490);
        }
        dVar1 = *(double *)(DAT_1e5dd3ea8c8 + 0x3f98);
        uVar12 = (((((ulonglong)local_res8 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                   (ulonglong)local_res8._1_1_) * 0x100000001b3 ^ (ulonglong)local_res8._2_1_) *
                  0x100000001b3 ^ (ulonglong)local_res8._3_1_) * 0x100000001b3 & DAT_1e5dd781340;
        lVar13 = uVar12 * 2;
        lVar9 = DAT_1e5dd781328[uVar12 * 2 + 1];
        if (lVar9 == DAT_1e5dd781318) {
LAB_1e5dcf35c82:
          lVar9 = 0;
        }
        else {
          uVar5 = *(uint *)(lVar9 + 0x10);
          while (local_res8 != uVar5) {
            if (lVar9 == DAT_1e5dd781328[uVar12 * 2]) goto LAB_1e5dcf35c82;
            lVar9 = *(longlong *)(lVar9 + 8);
            uVar5 = *(uint *)(lVar9 + 0x10);
          }
        }
        if (lVar9 != 0) {
          plVar7 = (longlong *)FUN_1e5dcf3d8b0(lVar13,&local_1b8,&local_res8);
          lVar13 = *plVar7;
          if (dVar1 - *(double *)(lVar13 + 0x18) < 0.2) goto LAB_1e5dcf36194;
        }
        plVar7 = (longlong *)FUN_1e5dcf3d8b0(lVar13,&local_1b8,&local_res8);
        *(double *)(*plVar7 + 0x18) = dVar1;
        local_1a0 = (char ****)0x0;
        uStack_198 = 0;
        local_190 = 0;
        uStack_188 = 0;
        local_1a0 = (char ****)FUN_1e5dcc108e0(0x20);
        local_190 = 0x13;
        uStack_188 = 0x1f;
        *local_1a0 = (char ***)0x79616c705f707365;
        local_1a0[1] = (char ***)0x6f737469685f7265;
        *(undefined2 *)(local_1a0 + 2) = 0x6e75;
        *(char *)((longlong)local_1a0 + 0x12) = 'd';
        *(char *)((longlong)local_1a0 + 0x13) = '\0';
        plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8);
        cVar2 = *(char *)(*plVar7 + 0x30);
        if (0xf < uStack_188) {
          if ((0xfff < uStack_188 + 1) &&
             ((char *)0x1f < (char *)((longlong)local_1a0 + (-8 - (longlong)local_1a0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (cVar2 != '\0') {
          local_1a0 = (char ****)0x0;
          uStack_198 = 0;
          local_190 = 0;
          uStack_188 = 0;
          local_1a0 = (char ****)FUN_1e5dcc108e0(0x20);
          local_190 = 0x18;
          uStack_188 = 0x1f;
          *local_1a0 = (char ***)0x79616c705f707365;
          local_1a0[1] = (char ***)0x6f737469685f7265;
          local_1a0[2] = (char ***)0x657079745f646e75;
          *(char *)(local_1a0 + 3) = '\0';
          plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1b8);
          iVar16 = *(int *)(*plVar7 + 0x30);
          if (0xf < uStack_188) {
            if ((0xfff < uStack_188 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_1a0 + (-8 - (longlong)local_1a0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (iVar16 == 1) {
            local_180 = (char *)0x0;
            uStack_178 = 0;
            local_170 = 0;
            uStack_168 = 0;
            local_180 = (char *)FUN_1e5dcc108e0(0x20);
            local_170 = 0x18;
            uStack_168 = 0x1f;
            builtin_strncpy(local_180,"esp_player_hitsound_name",0x19);
            plVar7 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,&local_1b8);
            FUN_1e5dcc0f400(&local_1a0,*plVar7 + 0x30);
            if (0xf < uStack_168) {
              if ((0xfff < uStack_168 + 1) &&
                 ((char *)0x1f < local_180 + (-8 - *(longlong *)(local_180 + -8)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            pppppcVar14 = &local_1a0;
            if (0xf < uStack_188) {
              pppppcVar14 = (char *****)local_1a0;
            }
            BVar6 = PathFileExistsA((LPCSTR)pppppcVar14);
            if (BVar6 != 0) {
              local_1b8 = (char ****)0x0;
              ppppcStack_1b0 = (char ****)0x0;
              local_1a8 = (char ****)0x0;
              pppppcVar14 = &local_1a0;
              if (0xf < uStack_188) {
                pppppcVar14 = (char *****)local_1a0;
              }
              FUN_1e5dcc87bd0(local_158,pppppcVar14,0x20,0x40,1);
              *(undefined ***)((longlong)local_158 + (longlong)*(int *)(local_158[0] + 4)) =
                   &PTR_LAB_1e5dd1f4098;
              iVar16 = *(int *)(local_158[0] + 4) + -0xb0;
              *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158[0] + 4)) = iVar16;
              uVar5 = local_res8;
              if ((local_148[*(int *)(local_158[0] + 4)] & 6) == 0) {
                FUN_1e5dcccfcc0(local_158,iVar16,2);
                piVar10 = (int *)FUN_1e5dcccfbe0(local_158,&local_180);
                iVar16 = piVar10[2];
                iVar3 = *piVar10;
                FUN_1e5dcccfcc0(local_158);
                FUN_1e5dcccf3a0(&local_1b8,iVar16 + iVar3);
                FUN_1e5dcccfec0(local_158,local_1b8);
                FUN_1e5dcccf900(local_158);
                uVar5 = iVar16 + iVar3;
              }
              *(undefined ***)((longlong)local_158 + (longlong)*(int *)(local_158[0] + 4)) =
                   &PTR_LAB_1e5dd1f4098;
              *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158[0] + 4)) =
                   *(int *)(local_158[0] + 4) + -0xb0;
              FUN_1e5dcc86680(local_148);
              *(undefined ***)((longlong)local_158 + (longlong)*(int *)(local_158[0] + 4)) =
                   &PTR_LAB_1e5dd1911e8;
              *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158[0] + 4)) =
                   *(int *)(local_158[0] + 4) + -0x18;
              local_a8[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
              std::ios_base::_Ios_base_dtor((ios_base *)local_a8);
              if (local_1b8 != ppppcStack_1b0) {
                FUN_1e5dcf35670(local_1b8,local_1b8,uVar5);
                PlaySoundA((LPCSTR)local_1b8,(HMODULE)0x0,5);
              }
              if ((char *****)local_1b8 != (char *****)0x0) {
                if ((0xfff < (ulonglong)((longlong)local_1a8 - (longlong)local_1b8)) &&
                   ((LPCSTR)0x1f < (LPCSTR)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1]))))
                {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
            }
            if (uStack_188 < 0x10) goto LAB_1e5dcf36194;
            uVar12 = uStack_188 + 1;
            pppppcVar14 = (char *****)local_1a0;
            if (0xfff < uVar12) {
              uVar12 = uStack_188 + 0x28;
              pppppcVar14 = (char *****)local_1a0[-1];
              if ((char *)0x1f < (char *)((longlong)local_1a0 + (-8 - (longlong)pppppcVar14))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
            }
          }
          else {
            local_1b8 = (char ****)0x0;
            ppppcStack_1b0 = (char ****)0x0;
            local_1a8 = (char ****)0x0;
            ppppcVar11 = (char ****)FUN_1e5dd09bee4();
            if (ppppcVar11 == (char ****)0x0) {
LAB_1e5dcf362d1:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            pszSound = (char *****)((longlong)ppppcVar11 + 0x27U & 0xffffffffffffffe0);
            pszSound[-1] = ppppcVar11;
            pppppcVar14 = (char *****)((longlong)pszSound + 0xc606);
            local_1b8 = (char ****)pszSound;
            local_1a8 = (char ****)pppppcVar14;
            FUN_1e5dd16b110(pszSound,0,0xc606);
            ppppcStack_1b0 = (char ****)pppppcVar14;
            uVar18 = FUN_1e5dd16b4d0(pszSound,&WAVE_1e5dd3c1fd0,0xc606);
            FUN_1e5dcf35670(uVar18,pszSound,0xc606);
            PlaySoundA((LPCSTR)pszSound,(HMODULE)0x0,5);
            uVar12 = (longlong)pppppcVar14 - (longlong)pszSound;
            pppppcVar14 = pszSound;
            if (0xfff < uVar12) {
              uVar12 = 0xc62d;
              pppppcVar14 = (char *****)pszSound[-1];
              if ((LPCSTR)0x1f < (LPCSTR)((longlong)pszSound + (-8 - (longlong)pppppcVar14)))
              goto LAB_1e5dcf362d1;
            }
          }
          thunk_FUN_1e5dcd2e250(pppppcVar14,uVar12);
        }
      }
    }
  }
LAB_1e5dcf36194:
  (*DAT_1e5dd43c628)(param_1,param_2,param_3,param_4);
  return;
}

