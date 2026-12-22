/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef56e0
 * RVA: 0x2F56E0
 * Ghidra symbol: FUN_1e5dcef56e0
 * Signature: undefined FUN_1e5dcef56e0(void)
 */

void FUN_1e5dcef56e0(longlong param_1,longlong param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  longlong local_res8 [2];
  float local_res18 [2];
  float local_res20 [2];
  undefined8 local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    local_res8[0] = param_1;
    lVar8 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
    if (lVar8 == 0) {
      fVar13 = 0.0;
      fVar15 = 0.0;
      fVar16 = 0.0;
    }
    else {
      local_c8 = *(undefined8 *)(lVar8 + param_2);
      fVar13 = (float)((ulonglong)local_c8 >> 0x20);
      fVar15 = *(float *)(lVar8 + 8 + param_2);
      fVar16 = (float)local_c8;
    }
    fVar15 = fVar13 * fVar13 + fVar16 * fVar16 + fVar15 * fVar15;
    if (fVar15 < 0.0) {
      fVar15 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar15 = SQRT(fVar15);
    }
    if (10.0 <= fVar15) {
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x1c;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"misc_auto_strafe_forward_key",0x1d);
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
      if ((((*(int *)(*plVar9 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
          (iVar7 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar7 == -1)) ||
         (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar7), cVar6 == '\0')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x19;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"misc_auto_strafe_left_key",0x1a);
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
      if (((*(int *)(*plVar9 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
         ((iVar7 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar7 == -1 ||
          (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar7), cVar6 == '\0'))))
      {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x19;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"misc_auto_strafe_back_key",0x1a);
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
      if ((((*(int *)(*plVar9 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
          (iVar7 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar7 == -1)) ||
         (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar7), cVar6 == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x1a;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"misc_auto_strafe_right_key",0x1b);
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
      if (((*(int *)(*plVar9 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
         ((iVar7 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar7 == -1 ||
          (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar7), cVar6 == '\0'))))
      {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if ((((bVar1) || (bVar2)) || (bVar3)) || (bVar4)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      lVar10 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
      lVar8 = local_res8[0];
      if (lVar10 == 0) {
        fVar16 = 0.0;
        fVar15 = 0.0;
      }
      else {
        local_c8 = *(undefined8 *)(lVar10 + param_2);
        fVar16 = (float)((ulonglong)local_c8 >> 0x20);
        local_c0 = *(undefined4 *)(lVar10 + 8 + param_2);
        fVar15 = (float)local_c8;
      }
      if (bVar5) {
        if ((!bVar1) && (bVar3)) {
          if (bVar2) {
            *(undefined4 *)(local_res8[0] + 0x14) = 0;
          }
          else if (bVar4) {
            *(undefined4 *)(local_res8[0] + 0x14) = 0;
          }
          else {
            *(undefined4 *)(local_res8[0] + 0x14) = 0;
          }
        }
        fVar13 = (float)FUN_1e5dd0c2070();
        DAT_1e5dd3ce984 = DAT_1e5dd3ce984 + fVar13;
      }
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x17;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"misc_auto_strafe_smooth",0x18);
      FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      fVar15 = fVar16 * fVar16 + fVar15 * fVar15 + 0.0;
      if (fVar15 < 0.0) {
        fVar15 = (float)FUN_1e5dd1695e0();
      }
      else {
        fVar15 = SQRT(fVar15);
      }
      fVar16 = (float)FUN_1e5dd0c2070();
      local_res8[0]._0_4_ = fVar16;
      FUN_1e5dcef4ed0(param_2,fVar15,local_res8);
      if (0.5 < fVar15) {
        fVar16 = (float)FUN_1e5dd166610();
        fVar16 = (float)FUN_1e5dd0c2070((float)local_res8[0] - fVar16 * 57.295776,0x43b40000);
        local_res20[0] = 450.0;
        uVar14 = 0xc3e10000;
        local_res8[0] = CONCAT44(local_res8[0]._4_4_,0xc3e10000);
        local_res18[0] = 5850.0 / fVar15;
        pfVar12 = (float *)local_res8;
        if (-450.0 <= local_res18[0]) {
          pfVar12 = local_res18;
        }
        pfVar11 = local_res20;
        if (local_res18[0] <= 450.0) {
          pfVar11 = pfVar12;
        }
        *(float *)(lVar8 + 0x14) = *pfVar11;
        if (fVar16 <= 0.0) {
          uVar14 = 0x43e10000;
        }
        *(undefined4 *)(lVar8 + 0x18) = uVar14;
        DAT_1e5dd3ce984 = (float)FUN_1e5dd0c2070(pfVar12,0x43b40000);
      }
      else {
        *(undefined4 *)(lVar8 + 0x14) = 0x43e10000;
      }
    }
  }
  return;
}

