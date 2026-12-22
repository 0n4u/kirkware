/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce11570
 * RVA: 0x211570
 * Ghidra symbol: FUN_1e5dce11570
 * Signature: undefined FUN_1e5dce11570(void)
 */

ulonglong FUN_1e5dce11570(char *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,undefined *param_6,uint param_7)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  undefined *puVar4;
  float fVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_res8;
  float local_resc;
  int local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  ulonglong uVar26;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar27;
  float *pfVar28;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  undefined4 uStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  ulonglong local_148 [4];
  char local_128 [232];
  
  lVar15 = DAT_1e5dd3ea8c8;
  uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar15 + 0x4048);
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  iVar8 = FUN_1e5dcdc9e60(lVar17,param_1);
  fVar20 = (float)FUN_1e5dcdd6d20();
  puVar4 = param_6;
  FUN_1e5dce10150(local_128,0x40,param_2,param_3,param_6);
  pcVar13 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar13 != '\0') {
      pcVar1 = pcVar13 + 1;
      if (((*pcVar13 == '#') && (*pcVar1 == '#')) ||
         (pcVar13 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  uVar19 = 0;
  if (param_1 == pcVar13) {
    fVar25 = 0.0;
    fVar23 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  else {
    uVar27 = 0;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,param_1,pcVar13,0);
    fVar25 = (float)(int)(local_res8 + 0.99999);
    fVar23 = local_resc;
  }
  uVar10 = param_7;
  local_158._4_4_ = *(float *)(lVar17 + 0x104);
  local_158._0_4_ = *(float *)(lVar17 + 0x100);
  uStack_150._0_4_ = (float)local_158 + fVar20;
  uStack_150._4_4_ = DAT_1e5dd2faa50 * 15.0 + fVar23 + local_158._4_4_;
  local_178 = CONCAT44(DAT_1e5dd2faa50 * 7.0 + fVar23 + local_158._4_4_,(float)local_158 + 0.0);
  uStack_170 = CONCAT44(uStack_150._4_4_,(float)uStack_150);
  local_res8 = (float)(param_7 & 0x80);
  uVar18 = uVar19;
  if (local_res8 == 0.0) {
    uVar18 = 0x400;
  }
  FUN_1e5dcdd66b0(&local_158,iVar8,&local_178,uVar18);
  fVar20 = local_158._4_4_;
  local_168 = (float)uStack_150 - (float)local_158;
  fStack_164 = uStack_150._4_4_ - local_158._4_4_;
  FUN_1e5dcdd6540(&local_168);
  if (puVar4 == (undefined *)0x0) {
    param_6 = (&PTR_DAT_1e5dd25aae0)[(longlong)local_res10 * 4];
  }
  cVar6 = FUN_1e5dcdca670(&local_178,iVar8,*(undefined4 *)(lVar15 + 0x49bc));
  param_7 = CONCAT31(param_7._1_3_,cVar6);
  if (local_res8 == 0.0) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != iVar8) ||
       (*(int *)(DAT_1e5dd3ea8c8 + 0x5de8) != iVar8)) {
      if ((*(uint *)(lVar15 + 0x49c0) & 0x100) == 0) goto LAB_1e5dce1183b;
      bVar2 = true;
      goto LAB_1e5dce1183e;
    }
LAB_1e5dce118b4:
    uVar18 = uVar19;
    if ((uVar10 >> 4 & 1) != 0) {
      uVar19 = local_res20;
      uVar18 = param_5;
    }
    uVar11 = FUN_1e5dce121f0(&local_158,iVar8,param_1,local_res10,local_res18,param_6,uVar19,uVar18)
    ;
  }
  else {
LAB_1e5dce1183b:
    bVar2 = false;
LAB_1e5dce1183e:
    lVar16 = DAT_1e5dd3ea8c8;
    if ((cVar6 == '\0') || (cVar6 = FUN_1e5dcdd44b0(0,iVar8,0), cVar6 == '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar2) {
      if (bVar3) goto LAB_1e5dce11872;
LAB_1e5dce11888:
      if ((local_res8 == 0.0) &&
         (((bVar2 || ((bVar3 && (*(char *)(lVar15 + 0xe64) != '\0')))) ||
          ((*(int *)(lVar15 + 0x4b28) == iVar8 && ((*(byte *)(lVar15 + 0x4b34) & 1) != 0))))))
      goto LAB_1e5dce118b4;
      FUN_1e5dcdca250(iVar8,lVar17);
      FUN_1e5dcdd8f90(iVar8,lVar17);
      FUN_1e5dcdd2b30(lVar17,0);
      *(uint *)(lVar15 + 0x4980) = *(uint *)(lVar15 + 0x4980) | 3;
    }
    else {
      if (bVar3) {
LAB_1e5dce11872:
        *(int *)(lVar16 + 0x47a8) = iVar8;
        *(int *)(lVar16 + 0x47a4) = iVar8;
        *(undefined2 *)(lVar16 + 0x47ac) = 0;
        goto LAB_1e5dce11888;
      }
      if (*(int *)(lVar15 + 0x4b28) == iVar8) goto LAB_1e5dce11888;
    }
    uStack_160 = 0;
    pfVar28 = &local_168;
    uVar19 = local_res20;
    bVar7 = FUN_1e5dce111d0(&local_178,iVar8,local_res10,local_res18,local_res20,param_5,param_6,
                            CONCAT44(uVar27,uVar10),pfVar28);
    lVar15 = DAT_1e5dd3ea8c8;
    uVar27 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar9 = (undefined4)((ulonglong)param_5 >> 0x20);
    if ((bVar7 != 0) && (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == iVar8) || (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)
         ) {
        *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
      }
      *(uint *)(lVar15 + 0x49c0) = *(uint *)(lVar15 + 0x49c0) | 4;
    }
    fVar24 = (float)uStack_170;
    fVar23 = (float)local_178;
    local_148[0] = 0;
    local_148[1] = 0;
    local_148[2] = 0;
    local_148[3] = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (param_1[lVar15] != '\0');
    FUN_1e5dcc0ca90(local_148,param_1);
    puVar12 = (undefined8 *)FUN_1e5dcc2a7f0(local_148,"##slider_animation",0x12);
    if (0xf < (ulonglong)puVar12[3]) {
      puVar12 = (undefined8 *)*puVar12;
    }
    uVar11 = CONCAT44(uVar9,0x3e000000);
    fVar21 = (float)FUN_1e5dce823f0(puVar12);
    if (0xf < local_148[3]) {
      if ((0xfff < local_148[3] + 1) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_148[2] = 0;
    local_148[3] = 0xf;
    local_148[0] = local_148[0] & 0xffffffffffffff00;
    local_168 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
    fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
    uStack_160 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
    fStack_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    uVar9 = FUN_1e5dcdc7170(&local_168);
    uVar11 = uVar11 & 0xffffffff00000000;
    uVar26 = CONCAT44(uVar27,0x40000000);
    FUN_1e5dcdf9fb0(*(undefined8 *)(lVar17 + 0x298),&local_178,&uStack_170,uVar9,uVar26,uVar11);
    lVar15 = *(longlong *)(lVar17 + 0x298);
    local_168 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a64);
    fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a68);
    uStack_160 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
    fStack_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    lVar16 = DAT_1e5dd3ea8c8;
    uVar10 = FUN_1e5dcdc7170(&local_168);
    uVar27 = (undefined4)(uVar26 >> 0x20);
    uVar9 = (undefined4)(uVar11 >> 0x20);
    fVar5 = uStack_170._4_4_;
    if ((uVar10 & 0xff000000) != 0) {
      uVar26 = uVar26 & 0xffffffff00000000;
      local_res8 = fVar23 + 0.5;
      if ((*(byte *)(lVar15 + 0x30) & 1) == 0) {
        fVar24 = fVar24 - 0.49;
        fVar22 = uStack_170._4_4_ - 0.49;
      }
      else {
        fVar24 = fVar24 - 0.5;
        fVar22 = uStack_170._4_4_ - 0.5;
      }
      local_resc = local_178._4_4_ + 0.5;
      param_6 = (undefined *)CONCAT44(fVar22,fVar24);
      FUN_1e5dcdf9a50(lVar15,&local_res8,&param_6,0x40000000,uVar26);
      uVar11 = CONCAT44(uVar9,0x3f800000);
      uVar19 = CONCAT44((int)(uVar26 >> 0x20),1);
      FUN_1e5dcdf7b00(lVar15,*(undefined8 *)(lVar15 + 0x80),*(undefined4 *)(lVar15 + 0x78),uVar10,
                      uVar19,uVar11);
      uVar27 = (undefined4)((ulonglong)uVar19 >> 0x20);
      *(undefined4 *)(lVar15 + 0x78) = 0;
      lVar15 = *(longlong *)(lVar17 + 0x298);
      lVar16 = DAT_1e5dd3ea8c8;
    }
    if ((char)param_7 != '\0') {
      local_168 = *(float *)(lVar16 + 0x3a64);
      fStack_164 = *(float *)(lVar16 + 0x3a68);
      uStack_160 = *(undefined4 *)(lVar16 + 0x3a6c);
      fStack_15c = *(float *)(lVar16 + 0x3a70) * *(float *)(lVar16 + 0x38f0) * 0.5;
      param_6 = (undefined *)CONCAT44(fVar5,*(undefined4 *)(lVar16 + 0xe48));
      uVar9 = FUN_1e5dcdc7170(&local_168);
      uVar11 = uVar11 & 0xffffffff00000000;
      uVar19 = CONCAT44(uVar27,0x40000000);
      FUN_1e5dcdf9fb0(lVar15,&local_178,&param_6,uVar9,uVar19,uVar11);
      uVar27 = (undefined4)((ulonglong)uVar19 >> 0x20);
      lVar16 = DAT_1e5dd3ea8c8;
    }
    local_168 = *(float *)(lVar16 + 0x39d4);
    fStack_164 = *(float *)(lVar16 + 0x39d8);
    uStack_160 = *(undefined4 *)(lVar16 + 0x39dc);
    fStack_15c = *(float *)(lVar16 + 0x39e0) * *(float *)(lVar16 + 0x38f0);
    param_6 = (undefined *)CONCAT44(fVar5,fVar21 + fVar23);
    uVar9 = FUN_1e5dcdc7170(&local_168);
    uVar19 = CONCAT44(uVar27,0x40000000);
    FUN_1e5dcdf9fb0(*(undefined8 *)(lVar17 + 0x298),&local_178,&param_6,uVar9,uVar19,
                    uVar11 & 0xffffffff00000000);
    uVar27 = (undefined4)((ulonglong)uVar19 >> 0x20);
    lVar15 = *(longlong *)(lVar17 + 0x298);
    pcVar13 = param_1;
    if (param_1 != &DAT_ffffffffffffffff) {
      while (*pcVar13 != '\0') {
        pcVar1 = pcVar13 + 1;
        if (((*pcVar13 == '#') && (*pcVar1 == '#')) ||
           (pcVar13 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
      }
    }
    local_178 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
    uStack_170 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
    lVar16 = DAT_1e5dd3ea8c8;
    uVar10 = FUN_1e5dcdc7170(&local_178);
    if ((uVar10 & 0xff000000) != 0) {
      if (pcVar13 == (char *)0x0) {
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (param_1[lVar14] != '\0');
        pcVar13 = param_1 + lVar14;
      }
      if (param_1 != pcVar13) {
        local_178 = *(undefined8 *)(lVar15 + 0x88);
        uStack_170 = *(undefined8 *)(lVar15 + 0x90);
        pfVar28 = (float *)((ulonglong)pfVar28 & 0xffffffff00000000);
        uVar19 = CONCAT44(uVar27,uVar10);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar15 + 0x38) + 8),lVar15,
                        *(undefined4 *)(*(longlong *)(lVar15 + 0x38) + 0x10),&local_158,uVar19,
                        &local_178,param_1,pcVar13,pfVar28,0);
        uVar27 = (undefined4)((ulonglong)uVar19 >> 0x20);
        lVar16 = DAT_1e5dd3ea8c8;
      }
    }
    lVar17 = *(longlong *)(lVar17 + 0x298);
    local_178 = *(undefined8 *)(lVar16 + 0x39f4);
    uStack_170 = CONCAT44(*(float *)(lVar16 + 0x3a00) * *(float *)(lVar16 + 0x38f0),
                          *(undefined4 *)(lVar16 + 0x39fc));
    uVar10 = FUN_1e5dcdc7170(&local_178);
    param_6 = (undefined *)CONCAT44(fVar20 + 0.0,DAT_1e5dd2faa50 * 4.0 + fVar25 + (float)local_158);
    lVar15 = -1;
    if ((uVar10 & 0xff000000) != 0) {
      do {
        lVar16 = lVar15;
        lVar15 = lVar16 + 1;
      } while (local_128[lVar16 + 1] != '\0');
      if (local_128 != local_128 + lVar16 + 1) {
        local_158 = *(undefined8 *)(lVar17 + 0x88);
        uStack_150 = *(undefined8 *)(lVar17 + 0x90);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar17 + 0x38) + 8),lVar17,
                        *(undefined4 *)(*(longlong *)(lVar17 + 0x38) + 0x10),&param_6,
                        CONCAT44(uVar27,uVar10),&local_158,local_128,local_128 + lVar16 + 1,
                        (ulonglong)pfVar28 & 0xffffffff00000000,0);
      }
    }
    uVar11 = (ulonglong)bVar7;
  }
  return uVar11;
}

