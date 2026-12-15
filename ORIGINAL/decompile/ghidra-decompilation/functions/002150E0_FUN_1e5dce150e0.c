/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce150e0
 * RVA: 0x2150E0
 * Ghidra symbol: FUN_1e5dce150e0
 * Signature: undefined FUN_1e5dce150e0(void)
 */

ulonglong FUN_1e5dce150e0(float *param_1,float *param_2,float *param_3,int param_4,
                         undefined8 *param_5,uint param_6,code *param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  short sVar2;
  ushort uVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined2 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  char cVar19;
  byte bVar20;
  char cVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  ulonglong uVar29;
  char *pcVar30;
  longlong lVar31;
  undefined2 *puVar32;
  undefined8 uVar33;
  char *pcVar34;
  char *pcVar35;
  float *pfVar36;
  longlong lVar37;
  float *pfVar38;
  int iVar39;
  ushort *puVar40;
  longlong lVar41;
  ushort *puVar42;
  float *pfVar43;
  uint uVar44;
  char cVar45;
  int iVar46;
  longlong lVar47;
  float *pfVar48;
  uint uVar49;
  longlong lVar50;
  float *pfVar51;
  uint uVar52;
  longlong lVar53;
  bool bVar54;
  float *pfVar55;
  char cVar56;
  undefined4 uVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float *local_res18;
  undefined8 *in_stack_fffffffffffffd38;
  float *in_stack_fffffffffffffd40;
  float *in_stack_fffffffffffffd48;
  byte local_294;
  char local_293;
  byte local_291;
  byte local_28c;
  undefined8 local_278;
  char local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  float fStack_250;
  float fStack_24c;
  float local_248;
  char local_244;
  byte local_243;
  char local_242;
  float local_240;
  undefined8 local_238;
  float local_230;
  undefined8 local_228;
  undefined4 uStack_220;
  float fStack_21c;
  uint local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined4 uStack_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  longlong local_1d0;
  longlong lStack_1c8;
  longlong local_1c0;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  longlong local_1a8;
  undefined4 local_1a0;
  uint local_19c;
  undefined8 *local_198;
  undefined4 local_190;
  undefined4 local_18c;
  float *local_188;
  int local_180;
  undefined4 local_17c;
  char local_178;
  undefined3 local_177;
  int iStack_174;
  int iStack_170;
  undefined1 uStack_16c;
  undefined2 local_16b;
  undefined1 local_169;
  longlong local_168;
  undefined4 local_160;
  uint local_15c;
  undefined8 *local_158;
  undefined8 local_150;
  float *local_148;
  int local_140;
  int local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  
  lVar47 = DAT_1e5dd3ea8c8;
  local_258 = DAT_1e5dd3ea8c8;
  uVar29 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar29 + 0xb8) = 1;
  lVar31 = *(longlong *)(lVar47 + 0x4048);
  if (*(char *)(lVar31 + 0xbb) != '\0') goto LAB_1e5dce155dc;
  uVar49 = param_6 & 0x4000000;
  uVar22 = param_6 & 0x4000;
  local_218 = param_6 & 0x8000;
  local_208 = (char *)(CONCAT44(local_208._4_4_,param_6) & 0xffffffff00010000);
  local_248 = (float)(param_6 & 0x40000);
  local_210 = lVar31;
  if (uVar49 != 0) {
    FUN_1e5dcdd6fa0();
  }
  iVar23 = FUN_1e5dcdc9e60(lVar31,param_1);
  pfVar51 = param_1;
  if (param_1 != (float *)&DAT_ffffffffffffffff) {
    while (*(char *)pfVar51 != '\0') {
      pfVar48 = (float *)((longlong)pfVar51 + 1);
      if (((*(char *)pfVar51 == '#') && (*(char *)pfVar48 == '#')) ||
         (pfVar51 = pfVar48, pfVar48 == (float *)&DAT_ffffffffffffffff)) break;
    }
  }
  local_1d4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  lVar41 = 0;
  local_1e4 = -1.0;
  if (param_1 == pfVar51) {
    local_1b0 = 0.0;
    fVar59 = local_1d4;
    pfVar51 = in_stack_fffffffffffffd48;
  }
  else {
    in_stack_fffffffffffffd38 =
         (undefined8 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd38 >> 0x20),0xbf800000);
    in_stack_fffffffffffffd40 = param_1;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_228,local_1d4,0x7f7fffff,
                    in_stack_fffffffffffffd38,param_1,pfVar51,0);
    local_1b0 = (float)(int)((float)local_228 + 0.99999);
    fVar59 = local_228._4_4_;
  }
  local_1d8 = local_1b0;
  local_1d4 = fVar59;
  uVar57 = FUN_1e5dcdd6d20();
  FUN_1e5dcdd6da0(&local_228,*param_5,uVar57);
  uVar57 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  if (local_1b0 <= 0.0) {
    local_1b0 = 0.0;
  }
  else {
    local_1b0 = local_1b0 + *(float *)(lVar47 + 0x3944);
  }
  fVar70 = (float)local_228;
  local_1ec = (float)local_228;
  local_1b0 = local_1b0 + (float)local_228;
  local_1b4 = *(float *)(lVar31 + 0x104);
  fVar66 = *(float *)(lVar31 + 0x100);
  fVar68 = local_228._4_4_;
  local_1e8 = local_228._4_4_;
  if (uVar49 == 0) {
    local_238 = CONCAT44(local_1b4 + local_228._4_4_,fVar66 + (float)local_228);
    local_228._0_4_ = (float)*(undefined8 *)(lVar31 + 0x100);
    local_1b8 = (float)local_228;
    fVar59 = local_1b4;
  }
  else {
    local_238 = CONCAT44(DAT_1e5dd2faa50 * 5.0 + fVar59 + local_1b4 + local_228._4_4_,
                         fVar66 + (float)local_228 + 0.0);
    local_1b8 = fVar66;
    fVar59 = DAT_1e5dd2faa50 * 5.0 + fVar59 + local_1b4;
    fVar66 = fVar66 + 0.0;
  }
  uStack_260 = local_238;
  local_1b0 = local_1b0 + fVar66;
  local_1ac = fVar59 + local_228._4_4_;
  local_268 = CONCAT44(fVar59,fVar66);
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_240 = fVar59;
  local_230 = fVar66;
  if (uVar49 != 0) {
    local_228 = CONCAT44(local_1ac - local_1b4,local_1b0 - local_1b8);
    FUN_1e5dcdd6540(&local_228);
    cVar19 = FUN_1e5dcdd66b0(&local_1b8,iVar23,&local_268,0x400);
    if (cVar19 != '\0') {
      uVar44 = *(uint *)(lVar47 + 0x49c0);
      local_128 = *(undefined8 *)(lVar47 + 0x49b8);
      uStack_120 = *(undefined8 *)(lVar47 + 0x49c0);
      local_118 = *(undefined8 *)(lVar47 + 0x49c8);
      uStack_110 = *(undefined8 *)(lVar47 + 0x49d0);
      local_108 = *(undefined8 *)(lVar47 + 0x49d8);
      uStack_100 = *(undefined8 *)(lVar47 + 0x49e0);
      local_f8 = *(undefined8 *)(lVar47 + 0x49e8);
      local_f0 = *(undefined4 *)(lVar47 + 0x49f0);
      *(float *)(lVar31 + 0x100) = fVar66;
      *(float *)(lVar31 + 0x104) = fVar59;
      uVar28 = *(undefined4 *)(lVar47 + 0x4b28);
      if (*(int *)(lVar47 + 0x40a8) == iVar23) {
        *(undefined4 *)(lVar47 + 0x4b28) = 0;
      }
      FUN_1e5dcdc7920(5,lVar47 + 0x3a84);
      FUN_1e5dcdc7a40(7);
      FUN_1e5dcdc7a40(8);
      local_228 = 0;
      FUN_1e5dcdc7ac0(2,&local_228);
      local_1e0 = (float)uStack_260;
      fVar66 = (float)local_268;
      local_230 = (float)local_268;
      local_1dc = uStack_260._4_4_;
      fVar59 = local_268._4_4_;
      local_240 = local_268._4_4_;
      local_228 = CONCAT44(uStack_260._4_4_ - local_268._4_4_,(float)uStack_260 - (float)local_268);
      in_stack_fffffffffffffd38 = (undefined8 *)CONCAT44(uVar57,4);
      cVar19 = FUN_1e5dcdcd990(param_1,iVar23,&local_228,1,in_stack_fffffffffffffd38);
      *(undefined4 *)(lVar47 + 0x4b28) = uVar28;
      FUN_1e5dcdc7b50(3);
      FUN_1e5dcdc79e0(1);
      if (cVar19 != '\0') {
        lVar31 = *(longlong *)(lVar47 + 0x4048);
        *(ushort *)(lVar31 + 0x15e) =
             *(ushort *)(lVar31 + 0x15e) | (ushort)(1 << (*(uint *)(lVar31 + 0x158) & 0x1f));
        *(float *)(lVar31 + 0x100) = *(float *)(lVar47 + 0x392c) + *(float *)(lVar31 + 0x100);
        *(float *)(lVar31 + 0x104) = *(float *)(lVar47 + 0x3930) + *(float *)(lVar31 + 0x104);
        fVar70 = fVar70 - *(float *)(lVar31 + 0xac);
        local_228 = lVar31;
        local_1ec = fVar70;
        goto LAB_1e5dce15710;
      }
      FUN_1e5dcdcdc50();
    }
    uVar29 = FUN_1e5dcdd70e0();
LAB_1e5dce155dc:
    return uVar29 & 0xffffffffffffff00;
  }
  local_238 = CONCAT44(local_1ac - local_1b4,local_1b0 - local_1b8);
  local_228 = lVar31;
  FUN_1e5dcdd6540(&local_238);
  if ((param_6 >> 0x1c & 1) == 0) {
    uVar29 = FUN_1e5dcdd66b0(&local_1b8,iVar23,&local_268,0x400);
    if ((char)uVar29 == '\0') goto LAB_1e5dce155dc;
    local_240 = local_268._4_4_;
    local_230 = (float)local_268;
    fVar59 = local_268._4_4_;
  }
  uVar44 = *(uint *)(lVar47 + 0x49c0);
  local_1dc = uStack_260._4_4_;
  local_1e0 = (float)uStack_260;
  fVar66 = local_230;
LAB_1e5dce15710:
  cVar19 = FUN_1e5dcdca670(&local_268,iVar23,*(undefined4 *)(lVar47 + 0x49bc));
  if (cVar19 != '\0') {
    *(undefined4 *)(lVar47 + 0x4eb8) = 1;
  }
  if ((iVar23 == 0) ||
     (lVar50 = DAT_1e5dd3ea8c8 + 0x4ec8, *(int *)(DAT_1e5dd3ea8c8 + 0x4ed0) != iVar23)) {
    lVar50 = lVar41;
  }
  if (((*(int *)(lVar47 + 0x40a8) != iVar23) && (*(int *)(lVar47 + 0x4b28) == iVar23)) &&
     (((*(byte *)(lVar47 + 0x4b34) & 1) != 0 || (*(int *)(lVar47 + 0x4b4c) == 2)))) {
    lVar41 = 1;
  }
  cVar21 = (char)lVar41;
  if ((cVar19 == '\0') || (*(char *)(lVar47 + 0x3868) == '\0')) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if ((((uVar49 == 0) || (lVar50 == 0)) || (*(int *)(lVar47 + 0x40a8) != 0)) ||
     (iVar24 = FUN_1e5dcdc9e60(lVar31,"#SCROLLY"), *(int *)(lVar47 + 0x40d8) != iVar24)) {
    bVar54 = false;
    lVar31 = local_228;
    if ((uVar49 != 0) && (lVar50 != 0)) goto LAB_1e5dce157d9;
LAB_1e5dce1581a:
    local_278 = (undefined2 *)((ulonglong)local_278 & 0xffffffffffffff00);
    bVar9 = false;
    bVar14 = false;
    if (uVar49 == 0) {
      fVar69 = 3.4028235e+38;
      bVar14 = false;
    }
    else {
      fVar69 = *(float *)(lVar31 + 0x88);
    }
  }
  else {
    bVar54 = true;
LAB_1e5dce157d9:
    lVar31 = local_228;
    iVar24 = FUN_1e5dcdc9e60(local_228,"#SCROLLY");
    if (*(int *)(lVar47 + 0x40a8) != iVar24) goto LAB_1e5dce1581a;
    bVar9 = true;
    bVar14 = true;
    local_278 = (undefined2 *)((ulonglong)local_278 & 0xffffffffffffff00);
    fVar69 = *(float *)(lVar31 + 0x88);
  }
  lVar31 = local_258;
  bVar15 = false;
  if ((lVar50 == 0) || ((bool)*(char *)(lVar50 + 0x6b) == (uVar49 == 0))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  local_1f0 = fVar69;
  if ((((bVar7) || (bVar54)) || (cVar21 != '\0')) || ((uVar44 & 0x100) != 0)) {
    bVar54 = true;
LAB_1e5dce1588f:
    bVar12 = true;
    if (*(int *)(local_258 + 0x40a8) == iVar23) goto LAB_1e5dce158a4;
LAB_1e5dce158ad:
    lVar50 = local_258 + 0x4ec8;
    *(undefined4 *)(local_258 + 0x5d48) = 0xbe99999a;
    FUN_1e5dce15070(*(undefined4 *)(local_258 + 0x4ed0));
    lVar47 = -1;
    do {
      lVar41 = lVar47;
      lVar47 = lVar41 + 1;
    } while (*(char *)((longlong)param_3 + lVar47) != '\0');
    iVar24 = (int)lVar41 + 2;
    FUN_1e5dcddf4a0(lVar31 + 0x4f00,iVar24);
    FUN_1e5dd16b4d0(*(undefined8 *)(lVar31 + 0x4f08),param_3,(longlong)iVar24);
    if ((*(int *)(lVar31 + 0x4ed0) != iVar23) || (bVar8)) {
LAB_1e5dce15930:
      bVar9 = false;
    }
    else {
      bVar9 = true;
      if ((*(int *)(lVar31 + 0x4ed8) != (int)lVar47) ||
         ((*(char *)(lVar31 + 0x4f10) != '\0' &&
          (iVar24 = strncmp(*(char **)(lVar31 + 0x4ef8),(char *)param_3,(longlong)(int)lVar47),
          iVar24 != 0)))) goto LAB_1e5dce15930;
    }
    local_238 = 0;
    *(int *)(lVar31 + 0x4ed0) = iVar23;
    FUN_1e5dcddf580(lVar31 + 0x4ee0,param_4 + 1);
    iVar24 = *(int *)(lVar31 + 0x4ef4);
    if (iVar24 < 0) {
      iVar24 = iVar24 + iVar24 / 2;
      iVar26 = 0;
      if (0 < iVar24) {
        iVar26 = iVar24;
      }
      FUN_1e5dcddf410(lVar31 + 0x4ef0,iVar26);
    }
    *(undefined4 *)(lVar31 + 0x4ef0) = 0;
    *(undefined1 *)(lVar31 + 0x4f10) = 0;
    in_stack_fffffffffffffd38 = &local_238;
    iVar24 = FUN_1e5dcdc6bb0(*(undefined8 *)(lVar31 + 0x4ee8),param_4,param_3,0,
                             in_stack_fffffffffffffd38);
    *(int *)(lVar31 + 0x4ed4) = iVar24;
    *(int *)(lVar31 + 0x4ed8) = (int)(float)local_238 - (int)param_3;
    if (bVar9) {
      iVar26 = iVar24;
      if (*(int *)(lVar31 + 0x4f1c) < iVar24) {
        iVar26 = *(int *)(lVar31 + 0x4f1c);
      }
      *(int *)(lVar31 + 0x4f1c) = iVar26;
      iVar26 = iVar24;
      if (*(int *)(lVar31 + 0x4f20) < iVar24) {
        iVar26 = *(int *)(lVar31 + 0x4f20);
      }
      *(int *)(lVar31 + 0x4f20) = iVar26;
      if (*(int *)(lVar31 + 0x4f24) < iVar24) {
        iVar24 = *(int *)(lVar31 + 0x4f24);
      }
      *(int *)(lVar31 + 0x4f24) = iVar24;
    }
    else {
      *(undefined8 *)(lVar31 + 0x4f18) = 0;
      *(undefined4 *)(lVar31 + 0x5d3a) = 0x630000;
      *(undefined4 *)(lVar31 + 0x5d40) = 0;
      *(undefined4 *)(lVar31 + 0x5d44) = 999;
      *(undefined8 *)(lVar31 + 0x4f20) = 0;
      *(undefined2 *)(lVar31 + 0x4f31) = 1;
      *(undefined4 *)(lVar31 + 0x4f38) = 0;
      *(undefined1 *)(lVar31 + 0x4f30) = 0;
      *(bool *)(lVar31 + 0x4f33) = uVar49 == 0;
      *(undefined1 *)(lVar31 + 0x4f28) = 0;
      *(undefined4 *)(lVar31 + 0x4f2c) = 0;
    }
    if (uVar49 == 0) {
      uVar25 = (uint)(float)local_278 & 0xff;
      if ((param_6 & 0x10) != 0) {
        uVar25 = 1;
      }
      local_278 = (undefined2 *)CONCAT44(local_278._4_4_,uVar25);
      if ((cVar21 != '\0') && ((!bVar9 || ((*(byte *)(local_258 + 0x4b34) & 4) == 0)))) {
        local_278 = (undefined2 *)CONCAT71(local_278._1_7_,1);
      }
      if (((uVar44 & 0x100) != 0) || ((bVar7 && (*(char *)(local_258 + 0xe64) != '\0')))) {
        local_278 = (undefined2 *)CONCAT71(local_278._1_7_,1);
      }
    }
    bVar9 = bVar14;
    if ((param_6 & 0x2000) != 0) {
      *(undefined1 *)(lVar31 + 0x4f28) = 1;
    }
  }
  else {
    bVar54 = false;
    if (bVar9) goto LAB_1e5dce1588f;
    bVar12 = false;
LAB_1e5dce158a4:
    if (bVar8) goto LAB_1e5dce158ad;
  }
  lVar31 = local_258;
  cVar56 = *(char *)(local_258 + 0x59);
  local_244 = cVar56;
  if (*(int *)(local_258 + 0x40a8) == iVar23) {
LAB_1e5dce15aec:
    lVar47 = DAT_1e5dd3ea8c8;
    if (bVar7) {
      *(int *)(DAT_1e5dd3ea8c8 + 0x47a8) = iVar23;
      *(int *)(lVar47 + 0x47a4) = iVar23;
      *(undefined2 *)(lVar47 + 0x47ac) = 0;
    }
    uVar44 = *(uint *)(lVar31 + 0x4980);
    *(uint *)(lVar31 + 0x4980) = uVar44 | 3;
    if ((uVar49 != 0) || ((char)param_6 < '\0')) {
      *(uint *)(lVar31 + 0x4980) = uVar44 | 0xf;
    }
    lVar47 = DAT_1e5dd3ea8c8;
    *(int *)(DAT_1e5dd3ea8c8 + 0x4148) = iVar23;
    *(int *)(lVar47 + 0x4144) = iVar23;
    *(undefined2 *)(lVar47 + 0x414c) = 0;
    *(int *)(lVar47 + 0x4154) = iVar23;
    *(int *)(lVar47 + 0x4150) = iVar23;
    *(undefined2 *)(lVar47 + 0x4158) = 0;
    if (uVar49 != 0) {
      *(int *)(lVar47 + 0x4130) = iVar23;
      *(int *)(lVar47 + 0x412c) = iVar23;
      *(undefined2 *)(lVar47 + 0x4134) = 0;
      *(int *)(lVar47 + 0x413c) = iVar23;
      *(int *)(lVar47 + 0x4138) = iVar23;
      *(undefined2 *)(lVar47 + 0x4140) = 0;
    }
    if (cVar56 != '\0') {
      *(int *)(lVar47 + 0x4814) = iVar23;
      *(int *)(lVar47 + 0x4810) = iVar23;
      *(undefined2 *)(lVar47 + 0x4818) = 0;
    }
    if ((param_6 & 0x440) != 0) {
      lVar47 = FUN_1e5dcdd3fd0(0x200);
      iVar24 = iVar23;
      if (0xfffffffd < iVar23 - 1U) {
        iVar24 = *(int *)(DAT_1e5dd3ea8c8 + 0x498c);
      }
      if (*(char *)(lVar47 + 4) != '\0') {
        *(int *)(lVar47 + 0xc) = iVar24;
        *(undefined1 *)(lVar47 + 4) = 0;
      }
    }
  }
  else {
    if (bVar54) {
      FUN_1e5dcdca250(iVar23,local_210);
      FUN_1e5dcdd8f90(iVar23,local_210);
      FUN_1e5dcdd2b30(local_210,0);
    }
    if (*(int *)(lVar31 + 0x40a8) == iVar23) goto LAB_1e5dce15aec;
  }
  if (*(int *)(lVar31 + 0x40a8) == iVar23) {
    if (lVar50 == 0) {
      FUN_1e5dcdca250(0,0);
    }
    if (*(int *)(lVar31 + 0x40a8) != iVar23) goto LAB_1e5dce15c3d;
    if (((*(char *)(lVar31 + 0x3868) == '\0') || (bVar12)) || (bVar54)) goto LAB_1e5dce15c47;
    bVar15 = true;
    bVar7 = true;
  }
  else {
LAB_1e5dce15c3d:
    if ((lVar50 == 0) || (!bVar9)) {
      bVar7 = false;
    }
    else {
LAB_1e5dce15c47:
      bVar7 = true;
    }
  }
  cVar45 = (char)local_278;
  if (((lVar50 == 0) || ((*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c) && (cVar45 == '\0'))))
     || (!bVar7)) {
    bVar54 = false;
  }
  else {
    bVar54 = true;
  }
  local_294 = 0;
  local_291 = 0;
  bVar9 = bVar54;
  if ((uVar22 == 0) || (lVar50 == 0)) {
LAB_1e5dce15d34:
    if ((!bVar7) && (!bVar9)) goto LAB_1e5dce15d3d;
LAB_1e5dce15d66:
    if (((uVar22 != 0) || (lVar50 == 0)) || (*(char *)(lVar50 + 0x48) == '\0'))
    goto LAB_1e5dce15d49;
    local_270 = '\x01';
  }
  else {
    if ((bVar7) || (bVar54)) {
      local_238 = 0;
      FUN_1e5dcddf580(lVar50 + 0x18,param_4 + 1);
      in_stack_fffffffffffffd38 = &local_238;
      iVar24 = FUN_1e5dcdc6bb0(*(undefined8 *)(lVar50 + 0x20),*(undefined4 *)(lVar50 + 0x18),param_3
                               ,0,in_stack_fffffffffffffd38);
      *(int *)(lVar50 + 0xc) = iVar24;
      *(int *)(lVar50 + 0x10) = (int)(float)local_238 - (int)param_3;
      iVar26 = iVar24;
      if (*(int *)(lVar50 + 0x54) < iVar24) {
        iVar26 = *(int *)(lVar50 + 0x54);
      }
      *(int *)(lVar50 + 0x54) = iVar26;
      iVar26 = iVar24;
      if (*(int *)(lVar50 + 0x58) < iVar24) {
        iVar26 = *(int *)(lVar50 + 0x58);
      }
      *(int *)(lVar50 + 0x58) = iVar26;
      if (*(int *)(lVar50 + 0x5c) < iVar24) {
        iVar24 = *(int *)(lVar50 + 0x5c);
      }
      *(int *)(lVar50 + 0x5c) = iVar24;
      bVar9 = false;
      if (iVar26 != iVar24) {
        bVar9 = bVar54;
      }
      goto LAB_1e5dce15d34;
    }
LAB_1e5dce15d3d:
    if (*(int *)(lVar31 + 0x40a8) == iVar23) goto LAB_1e5dce15d66;
LAB_1e5dce15d49:
    local_270 = '\0';
  }
  if (param_2 == (float *)0x0) {
LAB_1e5dce15d88:
    bVar20 = 0;
  }
  else {
    pfVar48 = param_3;
    if (local_270 != '\0') {
      pfVar48 = *(float **)(lVar50 + 0x30);
    }
    if (*(char *)pfVar48 != '\0') goto LAB_1e5dce15d88;
    bVar20 = 1;
  }
  if ((local_218 != 0) && (bVar20 == 0)) {
    lVar47 = *(longlong *)(lVar31 + 0x3d78);
    if (*(uint *)(lVar47 + 0x18) < 0x2b) {
      lVar41 = *(longlong *)(lVar47 + 0x38);
    }
    else {
      uVar3 = *(ushort *)(*(longlong *)(lVar47 + 0x20) + 0x54);
      if (uVar3 == 0xffff) {
        lVar41 = *(longlong *)(lVar47 + 0x38);
      }
      else {
        lVar41 = *(longlong *)(lVar47 + 0x30) + (ulonglong)uVar3 * 0x28;
      }
    }
    *(undefined4 *)(lVar31 + 0x5d84) = *(undefined4 *)(lVar47 + 0x14);
    *(undefined4 *)(lVar31 + 0x5dd4) = *(undefined4 *)(*(longlong *)(lVar31 + 0x3d78) + 100);
    *(undefined4 *)(lVar31 + 0x5dd8) = *(undefined4 *)(*(longlong *)(lVar31 + 0x3d78) + 0x68);
    *(undefined4 *)(lVar31 + 0x5ddc) = *(undefined4 *)(*(longlong *)(lVar31 + 0x3d78) + 0x6c);
    *(undefined8 *)(lVar31 + 0x5db0) = *(undefined8 *)(*(longlong *)(lVar31 + 0x3d78) + 0x40);
    *(longlong *)(lVar31 + 0x5da8) = lVar41;
    *(undefined4 *)(lVar31 + 0x5d80) = *(undefined4 *)(lVar41 + 4);
    FUN_1e5dcdd3070();
  }
  uVar29 = local_238 >> 0x20;
  local_238 = local_238 & 0xffffffff00000000;
  if (*(int *)(lVar31 + 0x40a8) == iVar23) {
    local_238 = CONCAT44((int)uVar29,*(undefined4 *)(lVar50 + 0x10));
    *(undefined1 *)(lVar50 + 0xe86) = 0;
    *(int *)(lVar50 + 0x4c) = param_4;
    *(uint *)(lVar50 + 0xe88) = param_6;
    *(bool *)(lVar31 + 0x40b5) = *(char *)(lVar31 + 0xe50) == '\0';
    fVar65 = ((*(float *)(lVar31 + 0xe48) - fVar66) - *(float *)(lVar31 + 0x392c)) +
             *(float *)(lVar50 + 0x50);
    if (uVar49 == 0) {
      fVar62 = *(float *)(lVar31 + 0x3d80) * 0.5;
    }
    else {
      fVar62 = *(float *)(lVar31 + 0xe4c) - *(float *)(local_228 + 0x104);
    }
    if (cVar45 != '\0') {
      *(undefined4 *)(lVar50 + 0x58) = 0;
      *(undefined4 *)(lVar50 + 0x5c) = *(undefined4 *)(lVar50 + 0xc);
      *(undefined4 *)(lVar50 + 0x54) = *(undefined4 *)(lVar50 + 0xc);
      *(undefined1 *)(lVar50 + 0x6a) = 0;
      *(undefined1 *)(lVar50 + 0xe85) = 1;
      goto LAB_1e5dce16158;
    }
    if (((cVar19 == '\0') || (*(ushort *)(lVar31 + 0x3872) < 2)) ||
       (*(char *)(lVar31 + 0xe65) != '\0')) {
      if ((*(char *)(lVar31 + 0x3868) == '\0') || (*(char *)(lVar50 + 0xe85) != '\0')) {
        if (((*(char *)(lVar31 + 0xe50) != '\0') && (*(char *)(lVar50 + 0xe85) == '\0')) &&
           ((*(float *)(lVar31 + 0xe8) != 0.0 || (*(float *)(lVar31 + 0xec) != 0.0)))) {
          if (*(char *)(lVar50 + 0x6b) != '\0') {
            FUN_1e5dce12c70(&local_1d0,lVar50,0);
          }
          if (*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c)) {
            *(undefined4 *)(lVar50 + 0x58) = *(undefined4 *)(lVar50 + 0x54);
          }
          uVar57 = FUN_1e5dce13360(lVar50);
          *(undefined4 *)(lVar50 + 0x5c) = uVar57;
          *(undefined4 *)(lVar50 + 0x54) = uVar57;
          *(undefined1 *)(lVar50 + 0xe84) = 1;
          goto LAB_1e5dce1614e;
        }
      }
      else if (cVar19 != '\0') {
        if (*(char *)(lVar31 + 0xe65) == '\0') {
          FUN_1e5dce134b0(lVar50,lVar50 + 0x54,fVar65,fVar62);
        }
        else {
          if (*(char *)(lVar50 + 0x6b) != '\0') {
            FUN_1e5dce12c70(&local_1d0,lVar50,0);
          }
          if (*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c)) {
            *(undefined4 *)(lVar50 + 0x58) = *(undefined4 *)(lVar50 + 0x54);
          }
          uVar57 = FUN_1e5dce13360(lVar50);
          *(undefined4 *)(lVar50 + 0x5c) = uVar57;
          *(undefined4 *)(lVar50 + 0x54) = uVar57;
        }
        goto LAB_1e5dce1614e;
      }
    }
    else {
      FUN_1e5dce134b0(lVar50,lVar50 + 0x54,fVar65,fVar62);
      iVar24 = *(int *)(lVar50 + 0x54);
      if ((*(byte *)(lVar31 + 0x3872) & 1) == 0) {
        if ((iVar24 == 0) ||
           (*(short *)(*(longlong *)(lVar50 + 0x20) + -2 + (longlong)iVar24 * 2) == 10)) {
          bVar54 = true;
        }
        else {
          bVar54 = false;
        }
        if ((*(int *)(lVar50 + 0x58) != *(int *)(lVar50 + 0x5c)) || (!bVar54)) {
          FUN_1e5dce137c0(lVar50,lVar50 + 0x54,0x20000c);
          *(undefined1 *)(lVar50 + 0xe84) = 1;
          *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
        }
        if (*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c)) {
          *(undefined4 *)(lVar50 + 0x5c) = *(undefined4 *)(lVar50 + 0x54);
          *(undefined4 *)(lVar50 + 0x58) = *(undefined4 *)(lVar50 + 0x54);
        }
        iVar46 = FUN_1e5dce12f80(lVar50,*(undefined4 *)(lVar50 + 0x54));
        *(int *)(lVar50 + 0x54) = iVar46;
        *(int *)(lVar50 + 0x5c) = iVar46;
        iVar24 = *(int *)(lVar50 + 0xc);
        iVar26 = *(int *)(lVar50 + 0x58);
        if (iVar26 != iVar46) {
          if (iVar24 < iVar26) {
            *(int *)(lVar50 + 0x58) = iVar24;
            iVar26 = iVar24;
          }
          iVar46 = *(int *)(lVar50 + 0x5c);
          if (iVar24 < *(int *)(lVar50 + 0x5c)) {
            *(int *)(lVar50 + 0x5c) = iVar24;
            iVar46 = iVar24;
          }
          if (iVar26 == iVar46) {
            *(int *)(lVar50 + 0x54) = iVar26;
          }
        }
        if (iVar24 < *(int *)(lVar50 + 0x54)) {
          *(int *)(lVar50 + 0x54) = iVar24;
        }
      }
      else {
        sVar2 = *(short *)(*(longlong *)(lVar50 + 0x20) + (longlong)iVar24 * 2);
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,0x200004);
        *(undefined1 *)(lVar50 + 0xe84) = 1;
        *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,0x600005);
        *(undefined1 *)(lVar50 + 0xe84) = 1;
        *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,0x600001);
        if ((sVar2 != 10) && (uVar49 != 0)) {
          uVar57 = *(undefined4 *)(lVar50 + 0x58);
          *(undefined4 *)(lVar50 + 0x58) = *(undefined4 *)(lVar50 + 0x5c);
          *(undefined4 *)(lVar50 + 0x5c) = uVar57;
          *(undefined4 *)(lVar50 + 0x54) = uVar57;
        }
        *(undefined1 *)(lVar50 + 0xe84) = 0;
      }
LAB_1e5dce1614e:
      *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
    }
LAB_1e5dce16158:
    if ((*(char *)(lVar50 + 0xe85) != '\0') && (*(char *)(lVar31 + 0xe50) == '\0')) {
      *(undefined1 *)(lVar50 + 0xe85) = 0;
    }
    if ((((param_6 >> 10 & 1) != 0) && (cVar19 = FUN_1e5dcdd6480(0x200,iVar23,0), cVar19 != '\0'))
       && (uVar22 == 0)) {
      local_278 = (undefined2 *)CONCAT44(local_278._4_4_,9);
      in_stack_fffffffffffffd40 =
           (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd40 >> 0x20),2);
      in_stack_fffffffffffffd38 = param_8;
      cVar19 = FUN_1e5dce14c50(lVar31,&local_278,param_6,param_7,param_8,in_stack_fffffffffffffd40);
      if (cVar19 != '\0') {
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,(ulonglong)local_278 & 0xffffffff);
        *(undefined1 *)(lVar50 + 0xe84) = 1;
        *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
      }
    }
    if (((*(char *)(lVar31 + 0xe64) == '\0') || (*(char *)(lVar31 + 0xe66) != '\0')) &&
       ((cVar56 == '\0' || (*(char *)(lVar31 + 0xe67) == '\0')))) {
      bVar54 = false;
    }
    else {
      bVar54 = true;
    }
    if (0 < *(int *)(lVar31 + 0x38e0)) {
      if (((!bVar54) && (uVar22 == 0)) && (cVar21 == '\0')) {
        iVar24 = 0;
        lVar47 = 0;
        do {
          uVar44 = (uint)*(ushort *)(lVar47 + *(longlong *)(lVar31 + 0x38e8));
          local_278 = (undefined2 *)CONCAT44(local_278._4_4_,uVar44);
          if (uVar44 != 9) {
            in_stack_fffffffffffffd40 =
                 (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd40 >> 0x20),2);
            in_stack_fffffffffffffd38 = param_8;
            cVar19 = FUN_1e5dce14c50(lVar31,&local_278,param_6,param_7,param_8,
                                     in_stack_fffffffffffffd40);
            if (cVar19 != '\0') {
              FUN_1e5dce137c0(lVar50,lVar50 + 0x54,(ulonglong)local_278 & 0xffffffff);
              *(undefined1 *)(lVar50 + 0xe84) = 1;
              *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
            }
          }
          iVar24 = iVar24 + 1;
          lVar47 = lVar47 + 2;
          cVar56 = local_244;
        } while (iVar24 < *(int *)(lVar31 + 0x38e0));
      }
      FUN_1e5dcddf580(lVar31 + 0x38e0,0);
    }
  }
  uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
  bVar54 = false;
  bVar14 = false;
  if (((*(int *)(lVar31 + 0x40a8) == iVar23) && (*(char *)(lVar31 + 0x40b4) == '\0')) && (!bVar15))
  {
    iVar26 = (int)((fVar68 - *(float *)(lVar31 + 0x3930)) / *(float *)(lVar31 + 0x3d80));
    iVar24 = 1;
    if (0 < iVar26) {
      iVar24 = iVar26;
    }
    local_278 = (undefined2 *)CONCAT44(local_278._4_4_,iVar24);
    *(int *)(lVar50 + 100) = iVar24;
    uVar44 = -(uint)(*(char *)(lVar31 + 0xe65) != '\0') & 0x400000;
    if (cVar56 == '\0') {
      local_293 = *(char *)(lVar31 + 0xe64);
LAB_1e5dce16395:
      local_28c = 0;
    }
    else {
      local_293 = *(char *)(lVar31 + 0xe66);
      if (((*(char *)(lVar31 + 0xe67) == '\0') || (*(char *)(lVar31 + 0xe64) != '\0')) ||
         (local_293 != '\0')) goto LAB_1e5dce16395;
      local_28c = 1;
    }
    cVar19 = FUN_1e5dcdd6480(0xa39,iVar23,1);
    if (((cVar19 == '\0') && (cVar19 = FUN_1e5dcdd6480(0x220a,iVar23,1), cVar19 == '\0')) ||
       (((uVar22 != 0 || (local_218 != 0)) ||
        ((uVar49 != 0 && (*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c))))))) {
      bVar54 = false;
    }
    else {
      bVar54 = true;
    }
    uVar25 = local_218;
    cVar19 = FUN_1e5dcdd6480(0xa24,iVar23,0);
    if ((((cVar19 == '\0') && (cVar19 = FUN_1e5dcdd6480(0x1209,iVar23,0), cVar19 == '\0')) ||
        (uVar25 != 0)) || ((uVar49 != 0 && (*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c))))) {
      local_242 = '\0';
    }
    else {
      local_242 = '\x01';
    }
    cVar19 = FUN_1e5dcdd6480(0xa37,iVar23,1);
    if (((cVar19 == '\0') && (cVar19 = FUN_1e5dcdd6480(0x2209,iVar23,1), cVar19 == '\0')) ||
       (bVar8 = true, uVar22 != 0)) {
      bVar8 = false;
    }
    cVar19 = FUN_1e5dcdd6480(0xa3b,iVar23,1);
    iVar24 = (int)local_208;
    if (((cVar19 == '\0') || (uVar22 != 0)) || (local_243 = 1, (int)local_208 != 0)) {
      local_243 = 0;
    }
    cVar19 = FUN_1e5dcdd6480(0xa3a,iVar23,1);
    if (((cVar19 == '\0') &&
        ((cVar56 == '\0' || (cVar19 = FUN_1e5dcdd6480(0x2a3b,iVar23,1), cVar19 == '\0')))) ||
       ((uVar22 != 0 || (iVar24 != 0)))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    cVar19 = FUN_1e5dcdd6480(0xa22,iVar23,0);
    if (((*(byte *)(local_258 + 8) & 2) == 0) || ((*(byte *)(local_258 + 0xc) & 1) == 0)) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    bVar13 = true;
    cVar21 = FUN_1e5dcdd4290(0x20d,0,1);
    if ((cVar21 == '\0') && (cVar21 = FUN_1e5dcdd4290(0x273,0,1), cVar21 == '\0')) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    if ((!bVar10) ||
       ((cVar21 = FUN_1e5dcdd4290(0x27c,0,0), cVar21 == '\0' &&
        (cVar21 = FUN_1e5dcdd4290(0x27b,0,0), cVar21 == '\0')))) {
      bVar13 = false;
    }
    cVar21 = FUN_1e5dcdd6480(0x20e,iVar23,1);
    if ((cVar21 != '\0') || ((bVar10 && (cVar21 = FUN_1e5dcdd6480(0x27a,iVar23,1), cVar21 != '\0')))
       ) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    cVar21 = FUN_1e5dcdd4290(0x201,0,1);
    uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
    if (cVar21 == '\0') {
      cVar21 = FUN_1e5dcdd4290(0x202,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if (cVar21 != '\0') {
        if (local_28c == 0) {
          uVar25 = 0x200001;
          if (local_293 != '\0') {
            uVar25 = 0x20000d;
          }
          uVar44 = uVar44 | uVar25;
        }
        else {
          uVar44 = uVar44 | 0x200005;
        }
        goto LAB_1e5dce165ea;
      }
      cVar21 = FUN_1e5dcdd4290(0x203,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if ((cVar21 != '\0') && (uVar49 != 0)) {
        if (*(char *)(local_258 + 0xe64) != '\0') {
          fVar69 = *(float *)(local_228 + 0x88) - *(float *)(local_258 + 0x3d80);
          if (fVar69 <= 0.0) {
            fVar69 = 0.0;
          }
          *(float *)(local_228 + 0x98) = fVar69;
          *(undefined4 *)(local_228 + 0xa0) = 0;
          *(undefined4 *)(local_228 + 0xa8) = 0;
          lVar31 = local_258;
          goto LAB_1e5dce16e36;
        }
        uVar25 = (uint)local_28c * 4 + 0x200002;
LAB_1e5dce166c4:
        lVar31 = local_258;
        uVar44 = uVar25 | uVar44;
LAB_1e5dce166c7:
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,uVar44);
        *(undefined1 *)(lVar50 + 0xe84) = 1;
        *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
        goto LAB_1e5dce16e36;
      }
      cVar21 = FUN_1e5dcdd4290(0x204,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if ((cVar21 != '\0') && (uVar49 != 0)) {
        if (*(char *)(local_258 + 0xe64) == '\0') {
          uVar25 = (uint)local_28c * 4 + 0x200003;
          goto LAB_1e5dce166c4;
        }
        fVar65 = *(float *)(local_258 + 0x3d80) + *(float *)(local_228 + 0x88);
        fVar69 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x90);
        if (fVar69 <= fVar65) {
          fVar65 = fVar69;
        }
        *(float *)(local_228 + 0x98) = fVar65;
        *(undefined4 *)(local_228 + 0xa0) = 0;
        *(undefined4 *)(local_228 + 0xa8) = 0;
        lVar31 = local_258;
        goto LAB_1e5dce16e36;
      }
      cVar21 = FUN_1e5dcdd4290(0x205,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if ((cVar21 != '\0') && (uVar49 != 0)) {
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,uVar44 | 0x20000e);
        *(undefined1 *)(lVar50 + 0xe84) = 1;
        *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
        local_1f0 = fVar69 - (float)(int)(float)local_278 * *(float *)(local_258 + 0x3d80);
        lVar31 = local_258;
        goto LAB_1e5dce16e36;
      }
      cVar21 = FUN_1e5dcdd4290(0x206,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if ((cVar21 != '\0') && (uVar49 != 0)) {
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,uVar44 | 0x20000f);
        *(undefined1 *)(lVar50 + 0xe84) = 1;
        *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
        local_1f0 = fVar69 + (float)(int)(float)local_278 * *(float *)(local_258 + 0x3d80);
        lVar31 = local_258;
        goto LAB_1e5dce16e36;
      }
      cVar21 = FUN_1e5dcdd4290(0x207,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if (cVar21 != '\0') {
        uVar25 = uVar44 | 0x200006;
        uVar44 = uVar44 | 0x200004;
LAB_1e5dce1685d:
        lVar31 = local_258;
        if (*(char *)(local_258 + 0xe64) != '\0') {
          uVar44 = uVar25;
        }
        goto LAB_1e5dce166c7;
      }
      cVar21 = FUN_1e5dcdd4290(0x208,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if (cVar21 != '\0') {
        uVar25 = uVar44 | 0x200007;
        uVar44 = uVar44 | 0x200005;
        goto LAB_1e5dce1685d;
      }
      cVar21 = FUN_1e5dcdd4290(0x20a,0,1);
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if (((cVar21 != '\0') && (uVar22 == 0)) && (!bVar54)) {
        if ((*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c)) && (local_293 != '\0')) {
          FUN_1e5dce137c0(lVar50,lVar50 + 0x54,0x60000d);
          *(undefined1 *)(lVar50 + 0xe84) = 1;
          *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
        }
        uVar44 = uVar44 | 0x200008;
        goto LAB_1e5dce165ea;
      }
      cVar21 = FUN_1e5dcdd4290(0x20b,0,1);
      lVar31 = local_258;
      uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
      if ((cVar21 != '\0') && (uVar22 == 0)) {
        if (*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c)) {
          if (local_293 == '\0') {
            if ((((local_244 != '\0') && (*(char *)(local_258 + 0xe67) != '\0')) &&
                (*(char *)(local_258 + 0xe66) == '\0')) && (*(char *)(local_258 + 0xe64) == '\0')) {
              FUN_1e5dce14c20(lVar50,0x600004);
              uVar44 = uVar44 | 0x200009;
              goto LAB_1e5dce166c7;
            }
          }
          else {
            FUN_1e5dce137c0(lVar50,lVar50 + 0x54,0x60000c);
            *(undefined1 *)(lVar50 + 0xe84) = 1;
            *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
          }
        }
        lVar31 = local_258;
        uVar44 = uVar44 | 0x200009;
        goto LAB_1e5dce166c7;
      }
      if ((bVar11) || (bVar13)) {
        if ((uVar49 == 0) || (bVar13)) {
LAB_1e5dce16da0:
          local_291 = 1;
          if ((*(char *)(local_258 + 0x5c) == '\0') || (uVar49 != 0)) {
            bVar15 = true;
          }
          else {
            *(undefined4 *)(lVar50 + 0x58) = 0;
            *(undefined4 *)(lVar50 + 0x5c) = *(undefined4 *)(lVar50 + 0xc);
            *(undefined4 *)(lVar50 + 0x54) = *(undefined4 *)(lVar50 + 0xc);
            *(undefined1 *)(lVar50 + 0x6a) = 0;
          }
        }
        else {
          if ((param_6 & 0x800) == 0) {
            if (*(char *)(local_258 + 0xe64) != '\0') goto LAB_1e5dce16da0;
          }
          else if (*(char *)(local_258 + 0xe64) == '\0') goto LAB_1e5dce16da0;
          if (uVar22 == 0) {
            local_208 = (char *)CONCAT44(local_208._4_4_,10);
            in_stack_fffffffffffffd40 =
                 (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd40 >> 0x20),2);
            in_stack_fffffffffffffd38 = param_8;
            cVar19 = FUN_1e5dce14c50(local_258,&local_208,param_6,param_7,param_8,
                                     in_stack_fffffffffffffd40);
            if (cVar19 != '\0') {
              FUN_1e5dce137c0(lVar50,lVar50 + 0x54,(ulonglong)local_208 & 0xffffffff);
              *(undefined1 *)(lVar50 + 0xe84) = 1;
              *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
            }
          }
        }
        goto LAB_1e5dce16e36;
      }
      if (!bVar10) {
        if ((local_243 == 0) && (!bVar12)) {
          if (cVar19 == '\0') {
            if ((bVar54) || (local_242 != '\0')) {
              if (*(longlong *)(local_258 + 0xb0) != 0) {
                iVar24 = *(int *)(lVar50 + 0x58);
                iVar26 = *(int *)(lVar50 + 0x5c);
                if (iVar24 == iVar26) {
                  iVar46 = *(int *)(lVar50 + 0xc);
                  iVar26 = 0;
                }
                else {
                  iVar46 = iVar24;
                  if (iVar24 < iVar26) {
                    iVar46 = iVar26;
                    iVar26 = iVar24;
                  }
                }
                puVar42 = (ushort *)(*(longlong *)(lVar50 + 0x20) + (longlong)iVar46 * 2);
                puVar40 = (ushort *)(*(longlong *)(lVar50 + 0x20) + (longlong)iVar26 * 2);
                iVar24 = 0;
                while (((puVar42 == (ushort *)0x0 || (puVar40 < puVar42)) &&
                       (uVar3 = *puVar40, uVar3 != 0))) {
                  puVar40 = puVar40 + 1;
                  if (uVar3 < 0x80) {
                    iVar24 = iVar24 + 1;
                  }
                  else {
                    iVar24 = iVar24 + (3 - (uint)(uVar3 < 0x800));
                  }
                }
                uVar33 = FUN_1e5dcdca8d0((longlong)(iVar24 + 1));
                FUN_1e5dcdc6fd0(uVar33,iVar24 + 1,
                                *(longlong *)(lVar50 + 0x20) + (longlong)iVar26 * 2,
                                *(longlong *)(lVar50 + 0x20) + (longlong)iVar46 * 2);
                if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
                  (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))
                            (*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),uVar33);
                }
                FUN_1e5dcdca910();
              }
              if (bVar54) {
                *(undefined1 *)(lVar50 + 0xe84) = 1;
                piVar5 = (int *)(lVar50 + 0x54);
                if (*(int *)(lVar50 + 0x58) == *(int *)(lVar50 + 0x5c)) {
                  *(undefined4 *)(lVar50 + 0x58) = 0;
                  iVar24 = *(int *)(lVar50 + 0xc);
                  *(int *)(lVar50 + 0x5c) = iVar24;
                  *(int *)(lVar50 + 0x54) = iVar24;
                  *(undefined1 *)(lVar50 + 0x6a) = 0;
                  if (iVar24 == 0) goto LAB_1e5dce16e36;
                }
                iVar24 = *(int *)(lVar50 + 0xc);
                iVar26 = *(int *)(lVar50 + 0x5c);
                iVar46 = *(int *)(lVar50 + 0x58);
                if (iVar46 != iVar26) {
                  if (iVar24 < iVar46) {
                    *(int *)(lVar50 + 0x58) = iVar24;
                    iVar46 = iVar24;
                  }
                  if (iVar24 < iVar26) {
                    *(int *)(lVar50 + 0x5c) = iVar24;
                    iVar26 = iVar24;
                  }
                  if (iVar46 == iVar26) {
                    *piVar5 = iVar46;
                  }
                }
                if (iVar24 < *piVar5) {
                  *piVar5 = iVar24;
                }
                if (iVar46 != iVar26) {
                  if (iVar46 < iVar26) {
                    FUN_1e5dce136a0(lVar50,piVar5,iVar46,iVar26 - iVar46);
                    *(int *)(lVar50 + 0x5c) = *(int *)(lVar50 + 0x58);
                    *piVar5 = *(int *)(lVar50 + 0x58);
                    *(undefined1 *)(lVar50 + 0x6a) = 0;
                    goto LAB_1e5dce16e36;
                  }
                  FUN_1e5dce136a0(lVar50,piVar5,iVar26,iVar46 - iVar26);
                  *(int *)(lVar50 + 0x58) = *(int *)(lVar50 + 0x5c);
                  *piVar5 = *(int *)(lVar50 + 0x5c);
                }
                *(undefined1 *)(lVar50 + 0x6a) = 0;
              }
            }
            else if (bVar8) {
              pcVar30 = (char *)FUN_1e5dcdcaa00();
              uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
              lVar31 = local_258;
              if (pcVar30 != (char *)0x0) {
                lVar31 = -1;
                do {
                  lVar31 = lVar31 + 1;
                } while (pcVar30[lVar31] != '\0');
                puVar32 = (undefined2 *)FUN_1e5dcdca8d0((longlong)(int)lVar31 * 2 + 2);
                lVar31 = local_258;
                uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
                iVar24 = 0;
                cVar19 = *pcVar30;
                puVar16 = puVar32;
                while (local_278 = puVar16, cVar19 != '\0') {
                  uVar57 = (undefined4)((ulonglong)in_stack_fffffffffffffd40 >> 0x20);
                  iVar26 = FUN_1e5dcdc6a00(&local_208,pcVar30,0);
                  pcVar30 = pcVar30 + iVar26;
                  in_stack_fffffffffffffd40 = (float *)CONCAT44(uVar57,4);
                  in_stack_fffffffffffffd38 = param_8;
                  cVar19 = FUN_1e5dce14c50(lVar31,&local_208,param_6,param_7,param_8,
                                           in_stack_fffffffffffffd40);
                  uVar57 = (undefined4)((ulonglong)pfVar51 >> 0x20);
                  if (cVar19 != '\0') {
                    *puVar32 = (undefined2)local_208;
                    iVar24 = iVar24 + 1;
                    puVar32 = puVar32 + 1;
                  }
                  puVar16 = local_278;
                  cVar19 = *pcVar30;
                }
                puVar16[iVar24] = 0;
                if (0 < iVar24) {
                  iVar26 = *(int *)(lVar50 + 0xc);
                  iVar46 = *(int *)(lVar50 + 0x5c);
                  iVar39 = *(int *)(lVar50 + 0x58);
                  if (iVar39 != iVar46) {
                    if (iVar26 < iVar39) {
                      *(int *)(lVar50 + 0x58) = iVar26;
                      iVar39 = iVar26;
                    }
                    if (iVar26 < iVar46) {
                      *(int *)(lVar50 + 0x5c) = iVar26;
                      iVar46 = iVar26;
                    }
                    if (iVar39 == iVar46) {
                      *(int *)(lVar50 + 0x54) = iVar39;
                    }
                  }
                  if (iVar26 < *(int *)(lVar50 + 0x54)) {
                    *(int *)(lVar50 + 0x54) = iVar26;
                  }
                  FUN_1e5dce13730(lVar50,lVar50 + 0x54);
                  cVar19 = FUN_1e5dce13200(lVar50,*(undefined4 *)(lVar50 + 0x54),puVar16,iVar24);
                  if (cVar19 != '\0') {
                    FUN_1e5dce14ab0(lVar50 + 0x54,*(undefined4 *)(lVar50 + 0x54),iVar24);
                    *(int *)(lVar50 + 0x54) = *(int *)(lVar50 + 0x54) + iVar24;
                    *(undefined1 *)(lVar50 + 0x6a) = 0;
                  }
                  *(undefined1 *)(lVar50 + 0xe84) = 1;
                }
                FUN_1e5dcdca910(puVar16);
              }
            }
          }
          else {
            *(undefined4 *)(lVar50 + 0x58) = 0;
            *(undefined4 *)(lVar50 + 0x5c) = *(undefined4 *)(lVar50 + 0xc);
            *(undefined4 *)(lVar50 + 0x54) = *(undefined4 *)(lVar50 + 0xc);
            *(undefined1 *)(lVar50 + 0x6a) = 0;
            *(undefined1 *)(lVar50 + 0xe84) = 1;
          }
          goto LAB_1e5dce16e36;
        }
        FUN_1e5dce137c0(lVar50,lVar50 + 0x54,(local_243 ^ 1) + 0x20000a);
        *(undefined4 *)(lVar50 + 0x5c) = *(undefined4 *)(lVar50 + 0x54);
        *(undefined4 *)(lVar50 + 0x58) = *(undefined4 *)(lVar50 + 0x54);
        goto LAB_1e5dce165f9;
      }
      if ((param_6 & 0x100000) == 0) {
        bVar54 = true;
        bVar14 = true;
        bVar15 = true;
        bVar9 = false;
        bVar7 = false;
      }
      else if (*(char *)param_3 == '\0') {
        bVar9 = false;
        bVar7 = false;
        bVar15 = true;
        bVar54 = false;
      }
      else {
        bVar54 = true;
        bVar14 = true;
      }
    }
    else {
      if (local_28c == 0) {
        uVar25 = 0x200000;
        if (local_293 != '\0') {
          uVar25 = 0x20000c;
        }
      }
      else {
        uVar25 = 0x200004;
      }
      uVar44 = uVar44 | uVar25;
LAB_1e5dce165ea:
      FUN_1e5dce137c0(lVar50,lVar50 + 0x54,uVar44);
LAB_1e5dce165f9:
      *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
      *(undefined1 *)(lVar50 + 0xe84) = 1;
      lVar31 = local_258;
LAB_1e5dce16e36:
      bVar54 = false;
    }
    if ((*(int *)(lVar50 + 0x58) != *(int *)(lVar50 + 0x5c)) && (bVar7)) {
      bVar9 = true;
    }
  }
  uVar44 = local_278._4_4_;
  iVar24 = 0;
  local_208 = (char *)0x0;
  uVar29 = (ulonglong)local_278._4_4_;
  local_278 = (undefined2 *)(uVar29 << 0x20);
  fVar69 = local_248;
  if (*(int *)(lVar31 + 0x40a8) == iVar23) {
    if (uVar22 == 0) {
      if (bVar54) {
        if ((param_6 & 0x100000) == 0) {
          pcVar30 = *(char **)(lVar50 + 0x40);
          pfVar51 = param_3;
          do {
            cVar19 = *(char *)pfVar51;
            cVar21 = *(char *)((longlong)pfVar51 + ((longlong)pcVar30 - (longlong)param_3));
            if (cVar19 != cVar21) break;
            pfVar51 = (float *)((longlong)pfVar51 + 1);
          } while (cVar21 != '\0');
          bVar54 = bVar14;
          if (cVar19 != cVar21) {
            iVar24 = *(int *)(lVar50 + 0x38) + -1;
            local_278 = (undefined2 *)CONCAT44(uVar44,iVar24);
            local_294 = 1;
            local_1d0 = 0;
            lStack_1c8 = 0;
            local_1c0 = 0;
            local_208 = pcVar30;
            if (0 < iVar24) {
              iVar26 = FUN_1e5dcdc6df0(pcVar30,pcVar30 + iVar24);
              FUN_1e5dce26820(&local_1d0,(longlong)(iVar26 + 1));
              in_stack_fffffffffffffd38 = (undefined8 *)0x0;
              FUN_1e5dcdc6bb0(local_1d0,lStack_1c8 - local_1d0 >> 1,pcVar30,pcVar30 + iVar24,0);
            }
            FUN_1e5dce14b60(lVar50,lVar50 + 0x54);
            if (local_1d0 != 0) {
              if ((0xfff < (ulonglong)((local_1c0 - local_1d0 >> 1) * 2)) &&
                 (0x1f < (local_1d0 - *(longlong *)(local_1d0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
              local_1d0 = 0;
              lStack_1c8 = 0;
              local_1c0 = 0;
            }
          }
        }
        else {
          local_208 = "";
          local_278 = (undefined2 *)(uVar29 << 0x20);
          local_294 = 1;
          iVar24 = *(int *)(lVar50 + 0xc);
          lVar47 = FUN_1e5dce147b0(lVar50 + 0x74,0,iVar24,0);
          if ((lVar47 != 0) && (0 < iVar24)) {
            lVar41 = 0;
            do {
              *(undefined2 *)(lVar47 + lVar41 * 2) =
                   *(undefined2 *)(*(longlong *)(lVar50 + 0x20) + lVar41 * 2);
              lVar41 = lVar41 + 1;
            } while (lVar41 < iVar24);
          }
          FUN_1e5dce13130(lVar50,0,*(undefined4 *)(lVar50 + 0xc));
          *(undefined8 *)(lVar50 + 0x58) = 0;
          *(undefined4 *)(lVar50 + 0x54) = 0;
        }
      }
      *(undefined1 *)(lVar50 + 0x48) = 1;
      FUN_1e5dcddf4a0(lVar50 + 0x28,*(int *)(lVar50 + 0x18) * 4 + 1);
      FUN_1e5dcdc6fd0(*(undefined8 *)(lVar50 + 0x30),*(undefined4 *)(lVar50 + 0x28),
                      *(undefined8 *)(lVar50 + 0x20),0);
    }
    uVar28 = 0;
    fVar69 = local_248;
    if ((!bVar54) || ((local_291 != 0 && ((param_6 & 0x20) != 0)))) {
      if ((param_6 & 0x801c0) != 0) {
        if (((param_6 & 0x40) == 0) || (cVar19 = FUN_1e5dcdd6480(0x200,iVar23,0), cVar19 == '\0')) {
          if ((char)param_6 < '\0') {
            cVar19 = FUN_1e5dcdd4290(0x203,0,1);
            if (cVar19 == '\0') {
              cVar19 = FUN_1e5dcdd4290(0x204,0,1);
              if (cVar19 == '\0') goto LAB_1e5dce17184;
              uVar27 = 0x80;
              uVar28 = 0x204;
            }
            else {
              uVar27 = 0x80;
              uVar28 = 0x203;
            }
          }
          else {
LAB_1e5dce17184:
            uVar27 = 0x80000;
            if (((param_6 & 0x80000) == 0) || (*(char *)(lVar50 + 0xe86) == '\0')) {
              fVar69 = local_248;
              if ((param_6 >> 8 & 1) == 0) goto LAB_1e5dce173be;
              uVar27 = 0x100;
            }
          }
        }
        else {
          uVar27 = 0x40;
          uVar28 = 0x200;
        }
        iVar24 = 0;
        local_190 = 0;
        local_177 = 0;
        local_19c = param_6;
        local_198 = param_8;
        local_188 = param_3;
        if (uVar22 == 0) {
          local_188 = *(float **)(lVar50 + 0x30);
        }
        local_180 = *(int *)(lVar50 + 0x10);
        local_17c = *(undefined4 *)(lVar50 + 0x4c);
        local_178 = '\0';
        puVar42 = *(ushort **)(lVar50 + 0x20);
        puVar40 = puVar42;
        iVar26 = iVar24;
        while (((puVar42 + *(int *)(lVar50 + 0x54) == (ushort *)0x0 ||
                (puVar40 < puVar42 + *(int *)(lVar50 + 0x54))) && (uVar3 = *puVar40, uVar3 != 0))) {
          puVar40 = puVar40 + 1;
          if (uVar3 < 0x80) {
            iVar26 = iVar26 + 1;
          }
          else {
            iVar26 = iVar26 + (3 - (uint)(uVar3 < 0x800));
          }
        }
        puVar40 = puVar42;
        iVar46 = iVar24;
        while (((puVar42 + *(int *)(lVar50 + 0x58) == (ushort *)0x0 ||
                (puVar40 < puVar42 + *(int *)(lVar50 + 0x58))) && (uVar3 = *puVar40, uVar3 != 0))) {
          puVar40 = puVar40 + 1;
          if (uVar3 < 0x80) {
            iVar46 = iVar46 + 1;
          }
          else {
            iVar46 = iVar46 + (3 - (uint)(uVar3 < 0x800));
          }
        }
        puVar40 = puVar42 + *(int *)(lVar50 + 0x5c);
        while (((puVar40 == (ushort *)0x0 || (puVar42 < puVar40)) && (uVar3 = *puVar42, uVar3 != 0))
              ) {
          puVar42 = puVar42 + 1;
          if (uVar3 < 0x80) {
            iVar24 = iVar24 + 1;
          }
          else {
            iVar24 = iVar24 + (3 - (uint)(uVar3 < 0x800));
          }
        }
        uStack_16c = (undefined1)iVar24;
        local_16b = (undefined2)((uint)iVar24 >> 8);
        local_169 = (undefined1)((uint)iVar24 >> 0x18);
        local_1a8 = lVar31;
        local_1a0 = uVar27;
        local_18c = uVar28;
        iStack_174 = iVar26;
        iStack_170 = iVar46;
        (*param_7)(&local_1a8);
        iVar39 = iStack_174;
        cVar19 = local_178;
        pfVar51 = local_188;
        if ((iStack_174 != iVar26) || (local_178 != '\0')) {
          uVar28 = FUN_1e5dcdc6df0(local_188,(longlong)local_188 + (longlong)iStack_174);
          *(undefined4 *)(lVar50 + 0x54) = uVar28;
          *(undefined1 *)(lVar50 + 0xe84) = 1;
        }
        iVar26 = iStack_170;
        if ((iStack_170 != iVar46) || (cVar19 != '\0')) {
          if (iStack_170 == iVar39) {
            uVar28 = *(undefined4 *)(lVar50 + 0x54);
          }
          else {
            uVar28 = FUN_1e5dcdc6df0(pfVar51,(longlong)pfVar51 + (longlong)iStack_170);
          }
          *(undefined4 *)(lVar50 + 0x58) = uVar28;
        }
        iVar46 = CONCAT13(local_169,CONCAT21(local_16b,uStack_16c));
        if ((iVar46 != iVar24) || (lVar31 = local_258, fVar69 = local_248, cVar19 != '\0')) {
          if (iVar46 == iVar26) {
            uVar28 = *(undefined4 *)(lVar50 + 0x58);
          }
          else {
            uVar28 = FUN_1e5dcdc6df0(pfVar51,(longlong)pfVar51 + (longlong)iVar46);
          }
          *(undefined4 *)(lVar50 + 0x5c) = uVar28;
          lVar31 = local_258;
          fVar69 = local_248;
          if (cVar19 != '\0') {
            FUN_1e5dce14e60(lVar50,pfVar51,local_180);
            fVar69 = local_248;
            if (((int)(float)local_238 < local_180) && (local_248 != 0.0)) {
              FUN_1e5dcddf580((int *)(lVar50 + 0x18),
                              (local_180 - (int)(float)local_238) + *(int *)(lVar50 + 0x18));
            }
            in_stack_fffffffffffffd38 = (undefined8 *)0x0;
            uVar28 = FUN_1e5dcdc6bb0(*(undefined8 *)(lVar50 + 0x20),*(undefined4 *)(lVar50 + 0x18),
                                     local_188,0,0);
            *(undefined4 *)(lVar50 + 0xc) = uVar28;
            *(int *)(lVar50 + 0x10) = local_180;
            *(undefined4 *)(lVar50 + 0xe80) = 0xbe99999a;
            lVar31 = local_258;
          }
        }
      }
LAB_1e5dce173be:
      if (uVar22 == 0) {
        pcVar30 = *(char **)(lVar50 + 0x30);
        pcVar35 = pcVar30;
        do {
          cVar19 = *pcVar35;
          cVar21 = pcVar35[(longlong)param_3 - (longlong)pcVar30];
          if (cVar19 != cVar21) break;
          pcVar35 = pcVar35 + 1;
        } while (cVar21 != '\0');
        if (cVar19 != cVar21) {
          iVar24 = *(int *)(lVar50 + 0x10);
          local_294 = 1;
          local_208 = pcVar30;
          goto LAB_1e5dce1708c;
        }
      }
    }
    iVar24 = (int)(float)local_278;
  }
LAB_1e5dce1708c:
  pcVar30 = local_208;
  if (*(int *)(lVar31 + 0x5d58) == iVar23) {
    if (((*(int *)(lVar31 + 0x40a8) != iVar23) &&
        (uVar44 = uVar22, cVar19 = FUN_1e5dcdcd8f0(), cVar19 != '\0')) && (uVar44 == 0)) {
      pcVar35 = *(char **)(lVar31 + 0x5d68);
      pcVar34 = pcVar35;
      do {
        cVar19 = *pcVar34;
        cVar21 = pcVar34[(longlong)param_3 - (longlong)pcVar35];
        if (cVar19 != cVar21) break;
        pcVar34 = pcVar34 + 1;
      } while (cVar21 != '\0');
      if (cVar19 != cVar21) {
        iVar24 = *(int *)(lVar31 + 0x5d60) + -1;
        local_294 = 1;
        pcVar30 = pcVar35;
        local_208 = pcVar35;
      }
    }
    *(undefined4 *)(lVar31 + 0x5d58) = 0;
  }
  local_res18 = param_3;
  if (pcVar30 != (char *)0x0) {
    if (fVar69 != 0.0) {
      local_150 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_160 = 0x40000;
      local_15c = param_6;
      local_13c = iVar24 + 1;
      if (iVar24 + 1 <= param_4) {
        local_13c = param_4;
      }
      local_158 = param_8;
      local_168 = lVar31;
      local_148 = param_3;
      local_140 = iVar24;
      (*param_7)(&local_168);
      local_res18 = local_148;
      pcVar30 = local_208;
      param_4 = local_13c;
      iVar24 = local_13c + -1;
      if (local_140 < local_13c + -1) {
        iVar24 = local_140;
      }
    }
    if (iVar24 + 1 < param_4) {
      param_4 = iVar24 + 1;
    }
    uVar29 = (ulonglong)param_4;
    if (uVar29 != 0) {
      if (1 < uVar29) {
        strncpy((char *)local_res18,pcVar30,uVar29 - 1);
      }
      *(undefined1 *)((uVar29 - 1) + (longlong)local_res18) = 0;
    }
  }
  if (*(int *)(lVar31 + 0x40a8) == iVar23) {
    if (bVar15) {
      FUN_1e5dcdca250(0,0);
    }
    else {
      *(undefined4 *)(lVar31 + 25000) = 1;
    }
  }
  uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  if (uVar49 == 0) {
    FUN_1e5dcdc8b00(&local_268,iVar23,1);
    fVar62 = local_1dc;
    local_208 = *(char **)(DAT_1e5dd3ea8c8 + 0x3a84);
    uStack_200 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
    fStack_1fc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    local_258 = CONCAT44(local_1dc,local_1e0);
    local_238 = CONCAT44(fVar59,fVar66);
    lVar47 = DAT_1e5dd3ea8c8;
    uVar27 = FUN_1e5dcdc7170(&local_208);
    uVar29 = (ulonglong)in_stack_fffffffffffffd40 & 0xffffffff00000000;
    uVar33 = CONCAT44(uVar28,0x40400000);
    FUN_1e5dcdf9fb0(*(undefined8 *)(*(longlong *)(lVar47 + 0x4048) + 0x298),&local_238,&local_258,
                    uVar27,uVar33,uVar29);
    uVar27 = (undefined4)((ulonglong)uVar33 >> 0x20);
    local_258 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
    fStack_250 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a6c);
    fStack_24c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    uVar28 = FUN_1e5dcdc7170(&local_258);
    in_stack_fffffffffffffd40 = (float *)(uVar29 & 0xffffffff00000000);
    in_stack_fffffffffffffd38 = (undefined8 *)CONCAT44(uVar27,0x40400000);
    FUN_1e5dcdf9eb0(*(undefined8 *)(local_210 + 0x298),&local_268,&uStack_260,uVar28,
                    in_stack_fffffffffffffd38,in_stack_fffffffffffffd40,CONCAT44(uVar57,0x3f800000))
    ;
    local_258 = CONCAT44(fVar59,fVar66);
    fVar69 = fVar70 + local_230;
    fStack_24c = fVar59 + fVar68;
    fVar66 = local_230 + *(float *)(lVar31 + 0x392c);
    fVar65 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    fStack_250 = fVar69;
    local_248 = fVar69;
    if (local_res18 != (float *)0x0) {
      in_stack_fffffffffffffd38 =
           (undefined8 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd38 >> 0x20),local_1e4);
      in_stack_fffffffffffffd40 = local_res18;
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_210,
                      *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,in_stack_fffffffffffffd38,
                      local_res18,0,0);
      fVar65 = local_210._4_4_;
    }
    fStack_1f4 = (fVar59 + fVar62) * 0.5 - fVar65 * 0.5;
  }
  else {
    local_258 = CONCAT44(fVar59,fVar66);
    fVar69 = fVar70 + local_230;
    fStack_24c = fVar59 + fVar68;
    fVar66 = *(float *)(local_228 + 0x100);
    fStack_1f4 = *(float *)(local_228 + 0x104);
    fStack_250 = fVar69;
    local_248 = fVar69;
  }
  pcVar30 = local_208;
  uVar29 = (ulonglong)local_278;
  uVar57 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  pfVar51 = (float *)0x0;
  fVar59 = fVar59 + fVar68;
  local_238 = CONCAT44(local_238._4_4_,fVar59);
  local_208 = (char *)((ulonglong)local_208 & 0xffffffff00000000);
  uVar18 = (ulonglong)local_208;
  fVar68 = 0.0;
  local_278 = (undefined2 *)((ulonglong)local_278 & 0xffffffff00000000);
  uVar17 = (ulonglong)local_278;
  if (local_270 != '\0') {
    local_res18 = *(float **)(lVar50 + 0x30);
  }
  lVar47 = -1;
  pfVar48 = pfVar51;
  if (bVar20 != 0) {
    lVar41 = -1;
    do {
      lVar41 = lVar41 + 1;
    } while (*(char *)((longlong)param_2 + lVar41) != '\0');
    pfVar48 = (float *)(lVar41 + (longlong)param_2);
    local_res18 = param_2;
  }
  local_208._4_4_ = SUB84(pcVar30,4);
  local_278._4_4_ = SUB84(uVar29,4);
  local_1f8 = fVar66;
  if ((!bVar7) && (!bVar9)) {
    if (uVar49 == 0) {
      if (bVar20 == 0) {
        if (*(int *)(lVar31 + 0x40a8) == iVar23) {
          pfVar48 = (float *)((longlong)*(int *)(lVar50 + 0x10) + (longlong)local_res18);
        }
        else {
          lVar41 = -1;
          do {
            lVar41 = lVar41 + 1;
          } while (*(char *)((longlong)local_res18 + lVar41) != '\0');
          pfVar48 = (float *)((longlong)local_res18 + lVar41);
        }
      }
      fVar59 = local_240;
      local_278 = (undefined2 *)uVar17;
      local_208 = (char *)uVar18;
      if (0x1fffff < (longlong)pfVar48 - (longlong)local_res18) goto LAB_1e5dce18265;
    }
    else {
      cVar19 = *(char *)local_res18;
      pcVar30 = (char *)((longlong)local_res18 + 1);
      pfVar48 = pfVar51;
      while (uVar22 = (uint)pfVar48, cVar19 != '\0') {
        uVar44 = uVar22 + 1;
        if (cVar19 != '\n') {
          uVar44 = uVar22;
        }
        pfVar48 = (float *)(ulonglong)uVar44;
        cVar19 = *pcVar30;
        pcVar30 = pcVar30 + 1;
      }
      pfVar48 = (float *)(pcVar30 + -1);
      if ((*(char *)pfVar48 != '\n') && (*(char *)pfVar48 != '\r')) {
        uVar22 = uVar22 + 1;
      }
      local_208 = (char *)CONCAT44(local_208._4_4_,fVar70);
      local_278 = (undefined2 *)
                  CONCAT44(local_278._4_4_,(float)(int)uVar22 * *(float *)(lVar31 + 0x3d80));
    }
    puVar1 = (undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4 + (ulonglong)bVar20 * 0x10);
    local_268 = *puVar1;
    uStack_260 = CONCAT44(*(float *)((longlong)puVar1 + 0xc) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(puVar1 + 1));
    lVar41 = local_228;
    uVar22 = FUN_1e5dcdc7170(&local_268);
    lVar41 = *(longlong *)(lVar41 + 0x298);
    pfVar38 = (float *)&local_258;
    if (uVar49 != 0) {
      pfVar38 = pfVar51;
    }
    fVar66 = *(float *)(lVar31 + 0x3d80);
    lVar50 = *(longlong *)(lVar31 + 0x3d78);
    fVar59 = local_240;
    if ((uVar22 & 0xff000000) != 0) {
      pfVar51 = pfVar48;
      if (pfVar48 == (float *)0x0) {
        do {
          lVar47 = lVar47 + 1;
        } while (*(char *)((longlong)local_res18 + lVar47) != '\0');
        pfVar51 = (float *)((longlong)local_res18 + lVar47);
      }
      if (local_res18 != pfVar51) {
        if (lVar50 == 0) {
          lVar50 = *(longlong *)(*(longlong *)(lVar41 + 0x38) + 8);
        }
        if (fVar66 == 0.0) {
          fVar66 = *(float *)(*(longlong *)(lVar41 + 0x38) + 0x10);
        }
        local_268 = *(undefined8 *)(lVar41 + 0x88);
        uStack_260 = *(ulonglong *)(lVar41 + 0x90);
        if (pfVar38 != (float *)0x0) {
          fVar59 = (float)local_268;
          if ((float)local_268 <= *pfVar38) {
            fVar59 = *pfVar38;
          }
          local_268._4_4_ = (float)((ulonglong)local_268 >> 0x20);
          if (local_268._4_4_ <= pfVar38[1]) {
            local_268._4_4_ = pfVar38[1];
          }
          local_268 = CONCAT44(local_268._4_4_,fVar59);
          fVar59 = (float)uStack_260;
          if (pfVar38[2] <= (float)uStack_260) {
            fVar59 = pfVar38[2];
          }
          uStack_260._4_4_ = (float)(uStack_260 >> 0x20);
          if (pfVar38[3] <= uStack_260._4_4_) {
            uStack_260._4_4_ = pfVar38[3];
          }
          uStack_260 = CONCAT44(uStack_260._4_4_,fVar59);
        }
        FUN_1e5dcdff2d0(lVar50,lVar41,fVar66,&local_1f8,CONCAT44(uVar57,uVar22),&local_268,
                        local_res18,pfVar51,0,pfVar38 != (float *)0x0);
        fVar59 = local_240;
      }
    }
    goto LAB_1e5dce18265;
  }
  if (bVar20 == 0) {
    pfVar48 = (float *)((longlong)*(int *)(lVar50 + 0x10) + (longlong)local_res18);
  }
  pfVar4 = *(float **)(lVar50 + 0x20);
  fVar70 = 0.0;
  uVar44 = 0xfffffc18;
  pfVar43 = (float *)0xfffffc18;
  pfVar38 = pfVar51;
  if (bVar7) {
    pfVar38 = (float *)((longlong)pfVar4 + (longlong)*(int *)(lVar50 + 0x54) * 2);
    uVar44 = 0xffffffff;
  }
  uVar25 = (uint)bVar7;
  pfVar55 = pfVar51;
  if (bVar9) {
    iVar24 = *(int *)(lVar50 + 0x5c);
    if (*(int *)(lVar50 + 0x58) < *(int *)(lVar50 + 0x5c)) {
      iVar24 = *(int *)(lVar50 + 0x58);
    }
    pfVar55 = (float *)((longlong)pfVar4 + (longlong)iVar24 * 2);
    pfVar43 = (float *)0xffffffff;
    uVar25 = uVar25 + 1;
  }
  uVar52 = (uint)pfVar43;
  iVar24 = uVar25 + (uVar49 != 0);
  uVar25 = 0;
  sVar2 = *(short *)pfVar4;
  pfVar36 = pfVar4;
  while (sVar2 != 0) {
    if (sVar2 == 10) {
      uVar25 = (int)pfVar51 + 1;
      pfVar51 = (float *)(ulonglong)uVar25;
      if ((((uVar44 == 0xffffffff) && (pfVar38 <= pfVar36)) &&
          (iVar24 = iVar24 + -1, uVar44 = uVar25, uVar52 = (uint)pfVar43, iVar24 < 1)) ||
         ((((uint)pfVar43 == 0xffffffff && (pfVar55 <= pfVar36)) &&
          (iVar24 = iVar24 + -1, pfVar43 = pfVar51, uVar52 = uVar25, iVar24 < 1)))) break;
    }
    uVar52 = (uint)pfVar43;
    uVar25 = (uint)pfVar51;
    pfVar36 = (float *)((longlong)pfVar36 + 2);
    sVar2 = *(short *)pfVar36;
  }
  uVar25 = uVar25 + 1;
  uVar6 = uVar25;
  if (uVar44 != 0xffffffff) {
    uVar6 = uVar44;
  }
  pfVar51 = pfVar38;
  uVar44 = uVar25;
  if (uVar52 != 0xffffffff) {
    uVar44 = uVar52;
  }
  do {
    pfVar43 = pfVar51;
    if (pfVar43 <= pfVar4) break;
    pfVar51 = (float *)((longlong)pfVar43 + -2);
  } while (*(short *)((longlong)pfVar43 + -2) != 10);
  piVar5 = *(int **)(lVar31 + 0x3d78);
  fVar62 = 0.0;
  fVar65 = 0.0;
  while (pfVar43 < pfVar38) {
    uVar3 = *(ushort *)pfVar43;
    pfVar43 = (float *)((longlong)pfVar43 + 2);
    if (uVar3 == 10) {
      if (fVar62 <= fVar65) {
        fVar62 = fVar65;
      }
      fVar65 = 0.0;
    }
    else if (uVar3 != 0xd) {
      if ((int)(uint)uVar3 < *piVar5) {
        fVar67 = *(float *)(*(longlong *)(piVar5 + 2) + (ulonglong)uVar3 * 4);
      }
      else {
        fVar67 = (float)piVar5[4];
      }
      fVar65 = fVar65 + fVar67 * (*(float *)(lVar31 + 0x3d80) / (float)piVar5[5]);
    }
  }
  if (fVar65 <= fVar62) {
    fVar65 = fVar62;
  }
  fVar62 = *(float *)(lVar31 + 0x3d80);
  fVar71 = (float)(int)uVar6 * fVar62;
  fVar67 = 0.0;
  pfVar51 = pfVar55;
  if (-1 < (int)uVar44) {
    do {
      pfVar38 = pfVar51;
      if (pfVar38 <= pfVar4) break;
      pfVar51 = (float *)((longlong)pfVar38 + -2);
    } while (*(short *)((longlong)pfVar38 + -2) != 10);
    fVar60 = 0.0;
    fVar67 = 0.0;
    while (pfVar38 < pfVar55) {
      uVar3 = *(ushort *)pfVar38;
      pfVar38 = (float *)((longlong)pfVar38 + 2);
      if (uVar3 == 10) {
        if (fVar60 <= fVar67) {
          fVar60 = fVar67;
        }
        fVar67 = 0.0;
      }
      else if (uVar3 != 0xd) {
        if ((int)(uint)uVar3 < *piVar5) {
          fVar70 = *(float *)(*(longlong *)(piVar5 + 2) + (ulonglong)uVar3 * 4);
        }
        else {
          fVar70 = (float)piVar5[4];
        }
        fVar67 = fVar67 + fVar70 * (fVar62 / (float)piVar5[5]);
      }
    }
    fVar62 = *(float *)(lVar31 + 0x3d80);
    fVar70 = (float)(int)uVar44 * fVar62;
    if (fVar67 <= fVar60) {
      fVar67 = fVar60;
    }
  }
  if (uVar49 != 0) {
    local_208 = (char *)CONCAT44(local_208._4_4_,local_1ec);
    fVar68 = (float)(int)uVar25 * fVar62;
    local_278 = (undefined2 *)CONCAT44(local_278._4_4_,fVar68);
    uVar17 = (ulonglong)local_278;
    uVar18 = (ulonglong)local_208;
  }
  local_208 = (char *)uVar18;
  local_278 = (undefined2 *)uVar17;
  if ((bVar7) && (*(char *)(lVar50 + 0xe84) != '\0')) {
    if ((param_6 & 0x1000) == 0) {
      if (*(float *)(lVar50 + 0x50) <= fVar65) {
        fVar62 = fVar65 - (local_1ec - *(float *)(lVar31 + 0x392c));
        if (fVar62 < *(float *)(lVar50 + 0x50)) goto LAB_1e5dce17c1e;
        fVar62 = fVar62 + local_1ec * 0.25;
      }
      else {
        fVar60 = fVar65 - local_1ec * 0.25;
        fVar62 = 0.0;
        if (0.0 <= fVar60) {
          fVar62 = fVar60;
        }
      }
      *(float *)(lVar50 + 0x50) = (float)(int)fVar62;
    }
    else {
      *(undefined4 *)(lVar50 + 0x50) = 0;
    }
LAB_1e5dce17c1e:
    if (uVar49 != 0) {
      fVar62 = fVar71 - *(float *)(lVar31 + 0x3d80);
      if (local_1f0 <= fVar62) {
        fVar62 = *(float *)(lVar31 + 0x3930) + *(float *)(lVar31 + 0x3930);
        fVar60 = local_1f0;
        if (local_1f0 <= fVar71 - (local_1e8 - fVar62)) {
          fVar60 = (fVar71 - local_1e8) + fVar62;
        }
      }
      else {
        fVar60 = 0.0;
        if (0.0 <= fVar62) {
          fVar60 = fVar62;
        }
      }
      if (0.0 <= fVar60) {
        fVar68 = (*(float *)(lVar31 + 0x3930) + *(float *)(lVar31 + 0x3930) + fVar68) - local_1e8;
        if (fVar68 <= 0.0) {
          fVar68 = 0.0;
        }
        if (fVar60 <= fVar68) {
          fVar68 = fVar60;
        }
      }
      else {
        fVar68 = 0.0;
      }
      fStack_1f4 = fStack_1f4 + (*(float *)(local_228 + 0x88) - fVar68);
      *(float *)(local_228 + 0x88) = fVar68;
    }
    *(undefined1 *)(lVar50 + 0xe84) = 0;
  }
  fVar68 = *(float *)(lVar50 + 0x50);
  uVar44 = uVar49;
  if (bVar9) {
    iVar24 = *(int *)(lVar50 + 0x5c);
    iVar26 = *(int *)(lVar50 + 0x58);
    iVar46 = iVar24;
    if (iVar26 < iVar24) {
      iVar46 = iVar26;
    }
    puVar42 = (ushort *)((longlong)pfVar4 + (longlong)iVar46 * 2);
    if (iVar24 <= iVar26) {
      iVar24 = iVar26;
    }
    puVar40 = (ushort *)((longlong)pfVar4 + (longlong)iVar24 * 2);
    if (bVar7) {
      fVar66 = 1.0;
    }
    else {
      fVar66 = 0.6;
    }
    local_268 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d04);
    uStack_260 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3d10) *
                          fVar66 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d0c));
    uVar28 = FUN_1e5dcdc7170();
    uVar57 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
    if (uVar44 == 0) {
      fVar62 = 2.0;
    }
    else {
      local_1e4 = 0.0;
      fVar62 = 0.0;
    }
    fVar67 = fVar67 + local_1f8;
    fVar70 = (fVar70 + fStack_1f4) - 0.0;
    fVar66 = local_1f8;
    while (puVar42 < puVar40) {
      uVar57 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
      uVar44 = uVar49;
      if (*(float *)(lVar31 + 0x3d80) + fVar59 < fVar70) break;
      if (local_240 <= fVar70) {
        piVar5 = *(int **)(lVar31 + 0x3d78);
        auVar61._0_12_ = ZEXT812(0);
        auVar61._12_4_ = 0;
        while (fVar60 = 0.0, puVar42 < puVar40) {
          uVar3 = *puVar42;
          puVar42 = puVar42 + 1;
          fVar63 = auVar61._0_4_;
          if (uVar3 == 10) {
            fVar60 = 0.0;
            if (0.0 <= fVar63) {
              fVar60 = fVar63;
            }
            auVar61._0_12_ = ZEXT812(0);
            auVar61._12_4_ = 0;
            break;
          }
          if (uVar3 != 0xd) {
            if ((int)(uint)uVar3 < *piVar5) {
              fVar60 = *(float *)(*(longlong *)(piVar5 + 2) + (ulonglong)uVar3 * 4);
            }
            else {
              fVar60 = (float)piVar5[4];
            }
            auVar61._0_4_ = fVar63 + fVar60 * (*(float *)(lVar31 + 0x3d80) / (float)piVar5[5]);
          }
        }
        if (auVar61._0_4_ <= fVar60) {
          auVar61._0_4_ = fVar60;
        }
        fVar60 = auVar61._0_4_;
        if (fVar60 <= 0.0) {
          if (*piVar5 < 0x21) {
            fVar60 = (float)piVar5[4];
          }
          else {
            fVar60 = *(float *)(*(longlong *)(piVar5 + 2) + 0x80);
          }
          fVar60 = (float)(int)(fVar60 * 0.5);
        }
        fVar63 = (local_1e4 - *(float *)(lVar31 + 0x3d80)) + fVar70;
        if (fVar63 <= local_240) {
          fVar63 = local_240;
        }
        fVar64 = (fVar67 - fVar68) + 0.0;
        if (fVar64 <= local_230) {
          fVar64 = local_230;
        }
        local_268 = CONCAT44(fVar63,fVar64);
        fVar58 = fVar70 + fVar62;
        if (fVar59 <= fVar70 + fVar62) {
          fVar58 = fVar59;
        }
        fVar60 = fVar60 + (fVar67 - fVar68);
        if (fVar69 <= fVar60) {
          fVar60 = fVar69;
        }
        uStack_260 = CONCAT44(fVar58,fVar60);
        fVar67 = fVar66;
        if (((local_240 < fVar58) && (fVar63 < fVar59)) &&
           ((local_230 < fVar60 && (fVar64 < fVar69)))) {
          in_stack_fffffffffffffd40 =
               (float *)((ulonglong)in_stack_fffffffffffffd40 & 0xffffffff00000000);
          in_stack_fffffffffffffd38 =
               (undefined8 *)((ulonglong)in_stack_fffffffffffffd38 & 0xffffffff00000000);
          FUN_1e5dcdf9fb0(*(undefined8 *)(local_228 + 0x298),&local_268,&uStack_260,uVar28,
                          in_stack_fffffffffffffd38,in_stack_fffffffffffffd40);
          fVar67 = local_1f8;
        }
      }
      else {
        do {
          fVar67 = fVar66;
          if (puVar40 <= puVar42) break;
          uVar3 = *puVar42;
          puVar42 = puVar42 + 1;
        } while (uVar3 != 10);
      }
      uVar57 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
      fVar70 = fVar70 + *(float *)(lVar31 + 0x3d80);
      fVar66 = fVar67;
    }
  }
  if ((uVar44 != 0) || (lVar47 = local_228, (longlong)pfVar48 - (longlong)local_res18 < 0x200000)) {
    puVar1 = (undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4 + (ulonglong)bVar20 * 0x10);
    local_268 = *puVar1;
    uStack_260 = CONCAT44(*(float *)((longlong)puVar1 + 0xc) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(puVar1 + 1));
    uVar44 = FUN_1e5dcdc7170(&local_268);
    lVar47 = local_228;
    lVar41 = *(longlong *)(local_228 + 0x298);
    local_210 = CONCAT44(fStack_1f4 - 0.0,fVar66 - fVar68);
    fVar59 = *(float *)(lVar31 + 0x3d80);
    lVar53 = *(longlong *)(lVar31 + 0x3d78);
    pfVar51 = (float *)&local_258;
    if (uVar49 != 0) {
      pfVar51 = (float *)0x0;
    }
    if ((uVar44 & 0xff000000) != 0) {
      pfVar38 = pfVar48;
      if (pfVar48 == (float *)0x0) {
        lVar37 = -1;
        do {
          lVar37 = lVar37 + 1;
        } while (*(char *)((longlong)local_res18 + lVar37) != '\0');
        pfVar38 = (float *)((longlong)local_res18 + lVar37);
      }
      if (local_res18 != pfVar38) {
        if (lVar53 == 0) {
          lVar53 = *(longlong *)(*(longlong *)(lVar41 + 0x38) + 8);
        }
        if (fVar59 == 0.0) {
          fVar59 = *(float *)(*(longlong *)(lVar41 + 0x38) + 0x10);
        }
        local_268 = *(undefined8 *)(lVar41 + 0x88);
        uStack_260 = *(ulonglong *)(lVar41 + 0x90);
        if (pfVar51 != (float *)0x0) {
          fVar66 = (float)local_268;
          if ((float)local_268 <= *pfVar51) {
            fVar66 = *pfVar51;
          }
          local_268._4_4_ = (float)((ulonglong)local_268 >> 0x20);
          if (local_268._4_4_ <= pfVar51[1]) {
            local_268._4_4_ = pfVar51[1];
          }
          local_268 = CONCAT44(local_268._4_4_,fVar66);
          fVar66 = (float)uStack_260;
          if (pfVar51[2] <= (float)uStack_260) {
            fVar66 = pfVar51[2];
          }
          uStack_260._4_4_ = (float)(uStack_260 >> 0x20);
          if (pfVar51[3] <= uStack_260._4_4_) {
            uStack_260._4_4_ = pfVar51[3];
          }
          uStack_260 = CONCAT44(uStack_260._4_4_,fVar66);
        }
        uVar33 = CONCAT44(uVar57,uVar44);
        FUN_1e5dcdff2d0(lVar53,lVar41,fVar59,&local_210,uVar33,&local_268,local_res18,pfVar38,0,
                        pfVar51 != (float *)0x0);
        uVar57 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
  }
  fVar59 = local_240;
  if (bVar7) {
    fVar59 = *(float *)(lVar31 + 0x18) + *(float *)(lVar50 + 0xe80);
    *(float *)(lVar50 + 0xe80) = fVar59;
    if (((*(char *)(lVar31 + 0x5b) == '\0') || (fVar59 <= 0.0)) ||
       (fVar59 = (float)FUN_1e5dd167440(), fVar59 <= 0.8)) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    fVar59 = local_240;
    fVar68 = (float)(int)((fVar65 + local_1f8) - fVar68);
    fVar69 = (float)(int)((fVar71 + fStack_1f4) - 0.0);
    fVar66 = (fVar69 - *(float *)(lVar31 + 0x3d80)) + 0.5;
    local_268 = CONCAT44(fVar66,fVar68);
    fVar70 = fVar69 - 1.5;
    uStack_260 = CONCAT44(fVar70,fVar68 + 1.0);
    if (((bVar7) && (local_240 < fVar70)) &&
       ((fVar66 < (float)local_238 && ((local_230 < fVar68 + 1.0 && (fVar68 < local_248)))))) {
      local_228 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x39e4);
      uStack_220 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
      fStack_21c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      local_210 = CONCAT44(fVar70,fVar68);
      uVar28 = FUN_1e5dcdc7170(&local_228);
      FUN_1e5dcdf9d50(*(undefined8 *)(lVar47 + 0x298),&local_268,&local_210,uVar28,
                      CONCAT44(uVar57,0x3f800000));
    }
    if (uVar22 == 0) {
      *(undefined1 *)(lVar31 + 0x5ef0) = 1;
      *(float *)(lVar31 + 0x5ef4) = fVar68 - 1.0;
      *(float *)(lVar31 + 0x5ef8) = fVar69 - *(float *)(lVar31 + 0x3d80);
      *(float *)(lVar31 + 0x5efc) = *(float *)(lVar31 + 0x3d80);
    }
  }
LAB_1e5dce18265:
  uVar22 = local_218;
  if ((local_218 != 0) && (bVar20 == 0)) {
    FUN_1e5dcdd3120();
  }
  if (uVar49 != 0) {
    local_210 = CONCAT44((float)local_278 + *(float *)(lVar31 + 0x3930),(int)local_208);
    FUN_1e5dce0ca60(&local_210);
    *(uint *)(lVar31 + 0x499c) = *(uint *)(lVar31 + 0x499c) | 0x401;
    FUN_1e5dcdcdc50();
    uVar44 = (uint)uStack_120 | *(uint *)(lVar31 + 0x49c0) & 0x80;
    FUN_1e5dcdd70e0();
    uVar22 = local_218;
    if (*(int *)(lVar31 + 0x49b8) == 0) {
      *(int *)(lVar31 + 0x49b8) = iVar23;
      *(undefined4 *)(lVar31 + 0x49bc) = local_128._4_4_;
      *(uint *)(lVar31 + 0x49c0) = uVar44;
    }
  }
  lVar47 = DAT_1e5dd3ea8c8;
  if ((*(char *)(lVar31 + 0x5fb0) != '\0') && ((uVar22 == 0 || (bVar20 != 0)))) {
    lVar41 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x5fd8) = 0;
    *(undefined8 *)(lVar47 + 0x5fd0) = 0;
    if ((pfVar48 == (float *)0x0) &&
       (pfVar48 = local_res18, local_res18 != (float *)&DAT_ffffffffffffffff)) {
      while (*(char *)pfVar48 != '\0') {
        pfVar51 = (float *)((longlong)pfVar48 + 1);
        if (((*(char *)pfVar48 == '#') && (*(char *)pfVar51 == '#')) ||
           (pfVar48 = pfVar51, pfVar51 == (float *)&DAT_ffffffffffffffff)) break;
      }
    }
    fVar66 = *(float *)(lVar47 + 0x5fe0);
    *(float *)(lVar47 + 0x5fe0) = fStack_1f4;
    if (*(float *)(lVar47 + 0x3930) + fVar66 + 1.0 < fStack_1f4) {
      FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
      *(undefined1 *)(lVar47 + 0x5fe4) = 1;
    }
    FUN_1e5dcddd5e0(&local_1f8,&DAT_1e5dd26bf6c,&DAT_1e5dd26bf6d);
    iVar24 = *(int *)(lVar41 + 0x188);
    iVar26 = *(int *)(lVar47 + 0x5fe8);
    if (iVar24 < *(int *)(lVar47 + 0x5fe8)) {
      *(int *)(lVar47 + 0x5fe8) = iVar24;
      iVar26 = iVar24;
    }
    iVar24 = *(int *)(lVar41 + 0x188);
    while( true ) {
      pfVar38 = (float *)FUN_1e5dd16bb50(local_res18,10,(longlong)pfVar48 - (longlong)local_res18);
      pfVar51 = pfVar48;
      if (pfVar38 != (float *)0x0) {
        pfVar51 = pfVar38;
      }
      if ((local_res18 == pfVar51) && (pfVar51 == pfVar48)) break;
      iVar46 = (iVar24 - iVar26) * 4;
      if (*(char *)(lVar47 + 0x5fe4) == '\0') {
        iVar46 = 1;
      }
      FUN_1e5dcddd5a0("%*s%.*s",iVar46,&DAT_1e5dd243c45,(int)pfVar51 - (int)local_res18,local_res18)
      ;
      *(undefined1 *)(lVar47 + 0x5fe4) = 0;
      if (*(char *)pfVar51 == '\n') {
        FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
        *(undefined1 *)(lVar47 + 0x5fe4) = 1;
      }
      if (pfVar51 == pfVar48) break;
      local_res18 = (float *)((longlong)pfVar51 + 1);
    }
    FUN_1e5dcddd5e0(&local_1f8,&DAT_1e5dd26bfd4,&DAT_1e5dd26bfd5);
  }
  if (0.0 < local_1d8) {
    fVar66 = local_1b8;
    fVar70 = local_1b4;
    if (uVar49 == 0) {
      fVar66 = local_1e0 + *(float *)(lVar31 + 0x3944);
      fVar70 = (fVar59 + local_1dc) * 0.5 - local_1d4 * 0.5;
    }
    FUN_1e5dcdc7db0(CONCAT44(fVar70,fVar66),param_1,0,1);
  }
  lVar31 = DAT_1e5dd3ea8c8;
  if (((local_294 != 0) && ((param_6 >> 0x1b & 1) == 0)) &&
     (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == iVar23) || (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0))
    {
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar31 + 0x49c0) = *(uint *)(lVar31 + 0x49c0) | 4;
  }
  if ((param_6 & 0x20) != 0) {
    local_294 = local_291;
  }
  return (ulonglong)local_294;
}

