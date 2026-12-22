/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde0110
 * RVA: 0x1E0110
 * Ghidra symbol: FUN_1e5dcde0110
 * Signature: undefined FUN_1e5dcde0110(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcde0110(longlong *param_1,longlong param_2,int param_3,int param_4,char param_5,
                    char param_6)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  longlong *plVar5;
  uint uVar6;
  undefined8 uVar7;
  bool bVar8;
  float fVar9;
  uint uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_res8;
  float local_resc;
  undefined8 in_stack_fffffffffffffea8;
  undefined4 uVar23;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  char *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  char *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong uStack_b8;
  undefined8 local_a8;
  undefined4 local_a0;
  
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
  local_res8 = 0.0;
  bVar8 = false;
  if ((param_1 != (longlong *)0x0) &&
     (cVar3 = (**(code **)(*param_1 + 0x418))(), bVar8 = false, cVar3 != '\0')) {
    local_f0 = 0xe;
    uStack_e8 = 0xf;
    local_100 = (char *)0x79616c705f707365;
    uStack_f8 = 0x666f6f5f7265;
    bVar8 = true;
    local_res8 = 1.4013e-45;
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_138);
    if (*(char *)(*plVar5 + 0x30) != '\0') {
      bVar2 = false;
      goto LAB_1e5dcde01e7;
    }
  }
  bVar2 = true;
LAB_1e5dcde01e7:
  if ((bVar8) && (local_res8 = 0.0, 0xf < uStack_e8)) {
    if ((0xfff < uStack_e8 + 1) && ((char *)0x1f < local_100 + (-8 - *(longlong *)(local_100 + -8)))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar2) {
    if (param_6 == '\0') {
      if (param_5 == '\0') {
        local_100 = (char *)0x0;
        uStack_f8 = 0;
        local_f0 = 0;
        uStack_e8 = 0;
        local_100 = (char *)FUN_1e5dcc108e0(0x20);
        local_f0 = 0x14;
        uStack_e8 = 0x1f;
        builtin_strncpy(local_100,"esp_player_oof_color",0x15);
        uVar7 = 0x726f6c6f;
        fVar9 = 1.12104e-44;
      }
      else {
        local_d0 = (char *)0x0;
        uStack_c8 = 0;
        local_c0 = 0;
        uStack_b8 = 0;
        local_d0 = (char *)FUN_1e5dcc108e0(0x20);
        local_c0 = 0x17;
        uStack_b8 = 0x1f;
        builtin_strncpy(local_d0,"esp_player_friend_color",0x18);
        uVar7 = 0x6f6c;
        fVar9 = 5.60519e-45;
      }
    }
    else {
      local_128 = (char *)0x0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_128 = (char *)FUN_1e5dcc108e0(0x20);
      local_118 = 0x19;
      uStack_110 = 0x1f;
      builtin_strncpy(local_128,"esp_player_priority_color",0x1a);
      uVar7 = 0x72;
      fVar9 = 2.8026e-45;
    }
    local_res8 = fVar9;
    plVar5 = (longlong *)FUN_1e5dcc200c0(uVar7,&local_138);
    lVar11 = *plVar5;
    uVar10 = ((((int)(*(float *)(lVar11 + 0x3c) * 255.0) & 0xffU) << 8 |
              (int)(*(float *)(lVar11 + 0x38) * 255.0) & 0xffU) << 8 |
             (int)(*(float *)(lVar11 + 0x34) * 255.0) & 0xffU) << 8 |
             (int)(*(float *)(lVar11 + 0x30) * 255.0) & 0xffU;
    if (((uint)fVar9 & 8) != 0) {
      fVar9 = (float)((uint)fVar9 & 0xfffffff7);
      local_res8 = fVar9;
      if (0xf < uStack_e8) {
        if ((0xfff < uStack_e8 + 1) &&
           ((char *)0x1f < local_100 + (-8 - *(longlong *)(local_100 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_f0 = 0;
      uStack_e8 = 0xf;
      local_100 = (char *)((ulonglong)local_100 & 0xffffffffffffff00);
    }
    if (((uint)fVar9 & 4) != 0) {
      fVar9 = (float)((uint)fVar9 & 0xfffffffb);
      local_res8 = fVar9;
      if (0xf < uStack_b8) {
        if ((0xfff < uStack_b8 + 1) &&
           ((char *)0x1f < local_d0 + (-8 - *(longlong *)(local_d0 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c0 = 0;
      uStack_b8 = 0xf;
      local_d0 = (char *)((ulonglong)local_d0 & 0xffffffffffffff00);
    }
    if ((((uint)fVar9 & 2) != 0) &&
       (fVar9 = (float)((uint)fVar9 & 0xfffffffd), local_res8 = fVar9, 0xf < uStack_110)) {
      if ((0xfff < uStack_110 + 1) &&
         ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (param_6 == '\0') {
      if (param_5 == '\0') {
        local_d0 = (char *)0x0;
        uStack_c8 = 0;
        local_c0 = 0;
        uStack_b8 = 0;
        local_d0 = (char *)FUN_1e5dcc108e0(0x20);
        local_c0 = 0x1c;
        uStack_b8 = 0x1f;
        builtin_strncpy(local_d0,"esp_player_oof_color_outline",0x1d);
        uVar7 = 0x656e696c;
        fVar9 = (float)((uint)fVar9 | 0x40);
      }
      else {
        local_100 = (char *)0x0;
        uStack_f8 = 0;
        local_f0 = 0;
        uStack_e8 = 0;
        local_100 = (char *)FUN_1e5dcc108e0(0x20);
        local_f0 = 0x17;
        uStack_e8 = 0x1f;
        builtin_strncpy(local_100,"esp_player_friend_color",0x18);
        uVar7 = 0x6f6c;
        fVar9 = (float)((uint)fVar9 | 0x20);
      }
    }
    else {
      local_128 = (char *)0x0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_128 = (char *)FUN_1e5dcc108e0(0x30);
      local_118 = 0x21;
      uStack_110 = 0x2f;
      builtin_strncpy(local_128,"esp_player_priority_color_outline",0x22);
      uVar7 = 0x65;
      fVar9 = (float)((uint)fVar9 | 0x10);
    }
    local_res8 = fVar9;
    plVar5 = (longlong *)FUN_1e5dcc200c0(uVar7,&local_138);
    lVar11 = *plVar5;
    uVar6 = (int)(*(float *)(lVar11 + 0x30) * 255.0) & 0xff;
    local_res8 = (float)(((((int)(*(float *)(lVar11 + 0x3c) * 255.0) & 0xffU) << 8 |
                          (int)(*(float *)(lVar11 + 0x38) * 255.0) & 0xffU) << 8 |
                         (int)(*(float *)(lVar11 + 0x34) * 255.0) & 0xffU) << 8 | uVar6);
    if (((uint)fVar9 & 0x40) != 0) {
      fVar9 = (float)((uint)fVar9 & 0xffffffbf);
      if (0xf < uStack_b8) {
        if ((0xfff < uStack_b8 + 1) &&
           ((char *)0x1f < local_d0 + (-8 - *(longlong *)(local_d0 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c0 = 0;
      uStack_b8 = 0xf;
      local_d0 = (char *)((ulonglong)local_d0 & 0xffffffffffffff00);
    }
    if (((uint)fVar9 & 0x20) != 0) {
      fVar9 = (float)((uint)fVar9 & 0xffffffdf);
      if (0xf < uStack_e8) {
        if ((0xfff < uStack_e8 + 1) &&
           ((char *)0x1f < local_100 + (-8 - *(longlong *)(local_100 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_f0 = 0;
      uStack_e8 = 0xf;
      local_100 = (char *)((ulonglong)local_100 & 0xffffffffffffff00);
    }
    if ((((uint)fVar9 & 0x10) != 0) && (0xf < uStack_110)) {
      if ((0xfff < uStack_110 + 1) &&
         ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e0 = _DAT_1e5dd3d4a44;
    local_d8 = DAT_1e5dd3d4a4c;
    local_128 = (char *)0x0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_128 = (char *)FUN_1e5dcc108e0(0x20);
    local_118 = 0x13;
    uStack_110 = 0x1f;
    builtin_strncpy(local_128,"esp_player_oof_size",0x14);
    plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_138);
    iVar1 = *(int *)(*plVar5 + 0x30);
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_128 = (char *)0x0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_128 = (char *)FUN_1e5dcc108e0(0x20);
    local_118 = 0x17;
    uStack_110 = 0x1f;
    builtin_strncpy(local_128,"esp_player_oof_distance",0x18);
    plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_138);
    fVar9 = (float)*(int *)(*plVar5 + 0x30) + 10.0;
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_a8 = *(undefined8 *)(param_2 + 0xe4);
    local_a0 = *(undefined4 *)(param_2 + 0xec);
    FUN_1e5dd166a30((local_e0._4_4_ - (float)((ulonglong)local_a8 >> 0x20)) /
                    ((float)local_e0 - (float)local_a8));
    fVar12 = (float)FUN_1e5dd166ed0();
    fVar22 = (float)param_3 * 0.5 + fVar12 * fVar9;
    fVar13 = (float)FUN_1e5dd169290();
    fVar16 = (float)param_4 * 0.5 + fVar13 * fVar9;
    fVar9 = (float)(int)((float)iVar1 + 5.0);
    fVar17 = fVar22 - fVar9;
    fVar22 = fVar22 + fVar9;
    fVar15 = (fVar22 + fVar17 + fVar17) / 3.0;
    fVar14 = ((fVar16 - fVar9) + fVar16 + fVar16 + fVar9) / 3.0;
    fVar21 = (fVar16 - fVar9) - fVar14;
    fVar18 = (fVar17 - fVar15) * fVar12;
    fVar17 = (fVar17 - fVar15) * fVar13;
    fVar22 = fVar22 - fVar15;
    fVar19 = (fVar16 + fVar9) - fVar14;
    fVar20 = fVar19 * fVar12 + fVar17 + fVar14;
    fVar9 = fVar20;
    FUN_1e5dcdee200();
    lVar11 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    local_138 = (float)uVar6 * 0.003921569;
    local_134 = (float)((uint)local_res8 >> 8 & 0xff) * 0.003921569;
    local_130 = (float)((uint)local_res8 >> 0x10 & 0xff) * 0.003921569;
    local_12c = (float)((uint)local_res8 >> 0x18) * 0.003921569;
    local_a8 = CONCAT44(fVar22 * fVar13 + (fVar16 - fVar14) * fVar12 + fVar14,
                        (fVar22 * fVar12 - (fVar16 - fVar14) * fVar13) + fVar15);
    local_e0 = CONCAT44(fVar21 * fVar12 + fVar17 + fVar14,(fVar18 - fVar21 * fVar13) + fVar15);
    local_res8 = (fVar18 - fVar19 * fVar13) + fVar15;
    local_resc = fVar20;
    uVar4 = FUN_1e5dcdc7170(&local_138);
    FUN_1e5dcdfb830(*(undefined8 *)(*(longlong *)(lVar11 + 0x4048) + 0x298),&local_e0,&local_a8,
                    &local_res8,CONCAT44(uVar23,uVar4),0x3f800000,fVar9,uVar10);
  }
  return;
}

