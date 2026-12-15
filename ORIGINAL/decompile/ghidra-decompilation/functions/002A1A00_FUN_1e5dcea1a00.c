/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea1a00
 * RVA: 0x2A1A00
 * Ghidra symbol: FUN_1e5dcea1a00
 * Signature: undefined FUN_1e5dcea1a00(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcea1d36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcea1a00(char *param_1)

{
  char *pcVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  float fVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  ULONGLONG UVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  float *pfVar14;
  longlong *plVar15;
  char *pcVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  undefined4 local_res18;
  float local_res1c;
  float local_res20;
  char *in_stack_fffffffffffffed0;
  undefined4 *puVar25;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar26;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  uint local_e8 [2];
  ULONGLONG local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  
  lVar13 = DAT_1e5dd3ea8c8;
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar13 = *(longlong *)(lVar13 + 0x4048);
  uVar7 = FUN_1e5dcdc9e60(lVar13,param_1);
  lVar4 = *(longlong *)(lVar13 + 0x298);
  local_108 = *(float *)(lVar13 + 0x100);
  local_104 = *(float *)(lVar13 + 0x104);
  local_fc = DAT_1e5dd2faa50 * 13.0;
  fVar24 = local_fc * 0.5;
  pcVar16 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar16 != '\0') {
      pcVar1 = pcVar16 + 1;
      if (((*pcVar16 == '#') && (*pcVar1 == '#')) ||
         (pcVar16 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  local_res20 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_res18 = (float)uVar7;
  if (param_1 == pcVar16) {
    fVar21 = 0.0;
    fVar22 = local_res20;
  }
  else {
    in_stack_fffffffffffffed0 = param_1;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,local_res20,0x7f7fffff,
                    0xbf800000,param_1,pcVar16,0);
    uVar26 = (undefined4)((ulonglong)pcVar16 >> 0x20);
    fVar21 = (float)(int)(local_res8 + 0.99999);
    fVar22 = local_resc;
  }
  local_100 = local_108 + local_fc;
  local_fc = local_104 + local_fc;
  local_res20 = fVar22;
  FUN_1e5dcdd66b0(&local_108,uVar7,0,0);
  local_res8 = local_100 - local_108;
  local_resc = local_fc - local_104;
  FUN_1e5dcdd6540(&local_res8,0xbf800000);
  FUN_1e5dce08a90(&local_108,(ulonglong)uVar7,&local_res8,&local_res10,0);
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ef60) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76ef60), DAT_1e5dd76ef60 == -1)) {
    lVar13 = FUN_1e5dd09bee4(0x28);
    *(longlong *)lVar13 = lVar13;
    *(longlong *)(lVar13 + 8) = lVar13;
    DAT_1e5dd76ef18 = (longlong *)0x0;
    _DAT_1e5dd76ef20 = (longlong *)0x0;
    DAT_1e5dd76ef28 = (longlong *)0x0;
    DAT_1e5dd76ef30 = 7;
    DAT_1e5dd76ef38 = 8;
    DAT_1e5dd76ef00 = 0x3f800000;
    DAT_1e5dd76ef08 = lVar13;
    plVar15 = (longlong *)FUN_1e5dd09bee4(0x80);
    if ((longlong)DAT_1e5dd76ef28 - (longlong)DAT_1e5dd76ef18 >> 3 != 0) {
      FUN_1e5dcc11350();
    }
    plVar2 = plVar15 + 0x10;
    _DAT_1e5dd76ef20 = plVar2;
    DAT_1e5dd76ef28 = plVar2;
    DAT_1e5dd76ef18 = plVar15;
    for (; plVar15 != plVar2; plVar15 = plVar15 + 1) {
      *plVar15 = lVar13;
    }
    atexit(FUN_1e5dd18c880);
    _Init_thread_footer(&DAT_1e5dd76ef60);
  }
  uVar19 = (ulonglong)local_res18._1_1_;
  uVar18 = (ulonglong)local_res18._2_1_;
  uVar17 = (((((ulonglong)uVar7 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar19) *
             0x100000001b3 ^ uVar18) * 0x100000001b3 ^ (ulonglong)local_res18._3_1_) * 0x100000001b3
           & DAT_1e5dd76ef30;
  lVar13 = DAT_1e5dd76ef18[uVar17 * 2 + 1];
  lVar9 = 0;
  if (lVar13 != DAT_1e5dd76ef08) {
    uVar3 = *(uint *)(lVar13 + 0x10);
    while ((lVar9 = lVar13, uVar7 != uVar3 && (lVar9 = 0, lVar13 != DAT_1e5dd76ef18[uVar17 * 2]))) {
      lVar13 = *(longlong *)(lVar13 + 8);
      uVar3 = *(uint *)(lVar13 + 0x10);
    }
  }
  lVar13 = DAT_1e5dd76ef08;
  if (lVar9 != 0) {
    lVar13 = lVar9;
  }
  if (lVar13 == DAT_1e5dd76ef08) {
    local_e0 = GetTickCount64();
    local_d8 = 0;
    local_d4 = fStack_ec;
    local_e8[0] = uVar7;
    FUN_1e5dcee6010(extraout_XMM0_Da,&local_f8,local_e8);
    uVar17 = (((((ulonglong)(uVar7 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar19) *
               0x100000001b3 ^ uVar18) * 0x100000001b3 ^ (ulonglong)local_res18._3_1_) *
             0x100000001b3 & DAT_1e5dd76ef30;
    lVar9 = DAT_1e5dd76ef18[uVar17 * 2 + 1];
    lVar13 = DAT_1e5dd76ef08;
    if (lVar9 != DAT_1e5dd76ef08) {
      uVar3 = *(uint *)(lVar9 + 0x10);
      while (uVar7 != uVar3) {
        if (lVar9 == DAT_1e5dd76ef18[uVar17 * 2]) goto LAB_1e5dcea1d62;
        lVar9 = *(longlong *)(lVar9 + 8);
        uVar3 = *(uint *)(lVar9 + 0x10);
      }
      if (lVar9 != 0) {
        lVar13 = lVar9;
      }
    }
  }
LAB_1e5dcea1d62:
  fVar5 = DAT_1e5dd2fabc8;
  cVar6 = local_res8._0_1_;
  if ((local_res8._0_1_ == '\0') ||
     (UVar10 = GetTickCount64(), UVar10 - *(longlong *)(lVar13 + 0x18) < 0x12d)) {
    fVar20 = 0.0;
  }
  else {
    fVar20 = 1.0;
  }
  *(float *)(lVar13 + 0x20) =
       (fVar20 - *(float *)(lVar13 + 0x20)) * fVar5 + *(float *)(lVar13 + 0x20);
  if (cVar6 == '\0') {
    UVar10 = GetTickCount64();
    *(ULONGLONG *)(lVar13 + 0x18) = UVar10;
  }
  uVar11 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),1,"##Foreground");
  fVar5 = local_104;
  local_f8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a14);
  uStack_f4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a18);
  uStack_f0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a1c);
  fStack_ec = *(float *)(DAT_1e5dd3ea8c8 + 0x3a20) *
              *(float *)(lVar13 + 0x20) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  local_res8 = fVar21 * 0.5;
  fVar20 = local_res8 + local_100;
  fVar22 = local_fc - fVar22;
  local_res14 = fVar22 - DAT_1e5dd2faa50 * 2.0;
  fVar21 = local_108 - local_res8;
  fVar23 = local_104 - local_res20;
  local_res1c = fVar23 - DAT_1e5dd2faa50 * 5.0;
  lVar9 = DAT_1e5dd3ea8c8;
  local_res10 = fVar20;
  local_res18 = fVar21;
  uVar8 = FUN_1e5dcdc7170(&local_f8);
  uVar17 = (ulonglong)in_stack_fffffffffffffed0 & 0xffffffff00000000;
  FUN_1e5dcdf9fb0(uVar11,&local_res18,&local_res10,uVar8,*(undefined4 *)(lVar9 + 0x3934),uVar17);
  uVar11 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),1,"##Foreground");
  local_f8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  uStack_f4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a68);
  uStack_f0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
  fStack_ec = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) *
              *(float *)(lVar13 + 0x20) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  local_res14 = fVar22 - DAT_1e5dd2faa50 * 2.0;
  local_res1c = fVar23 - DAT_1e5dd2faa50 * 5.0;
  lVar9 = DAT_1e5dd3ea8c8;
  local_res10 = fVar20;
  local_res18 = fVar21;
  uVar8 = FUN_1e5dcdc7170(&local_f8);
  uVar17 = uVar17 & 0xffffffff00000000;
  FUN_1e5dcdf9eb0(uVar11,&local_res18,&local_res10,uVar8,*(undefined4 *)(lVar9 + 0x3934),uVar17,
                  CONCAT44(uVar26,0x3f800000));
  uVar26 = (undefined4)(uVar17 >> 0x20);
  lVar12 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),1,"##Foreground");
  lVar9 = DAT_1e5dd3ea8c8;
  local_f8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  uStack_f4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39e8);
  uStack_f0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
  fStack_ec = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
              *(float *)(lVar13 + 0x20) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar7 = FUN_1e5dcdc7170(&local_f8);
  fVar22 = (local_108 + local_100) * 0.5;
  local_res8 = fVar22 - local_res8;
  local_resc = fVar23 - DAT_1e5dd2faa50 * 4.0;
  if ((uVar7 & 0xff000000) != 0) {
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (param_1[lVar13] != '\0');
    if (param_1 != param_1 + lVar13) {
      local_f8 = *(undefined4 *)(lVar12 + 0x88);
      uStack_f4 = *(undefined4 *)(lVar12 + 0x8c);
      uStack_f0 = *(undefined4 *)(lVar12 + 0x90);
      fStack_ec = *(float *)(lVar12 + 0x94);
      puVar25 = &local_f8;
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar12 + 0x38) + 8),lVar12,
                      *(undefined4 *)(*(longlong *)(lVar12 + 0x38) + 0x10),&local_res8,uVar7,puVar25
                      ,param_1,param_1 + lVar13,0,0);
      uVar26 = (undefined4)((ulonglong)puVar25 >> 0x20);
      lVar9 = DAT_1e5dd3ea8c8;
    }
  }
  local_f8 = *(undefined4 *)(lVar9 + 0x3a14);
  uStack_f4 = *(undefined4 *)(lVar9 + 0x3a18);
  uStack_f0 = *(undefined4 *)(lVar9 + 0x3a1c);
  fStack_ec = *(float *)(lVar9 + 0x3a20) * *(float *)(lVar9 + 0x38f0);
  uVar7 = FUN_1e5dcdc7170(&local_f8);
  fVar21 = (fVar5 + local_fc) * 0.5;
  local_res8 = fVar22;
  local_resc = fVar21;
  if (((uVar7 & 0xff000000) != 0) && (0.5 <= fVar24)) {
    FUN_1e5dcdf8fb0(lVar4,&local_res8,fVar24,0,0x30);
    *(int *)(lVar4 + 0x78) = *(int *)(lVar4 + 0x78) + -1;
    FUN_1e5dcdf8a20(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar7);
    *(undefined4 *)(lVar4 + 0x78) = 0;
    lVar9 = DAT_1e5dd3ea8c8;
  }
  local_f8 = *(undefined4 *)(lVar9 + 0x3a64);
  uStack_f4 = *(undefined4 *)(lVar9 + 0x3a68);
  uStack_f0 = *(undefined4 *)(lVar9 + 0x3a6c);
  fStack_ec = *(float *)(lVar9 + 0x3a70) * *(float *)(lVar9 + 0x38f0);
  uVar7 = FUN_1e5dcdc7170(&local_f8);
  local_res8 = fVar22;
  local_resc = fVar21;
  if (((uVar7 & 0xff000000) != 0) && (0.5 <= fVar24)) {
    FUN_1e5dcdf8fb0(lVar4,&local_res8,fVar24 - 0.5,0,0x30);
    *(int *)(lVar4 + 0x78) = *(int *)(lVar4 + 0x78) + -1;
    FUN_1e5dcdf7b00(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar7,1,
                    CONCAT44(uVar26,0x3f800000));
    *(undefined4 *)(lVar4 + 0x78) = 0;
    lVar9 = DAT_1e5dd3ea8c8;
  }
  local_f8 = *(undefined4 *)(lVar9 + 0x39f4);
  uStack_f4 = *(undefined4 *)(lVar9 + 0x39f8);
  uStack_f0 = *(undefined4 *)(lVar9 + 0x39fc);
  fStack_ec = *(float *)(lVar9 + 0x3a00) * *(float *)(lVar9 + 0x38f0);
  uVar7 = FUN_1e5dcdc7170(&local_f8);
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar9 + 0x38) + 0x60) + 0x10);
  pfVar14 = (float *)FUN_1e5dcdff070(lVar13,&local_res10,*(undefined4 *)(lVar13 + 0x14),0x7f7fffff,0
                                     ,&DAT_1e5dd270064,0,0);
  local_res8 = (fVar22 - *pfVar14 * 0.5) + 1.0;
  local_resc = (fVar21 - pfVar14[1] * 0.5) + 0.0;
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar9 + 0x38) + 0x60) + 0x10);
  fVar24 = *(float *)(lVar13 + 0x14);
  if ((uVar7 & 0xff000000) != 0) {
    if (lVar13 == 0) {
      lVar13 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
    }
    if (fVar24 == 0.0) {
      fVar24 = *(float *)(*(longlong *)(lVar4 + 0x38) + 0x10);
    }
    local_f8 = *(undefined4 *)(lVar4 + 0x88);
    uStack_f4 = *(undefined4 *)(lVar4 + 0x8c);
    uStack_f0 = *(undefined4 *)(lVar4 + 0x90);
    fStack_ec = *(float *)(lVar4 + 0x94);
    FUN_1e5dcdff2d0(lVar13,lVar4,fVar24,&local_res8,uVar7,&local_f8,&DAT_1e5dd270064,
                    &DAT_1e5dd270065,0,0);
  }
  return;
}

