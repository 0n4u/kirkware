/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef6460
 * RVA: 0x2F6460
 * Ghidra symbol: FUN_1e5dcef6460
 * Signature: undefined FUN_1e5dcef6460(void)
 */

void FUN_1e5dcef6460(longlong param_1,longlong param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_res10 [6];
  undefined8 local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  
  if ((((*(char *)(param_2 + 0x1fc) != '\b') && (1 < (byte)(*(char *)(param_2 + 0x1fc) - 9U))) &&
      ((lVar9 = FUN_1e5dcc06cb0(param_2,"m_fFlags"), lVar9 == 0 ||
       ((*(byte *)(lVar9 + param_2) & 1) == 0)))) &&
     (uVar7 = FUN_1e5dcc07430(param_2), (uVar7 >> 10 & 1) == 0)) {
    lVar9 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
    if (lVar9 == 0) {
      fVar14 = 0.0;
      fVar15 = 0.0;
      fVar16 = 0.0;
    }
    else {
      local_d8 = *(undefined8 *)(lVar9 + param_2);
      fVar14 = (float)((ulonglong)local_d8 >> 0x20);
      fVar15 = *(float *)(lVar9 + 8 + param_2);
      fVar16 = (float)local_d8;
    }
    fVar15 = fVar14 * fVar14 + fVar16 * fVar16 + fVar15 * fVar15;
    if (fVar15 < 0.0) {
      fVar15 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar15 = SQRT(fVar15);
    }
    if (10.0 <= fVar15) {
      local_c8 = (char *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_c8 = (char *)FUN_1e5dcc108e0(0x20);
      local_b8 = 0x1c;
      uStack_b0 = 0x1f;
      builtin_strncpy(local_c8,"misc_auto_strafe_forward_key",0x1d);
      plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_d8);
      if ((((*(int *)(*plVar10 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
          (iVar8 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar8 == -1)) ||
         (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar8), cVar6 == '\0')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c8 = (char *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_c8 = (char *)FUN_1e5dcc108e0(0x20);
      local_b8 = 0x19;
      uStack_b0 = 0x1f;
      builtin_strncpy(local_c8,"misc_auto_strafe_left_key",0x1a);
      plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_d8);
      if (((*(int *)(*plVar10 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
         ((iVar8 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar8 == -1 ||
          (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar8), cVar6 == '\0'))))
      {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c8 = (char *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_c8 = (char *)FUN_1e5dcc108e0(0x20);
      local_b8 = 0x19;
      uStack_b0 = 0x1f;
      builtin_strncpy(local_c8,"misc_auto_strafe_back_key",0x1a);
      plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_d8);
      if ((((*(int *)(*plVar10 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
          (iVar8 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar8 == -1)) ||
         (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar8), cVar6 == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c8 = (char *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_c8 = (char *)FUN_1e5dcc108e0(0x20);
      local_b8 = 0x1a;
      uStack_b0 = 0x1f;
      builtin_strncpy(local_c8,"misc_auto_strafe_right_key",0x1b);
      plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_d8);
      if (((*(int *)(*plVar10 + 0x30) == 0) || (DAT_1e5dd3ea850 == (longlong *)0x0)) ||
         ((iVar8 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(), iVar8 == -1 ||
          (cVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x78))(DAT_1e5dd3ea850,iVar8), cVar6 == '\0'))))
      {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) {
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
      lVar9 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
      if (lVar9 == 0) {
        fVar16 = 0.0;
        fVar15 = 0.0;
      }
      else {
        local_d8 = *(undefined8 *)(lVar9 + param_2);
        fVar16 = (float)((ulonglong)local_d8 >> 0x20);
        local_d0 = *(undefined4 *)(lVar9 + 8 + param_2);
        fVar15 = (float)local_d8;
      }
      if (bVar5) {
        if ((!bVar1) && (bVar3)) {
          if (bVar2) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          else if (bVar4) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
        }
        fVar14 = (float)FUN_1e5dd0c2070();
        DAT_1e5dd3ce984 = DAT_1e5dd3ce984 + fVar14;
      }
      local_c8 = (char *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_c8 = (char *)FUN_1e5dcc108e0(0x20);
      local_b8 = 0x17;
      uStack_b0 = 0x1f;
      builtin_strncpy(local_c8,"misc_auto_strafe_smooth",0x18);
      plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_d8);
      iVar8 = *(int *)(*plVar10 + 0x30);
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_res10[2] = fVar16 * fVar16 + fVar15 * fVar15 + 0.0;
      if (local_res10[2] < 0.0) {
        local_res10[2] = (float)FUN_1e5dd1695e0();
      }
      else {
        local_res10[2] = SQRT(local_res10[2]);
      }
      if (0.5 < local_res10[2]) {
        fVar15 = (float)FUN_1e5dd166610();
        fVar15 = (float)FUN_1e5dd0c2070(DAT_1e5dd3ce984 - fVar15 * 57.295776,0x43b40000);
        local_res10[4] = 450.0;
        uVar13 = 0xc3e10000;
        local_res10[0] = -450.0;
        local_res10[2] = 5850.0 / local_res10[2];
        pfVar12 = local_res10;
        if (-450.0 <= local_res10[2]) {
          pfVar12 = local_res10 + 2;
        }
        pfVar11 = local_res10 + 4;
        if (local_res10[2] <= 450.0) {
          pfVar11 = pfVar12;
        }
        *(float *)(param_1 + 0x14) = *pfVar11;
        if (fVar15 <= 0.0) {
          uVar13 = 0x43e10000;
        }
        *(undefined4 *)(param_1 + 0x18) = uVar13;
        DAT_1e5dd3ce984 =
             (float)FUN_1e5dd0c2070(DAT_1e5dd3ce984 -
                                    fVar15 * (1.0 - (1.0 - (float)iVar8 * 0.01) * 0.15),0x43b40000);
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0x43e10000;
      }
    }
  }
  return;
}

