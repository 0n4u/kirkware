/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef5f10
 * RVA: 0x2F5F10
 * Ghidra symbol: FUN_1e5dcef5f10
 * Signature: undefined FUN_1e5dcef5f10(void)
 */

undefined8 FUN_1e5dcef5f10(byte *param_1,longlong param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  float *pfVar6;
  float *pfVar7;
  byte bVar8;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float local_res8 [2];
  float local_res18 [2];
  float local_res20 [2];
  undefined8 local_c8 [2];
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  
  local_res8[0] = 0.0;
  if (*(int *)param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x1fc) != '\x02') {
    return 0;
  }
  lVar4 = FUN_1e5dcc06cb0(param_2,"m_fFlags");
  if ((lVar4 != 0) && ((*(uint *)(lVar4 + param_2) & 0x400) != 0)) {
    return 0;
  }
  lVar4 = FUN_1e5dcc06cb0(param_2,"m_fFlags");
  bVar8 = 0;
  if (lVar4 != 0) {
    bVar8 = (byte)*(undefined4 *)(lVar4 + param_2);
  }
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x10;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"misc_auto_strafe",0x11);
  local_res8[0] = 1.4013e-45;
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_c8);
  if (*(char *)(*plVar5 + 0x30) == '\0') {
LAB_1e5dcef6056:
    bVar2 = false;
  }
  else {
    local_b8 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_a8 = 0x14;
    local_a0 = 0x1f;
    builtin_strncpy(local_b8,"misc_auto_strafe_key",0x15);
    cVar3 = FUN_1e5dcc065e0(&local_b8,0);
    if (cVar3 == '\0') goto LAB_1e5dcef6056;
    bVar2 = true;
  }
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((!bVar2) || ((bVar8 & 1) != 0)) {
    return 0;
  }
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x15;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"misc_air_strafe_style",0x16);
  plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_c8);
  iVar1 = *(int *)(*plVar5 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (iVar1 == 0) {
    lVar4 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
    if (lVar4 == 0) {
      fVar9 = 0.0;
      fVar11 = 0.0;
      fVar12 = 0.0;
    }
    else {
      local_c8[0] = *(undefined8 *)(lVar4 + param_2);
      fVar11 = *(float *)(lVar4 + 8 + param_2);
      fVar9 = (float)((ulonglong)local_c8[0] >> 0x20);
      fVar12 = (float)local_c8[0];
    }
    fVar11 = fVar9 * fVar9 + fVar12 * fVar12 + fVar11 * fVar11;
    if (fVar11 < 0.0) {
      FUN_1e5dd1695e0();
      fVar11 = extraout_XMM0_Da;
    }
    else {
      fVar11 = SQRT(fVar11);
    }
    if (10.0 <= fVar11) {
      lVar4 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
      if (lVar4 == 0) {
        fVar12 = 0.0;
        fVar11 = 0.0;
      }
      else {
        local_c8[0] = *(undefined8 *)(lVar4 + param_2);
        fVar12 = (float)((ulonglong)local_c8[0] >> 0x20);
        fVar11 = (float)local_c8[0];
      }
      fVar11 = fVar12 * fVar12 + fVar11 * fVar11 + 0.0;
      if (fVar11 < 0.0) {
        fVar11 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar11 = SQRT(fVar11);
      }
      FUN_1e5dd0c2070();
      DAT_1e5dd3ce984 = extraout_XMM0_Da_00;
      if (0.5 < fVar11) {
        FUN_1e5dd166610();
        fVar12 = (float)FUN_1e5dd0c2070();
        local_res20[0] = 450.0;
        uVar10 = 0xc3e10000;
        local_res8[0] = -450.0;
        local_res18[0] = 5850.0 / fVar11;
        pfVar7 = local_res8;
        if (-450.0 <= local_res18[0]) {
          pfVar7 = local_res18;
        }
        pfVar6 = local_res20;
        if (local_res18[0] <= 450.0) {
          pfVar6 = pfVar7;
        }
        *(float *)(param_1 + 0x14) = *pfVar6;
        if (fVar12 <= 0.0) {
          uVar10 = 0x43e10000;
        }
        *(undefined4 *)(param_1 + 0x18) = uVar10;
        FUN_1e5dd0c2070(DAT_1e5dd3ce984 - fVar12);
        DAT_1e5dd3ce984 = (float)extraout_XMM0_Da_01;
        return 1;
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0xe1;
      param_1[0x17] = 0x43;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      return 1;
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          return 0;
        }
        FUN_1e5dcef56e0(param_1,param_2);
        return 1;
      }
      fVar11 = DAT_1e5dd3d4aa0;
      if (*(short *)(param_1 + 0x30) != 0) {
        fVar11 = (float)(int)*(short *)(param_1 + 0x30);
      }
      if (fVar11 <= 1.0) {
        if (fVar11 < -1.0) {
          if (fVar11 <= 1.0) goto LAB_1e5dcef63b5;
        }
        else {
          param_1[0x14] = 0;
          param_1[0x15] = 0x40;
          param_1[0x16] = 0x1c;
          param_1[0x17] = 0x46;
          if ((*param_1 & 1) == 0) {
LAB_1e5dcef63b5:
            param_1[0x18] = 0;
            param_1[0x19] = 0x40;
            param_1[0x1a] = 0x1c;
            param_1[0x1b] = 0xc6;
            return 1;
          }
        }
      }
      param_1[0x18] = 0;
      param_1[0x19] = 0x40;
      param_1[0x1a] = 0x1c;
      param_1[0x1b] = 0x46;
      return 1;
    }
    fVar11 = DAT_1e5dd3d4aa0;
    if (*(short *)(param_1 + 0x30) != 0) {
      fVar11 = (float)(int)*(short *)(param_1 + 0x30);
    }
    if (fVar11 < 0.0) {
      param_1[0x18] = 0;
      param_1[0x19] = 0x40;
      param_1[0x1a] = 0x1c;
      param_1[0x1b] = 0xc6;
      return 1;
    }
    if (0.0 < fVar11) {
      param_1[0x18] = 0;
      param_1[0x19] = 0x40;
      param_1[0x1a] = 0x1c;
      param_1[0x1b] = 0x46;
    }
  }
  return 1;
}

