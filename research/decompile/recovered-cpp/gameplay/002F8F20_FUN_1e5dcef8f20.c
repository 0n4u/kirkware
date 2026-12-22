/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef8f20
 * RVA: 0x2F8F20
 * Ghidra symbol: FUN_1e5dcef8f20
 * Signature: undefined FUN_1e5dcef8f20(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcef8f20(byte *param_1,longlong *param_2)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_EAX;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  int *piVar11;
  longlong *plVar12;
  char *_Str1;
  int *piVar14;
  uint *puVar15;
  undefined8 extraout_XMM0_Qa;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined1 local_68 [16];
  int local_58 [12];
  ULONGLONG UVar13;
  
  lVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
  if (((lVar8 == 0) || (param_1 == (byte *)0x0)) || (param_2 == (longlong *)0x0)) {
    DAT_1e5dd2fa188 = 0xffffffff;
    return;
  }
  FUN_1e5dcda6e50(extraout_XMM0_Qa,param_1);
  local_78 = 0xd;
  uStack_70 = 0xf;
  local_88 = (char *)0x6e75625f6373696d;
  uStack_80 = 0x706f68796e;
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
  if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_1e5dcef905d:
    bVar2 = false;
  }
  else {
    local_a8 = (char *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = (char *)FUN_1e5dcc108e0(0x20);
    local_98 = 0x11;
    uStack_90 = 0x1f;
    builtin_strncpy(local_a8,"misc_bunnyhop_key",0x12);
    cVar4 = FUN_1e5dcc065e0(&local_a8,0);
    if (((cVar4 == '\0') || (*(char *)((longlong)param_2 + 0x1fc) == '\b')) ||
       (*(char *)((longlong)param_2 + 0x1fc) == '\t')) goto LAB_1e5dcef905d;
    bVar2 = true;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) && ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    cVar4 = *(char *)((longlong)param_2 + 0x1fc);
    uVar5 = FUN_1e5dcc07430(param_2);
    if (((cVar4 == '\x02') && ((uVar5 & 0x400) == 0)) && (*(int *)param_1 != 0)) {
      local_a8 = (char *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_a8 = (char *)FUN_1e5dcc108e0(0x20);
      local_98 = 0x12;
      uStack_90 = 0x1f;
      builtin_strncpy(local_a8,"misc_bunnyhop_mode",0x13);
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68);
      iVar7 = *(int *)(*plVar9 + 0x30);
      if (0xf < uStack_90) {
        if ((0xfff < uStack_90 + 1) &&
           ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (iVar7 == 0) {
        if ((param_1[0x20] & 2) != 0) {
          uVar10 = FUN_1e5dcc07430(param_2);
          if ((uVar10 & 1) != 0) {
            iVar6 = FUN_1e5dd0c241c();
            local_a8 = (char *)0x0;
            uStack_a0 = 0;
            local_98 = 0;
            uStack_90 = 0;
            local_a8 = (char *)FUN_1e5dcc108e0(0x20);
            local_98 = 0x14;
            uStack_90 = 0x1f;
            builtin_strncpy(local_a8,"misc_bunnyhop_chance",0x15);
            plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_a8);
            iVar7 = *(int *)(*plVar9 + 0x30);
            if (0xf < uStack_90) {
              FUN_1e5dcc11830(&local_a8,local_a8);
            }
            if (iVar6 % 100 < iVar7) goto LAB_1e5dcef9829;
            goto LAB_1e5dcef9825;
          }
          iVar6 = FUN_1e5dd0c241c();
          local_a8 = (char *)0x0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_90 = 0;
          local_a8 = (char *)FUN_1e5dcc108e0(0x20);
          local_98 = 0x14;
          uStack_90 = 0x1f;
          builtin_strncpy(local_a8,"misc_bunnyhop_chance",0x15);
          plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_a8);
          iVar7 = *(int *)(*plVar9 + 0x30);
          if (0xf < uStack_90) {
            FUN_1e5dcc11830(&local_a8,local_a8);
          }
          if (iVar6 % 100 < iVar7) goto LAB_1e5dcef9825;
        }
      }
      else {
        local_a8 = (char *)0x0;
        uStack_a0 = 0;
        local_98 = 0;
        uStack_90 = 0;
        local_a8 = (char *)FUN_1e5dcc108e0(0x20);
        local_98 = 0x12;
        uStack_90 = 0x1f;
        builtin_strncpy(local_a8,"misc_bunnyhop_skip",0x13);
        bVar2 = false;
        plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
        if (*(char *)(*plVar9 + 0x30) == '\0') {
          local_88 = (char *)0x0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_88 = (char *)FUN_1e5dcc108e0(0x20);
          local_78 = 0x15;
          uStack_70 = 0x1f;
          builtin_strncpy(local_88,"misc_bunnyhop_airheld",0x16);
          bVar2 = true;
          plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
          if (*(char *)(*plVar9 + 0x30) != '\0') goto LAB_1e5dcef93e3;
          bVar3 = false;
        }
        else {
LAB_1e5dcef93e3:
          bVar3 = true;
        }
        if (bVar2) {
          if (0xf < uStack_70) {
            if ((0xfff < uStack_70 + 1) &&
               ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_78 = 0;
          uStack_70 = 0xf;
          local_88 = (char *)((ulonglong)local_88 & 0xffffffffffffff00);
        }
        if (0xf < uStack_90) {
          if ((0xfff < uStack_90 + 1) &&
             ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (bVar3) {
          local_58[1] = 0xf;
          local_58[0] = 2;
          local_a8 = (char *)0x0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_90 = 0;
          local_a8 = (char *)FUN_1e5dcc108e0(0x20);
          local_98 = 0x18;
          uStack_90 = 0x1f;
          builtin_strncpy(local_a8,"misc_bunnyhop_skip_ticks",0x19);
          plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_a8);
          iVar7 = *(int *)(*plVar9 + 0x30);
          piVar14 = local_58;
          if (1 < iVar7) {
            piVar14 = (int *)(*plVar9 + 0x30);
          }
          piVar11 = local_58 + 1;
          if (iVar7 < 0x10) {
            piVar11 = piVar14;
          }
          iVar7 = *piVar11;
          if (0xf < uStack_90) {
            FUN_1e5dcc11830(&local_a8,local_a8);
          }
          local_58[3] = 10;
          local_58[2] = 1;
          local_a8 = (char *)0x0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_90 = 0;
          local_a8 = (char *)FUN_1e5dcc108e0(0x20);
          local_98 = 0x1b;
          uStack_90 = 0x1f;
          builtin_strncpy(local_a8,"misc_bunnyhop_airheld_ticks",0x1c);
          plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_a8);
          iVar6 = *(int *)(*plVar9 + 0x30);
          piVar14 = local_58 + 2;
          if (0 < iVar6) {
            piVar14 = (int *)(*plVar9 + 0x30);
          }
          piVar11 = local_58 + 3;
          if (iVar6 < 0xb) {
            piVar11 = piVar14;
          }
          iVar6 = *piVar11;
          if (0xf < uStack_90) {
            FUN_1e5dcc11830(&local_a8,local_a8);
          }
          uVar10 = FUN_1e5dcc07430(param_2);
          if ((uVar10 & 1) == 0) {
            if ((*(uint *)(param_1 + 0x20) & 2) != 0) {
              *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
            }
            local_a8 = (char *)0x0;
            uStack_a0 = 0;
            local_98 = 0;
            uStack_90 = 0;
            local_a8 = (char *)FUN_1e5dcc108e0(0x20);
            local_98 = 0x15;
            uStack_90 = 0x1f;
            builtin_strncpy(local_a8,"misc_bunnyhop_airheld",0x16);
            plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68,&local_a8);
            cVar4 = *(char *)(*plVar9 + 0x30);
            FUN_1e5dcc10ce0(&local_a8);
            if ((cVar4 != '\0') && (*(int *)param_1 - _DAT_1e5dd76b858 < iVar6)) {
              *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
            }
          }
          else {
            if ((param_1[0x20] & 2) != 0) {
              _DAT_1e5dd76b858 = *(int *)param_1;
              local_a8 = (char *)0x0;
              uStack_a0 = 0;
              local_98 = 0;
              uStack_90 = 0;
              local_a8 = (char *)FUN_1e5dcc108e0(0x20);
              local_98 = 0x12;
              uStack_90 = 0x1f;
              builtin_strncpy(local_a8,"misc_bunnyhop_skip",0x13);
              plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68,&local_a8);
              cVar4 = *(char *)(*plVar9 + 0x30);
              if (0xf < uStack_90) {
                FUN_1e5dcc11830(&local_a8,local_a8);
              }
              if (cVar4 != '\0') {
                DAT_1e5dd76b8b8 = DAT_1e5dd76b8b8 + 1;
              }
            }
            local_a8 = (char *)0x0;
            uStack_a0 = 0;
            local_98 = 0;
            uStack_90 = 0;
            local_a8 = (char *)FUN_1e5dcc108e0(0x20);
            local_98 = 0x12;
            uStack_90 = 0x1f;
            builtin_strncpy(local_a8,"misc_bunnyhop_skip",0x13);
            plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68,&local_a8);
            if ((*(char *)(*plVar9 + 0x30) == '\0') || (DAT_1e5dd76b8b8 < iVar7)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (0xf < uStack_90) {
              FUN_1e5dcc11830(&local_a8,local_a8);
            }
            if (bVar2) {
              DAT_1e5dd76b8b8 = 0;
              goto LAB_1e5dcef9825;
            }
          }
        }
        else if (((param_1[0x20] & 2) != 0) &&
                (uVar10 = FUN_1e5dcc07430(param_2), (uVar10 & 1) == 0)) {
LAB_1e5dcef9825:
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
        }
      }
    }
  }
LAB_1e5dcef9829:
  local_88 = (char *)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (char *)FUN_1e5dcc108e0(0x20);
  local_78 = 0x10;
  uStack_70 = 0x1f;
  builtin_strncpy(local_88,"misc_auto_strafe",0x11);
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
  if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_1e5dcef98ec:
    bVar2 = false;
  }
  else {
    local_a8 = (char *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = (char *)FUN_1e5dcc108e0(0x20);
    local_98 = 0x14;
    uStack_90 = 0x1f;
    builtin_strncpy(local_a8,"misc_auto_strafe_key",0x15);
    cVar4 = FUN_1e5dcc065e0(&local_a8,0);
    if (cVar4 == '\0') goto LAB_1e5dcef98ec;
    bVar2 = true;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) && ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  cVar4 = FUN_1e5dcef5f10(param_1,param_2);
  if ((bVar2) && (cVar4 == '\0')) {
    FUN_1e5dcef6460(param_1,param_2);
  }
  FUN_1e5dcef4c20(param_1,param_2);
  local_78 = 0xd;
  uStack_70 = 0xf;
  local_88 = (char *)0x6573755f6373696d;
  uStack_80 = 0x6d6170735f;
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
  if (((*(char *)(*plVar9 + 0x30) == '\0') || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
     (cVar4 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,0xf), cVar4 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < ((longlong)local_88 - *(longlong *)((longlong)local_88 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    if ((*param_1 & 1) == 0) {
      uVar5 = *(uint *)(param_1 + 0x20) & 0xffffffdf;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x20) | 0x20;
    }
    *(uint *)(param_1 + 0x20) = uVar5;
  }
  plVar9 = (longlong *)(**(code **)(*param_2 + 0x8b8))(param_2);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x10;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"misc_auto_pistol",0x11);
  plVar12 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
  if (((*(char *)(*plVar12 + 0x30) == '\0') || ((param_1[0x20] & 1) == 0)) ||
     (plVar9 == (longlong *)0x0)) {
LAB_1e5dcef9b09:
    bVar2 = false;
  }
  else {
    lVar8 = FUN_1e5dcc06cb0(plVar9,"m_iClip1");
    if ((lVar8 == 0) || (*(int *)(lVar8 + (longlong)plVar9) < 1)) {
      _Str1 = (char *)(**(code **)(*plVar9 + 0xb10))(plVar9);
      iVar7 = strcmp(_Str1,"gmod_camera");
      if (iVar7 != 0) goto LAB_1e5dcef9b09;
    }
    bVar2 = true;
  }
  puVar15 = (uint *)(param_1 + 0x20);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    if (DAT_1e5dd3bb970 != '\0') {
      *puVar15 = *puVar15 | 1;
      DAT_1e5dd3bb970 = '\0';
    }
    local_a8 = (char *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = (char *)FUN_1e5dcc108e0(0x20);
    local_98 = 0x16;
    uStack_90 = 0x1f;
    builtin_strncpy(local_a8,"misc_auto_pistol_delay",0x17);
    plVar9 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_68);
    fVar1 = *(float *)(*plVar9 + 0x30);
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    UVar13 = GetTickCount64();
    extraout_EAX = (int)UVar13;
    if (DAT_1e5dd76c84c == '\0') {
      DAT_1e5dd76c84c = '\x01';
      _DAT_1e5dd76c850 = extraout_EAX;
    }
    else if ((int)(fVar1 * 1000.0) <= extraout_EAX - _DAT_1e5dd76c850) {
      DAT_1e5dd76c84c = '\0';
      _DAT_1e5dd76c850 = extraout_EAX;
      *puVar15 = *puVar15 & 0xfffffffe;
      goto LAB_1e5dcef9c7b;
    }
    *puVar15 = *puVar15 | 1;
  }
  else {
    DAT_1e5dd3bb970 = '\x01';
  }
LAB_1e5dcef9c7b:
  FUN_1e5dcef81b0(param_1,param_2);
  return;
}

