/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce88f50
 * RVA: 0x288F50
 * Ghidra symbol: FUN_1e5dce88f50
 * Signature: undefined FUN_1e5dce88f50(void)
 */

void FUN_1e5dce88f50(void)

{
  longlong lVar1;
  float fVar2;
  longlong *plVar3;
  float *pfVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res20;
  float local_res24;
  undefined8 *in_stack_fffffffffffffe50;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *in_stack_fffffffffffffe58;
  undefined4 uVar15;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  uint local_128 [2];
  undefined1 *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  uint local_d8 [42];
  
  fVar2 = DAT_1e5dd2faa50;
  local_res18 = DAT_1e5dd2faa50;
  local_128[0] = 0xff2d8c8c;
  local_120 = &DAT_1e5dd279ec0;
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x17;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"esp_player_friend_color",0x18);
  plVar3 = (longlong *)FUN_1e5dcc200c0(0x6f6c,&local_158);
  lVar7 = *plVar3;
  fVar10 = *(float *)(lVar7 + 0x3c);
  if (0.0 <= fVar10) {
    local_17c = 1.0;
    if (fVar10 <= 1.0) {
      local_17c = fVar10;
    }
  }
  else {
    local_17c = 0.0;
  }
  local_188 = *(float *)(lVar7 + 0x30);
  local_184 = *(undefined4 *)(lVar7 + 0x34);
  local_180 = *(undefined4 *)(lVar7 + 0x38);
  local_118 = FUN_1e5dcdc7170(&local_188);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_110 = "friend";
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x19;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"esp_player_priority_color",0x1a);
  plVar3 = (longlong *)FUN_1e5dcc200c0(0x72,&local_158);
  lVar7 = *plVar3;
  fVar10 = *(float *)(lVar7 + 0x3c);
  if (0.0 <= fVar10) {
    local_17c = 1.0;
    if (fVar10 <= 1.0) {
      local_17c = fVar10;
    }
  }
  else {
    local_17c = 0.0;
  }
  local_188 = *(float *)(lVar7 + 0x30);
  local_184 = *(undefined4 *)(lVar7 + 0x34);
  local_180 = *(undefined4 *)(lVar7 + 0x38);
  local_108 = FUN_1e5dcdc7170(&local_188);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_100 = "priority";
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x20);
  local_168 = 0x1e;
  uStack_160 = 0x1f;
  builtin_strncpy(local_178,"playerlist_secretservice_color",0x1f);
  plVar3 = (longlong *)FUN_1e5dcc200c0(0x6c6f635f,&local_158);
  lVar7 = *plVar3;
  fVar10 = *(float *)(lVar7 + 0x3c);
  if (0.0 <= fVar10) {
    local_17c = 1.0;
    if (fVar10 <= 1.0) {
      local_17c = fVar10;
    }
  }
  else {
    local_17c = 0.0;
  }
  local_188 = *(float *)(lVar7 + 0x30);
  local_184 = *(undefined4 *)(lVar7 + 0x34);
  local_180 = *(undefined4 *)(lVar7 + 0x38);
  local_f8 = FUN_1e5dcdc7170(&local_188);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_f0 = "SS user";
  local_178 = (char *)0x0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = (char *)FUN_1e5dcc108e0(0x30);
  local_168 = 0x20;
  uStack_160 = 0x2f;
  builtin_strncpy(local_178,"playerlist_highlight_staff_color",0x21);
  plVar3 = (longlong *)FUN_1e5dcc200c0();
  lVar7 = *plVar3;
  fVar10 = *(float *)(lVar7 + 0x3c);
  if (0.0 <= fVar10) {
    local_17c = 1.0;
    if (fVar10 <= 1.0) {
      local_17c = fVar10;
    }
  }
  else {
    local_17c = 0.0;
  }
  local_188 = *(float *)(lVar7 + 0x30);
  local_184 = *(undefined4 *)(lVar7 + 0x34);
  local_180 = *(undefined4 *)(lVar7 + 0x38);
  local_e8 = FUN_1e5dcdc7170(&local_188);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((char *)0x1f < local_178 + (-8 - *(longlong *)(local_178 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar6 = DAT_1e5dd3ea8c8;
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = (char *)((ulonglong)local_178 & 0xffffffffffffff00);
  local_e0 = "staff";
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar7 = *(longlong *)(lVar6 + 0x4048);
  lVar1 = *(longlong *)(lVar7 + 0x298);
  local_144 = (float)(int)(*(float *)(lVar7 + 0x104) + 0.5);
  fVar10 = *(float *)(lVar7 + 0x100);
  fVar12 = (float)(int)(*(float *)(lVar6 + 0x3d80) * 0.72 + 0.5);
  puVar9 = local_128;
  local_res24 = (float)(int)(local_144 + fVar12 + 0.5);
  local_res10 = fVar2 * 3.0;
  local_12c = (float)(int)((fVar12 - (float)(int)(*(float *)(lVar6 + 0x3d80) + 0.5)) * 0.5 +
                           local_144 + 0.5);
  local_134 = local_144;
  do {
    uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
    fVar10 = (float)(int)(fVar10 + 0.5);
    uVar8 = *puVar9;
    if (*(float *)(lVar6 + 0x38f0) < 1.0) {
      uVar8 = (int)(longlong)((float)(uVar8 >> 0x18) * *(float *)(lVar6 + 0x38f0)) << 0x18 |
              uVar8 & 0xffffff;
    }
    fVar11 = (float)(int)(fVar12 + fVar10 + 0.5);
    uVar13 = (ulonglong)in_stack_fffffffffffffe50 & 0xffffffff00000000;
    local_res20 = fVar11;
    local_148 = fVar10;
    FUN_1e5dcdf9fb0(lVar1,&local_148,&local_res20,uVar8,0x40000000,uVar13);
    if (*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) < 1.0) {
      uVar8 = (int)(longlong)(*(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 35.0) << 0x18 | 0xffffff;
    }
    else {
      uVar8 = 0x23ffffff;
    }
    local_13c = local_res24;
    in_stack_fffffffffffffe58 = (undefined8 *)CONCAT44(uVar15,0x3f800000);
    puVar14 = (undefined8 *)(uVar13 & 0xffffffff00000000);
    local_140 = fVar11;
    local_138 = fVar10;
    FUN_1e5dcdf9eb0(lVar1,&local_138,&local_140,uVar8,0x40000000,puVar14,in_stack_fffffffffffffe58);
    lVar6 = DAT_1e5dd3ea8c8;
    fVar10 = (float)(int)(local_res10 + fVar12 + fVar10 + 0.5);
    in_stack_fffffffffffffe50 = *(undefined8 **)(puVar9 + 2);
    local_158 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
    uStack_150 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.62,
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
    uVar8 = FUN_1e5dcdc7170(&local_158);
    lVar7 = *(longlong *)(lVar6 + 0x3d78);
    local_130 = fVar10;
    if ((uVar8 & 0xff000000) != 0) {
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)((longlong)in_stack_fffffffffffffe50 + lVar5) != '\0');
      if (in_stack_fffffffffffffe50 != (undefined8 *)(lVar5 + (longlong)in_stack_fffffffffffffe50))
      {
        if (lVar7 == 0) {
          lVar7 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
        }
        local_158 = *(undefined8 *)(lVar1 + 0x88);
        uStack_150 = *(undefined8 *)(lVar1 + 0x90);
        puVar14 = &local_158;
        in_stack_fffffffffffffe58 = in_stack_fffffffffffffe50;
        FUN_1e5dcdff2d0(lVar7,lVar1,lVar7,&local_130,uVar8,puVar14,in_stack_fffffffffffffe50,
                        (undefined8 *)(lVar5 + (longlong)in_stack_fffffffffffffe50),0,0);
        lVar6 = DAT_1e5dd3ea8c8;
      }
    }
    if (in_stack_fffffffffffffe50 == (undefined8 *)0x0) {
      fVar11 = 0.0;
      in_stack_fffffffffffffe50 = puVar14;
    }
    else {
      in_stack_fffffffffffffe58 = (undefined8 *)0x0;
      FUN_1e5dcdff070(*(undefined8 *)(lVar6 + 0x3d78),&local_188);
      fVar11 = (float)(int)(local_188 + 0.99999);
      local_188 = fVar11;
    }
    fVar10 = fVar11 + fVar10 + (float)(int)(fVar2 * 7.0 + 0.5);
    puVar9 = puVar9 + 4;
  } while (puVar9 != local_d8);
  lVar7 = *(longlong *)(lVar6 + 0x4048);
  if ((*(longlong *)(lVar7 + 0x1a8) == 0) && (*(longlong *)(lVar6 + 0x4de8) == 0)) {
    pfVar4 = (float *)(lVar7 + 0x250);
  }
  else {
    pfVar4 = (float *)(lVar7 + 0x220);
  }
  local_res10 = *pfVar4 - *(float *)(lVar7 + 0x100);
  local_res14 = (float)(int)(local_res18 * 4.0 + fVar12 + 0.5);
  FUN_1e5dce0ca60(&local_res10);
  return;
}

