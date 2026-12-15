/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1be80
 * RVA: 0x21BE80
 * Ghidra symbol: FUN_1e5dce1be80
 * Signature: undefined FUN_1e5dce1be80(void)
 */

ulonglong FUN_1e5dce1be80(undefined8 param_1,float *param_2,uint param_3,float *param_4)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  float *pfVar12;
  undefined8 uVar13;
  uint uVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 in_stack_fffffffffffffea8;
  longlong lVar23;
  undefined8 uVar24;
  float *in_stack_fffffffffffffeb0;
  byte local_138;
  char local_137 [3];
  float local_134;
  float local_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108 [2];
  undefined8 local_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar14 = (uint)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
  uVar11 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar11 + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    iVar7 = FUN_1e5dcdc9e60(lVar1,param_1);
    fVar16 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930) + *(float *)(DAT_1e5dd3ea8c8 + 0x3930) +
             *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    fVar19 = param_4[1];
    if (param_4[1] == 0.0) {
      fVar19 = fVar16;
    }
    fVar18 = *param_4;
    if (*param_4 == 0.0) {
      fVar18 = fVar16;
    }
    local_118 = *(float *)(lVar1 + 0x100);
    local_114 = *(float *)(lVar1 + 0x104);
    local_110 = local_118 + fVar18;
    local_10c = local_114 + fVar19;
    if (fVar19 < fVar16) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(lVar2 + 0x3930);
    }
    local_134 = local_110 - local_118;
    local_130 = local_10c - local_114;
    FUN_1e5dcdd6540(&local_134,uVar9);
    uVar11 = FUN_1e5dcdd66b0(&local_118,iVar7,0,0);
    if ((char)uVar11 != '\0') {
      lVar23 = (ulonglong)uVar14 << 0x20;
      local_138 = FUN_1e5dce08a90(&local_118,iVar7,local_137,&local_138,lVar23);
      uVar9 = (undefined4)((ulonglong)lVar23 >> 0x20);
      local_128 = *param_2;
      fStack_124 = param_2[1];
      fStack_120 = param_2[2];
      fStack_11c = param_2[3];
      uVar14 = param_3 & 0xfff9ffff;
      if ((param_3 & 2) == 0) {
        uVar14 = param_3;
      }
      if ((uVar14 >> 0x1c & 1) != 0) {
        in_stack_fffffffffffffeb0 = &fStack_120;
        uVar9 = (undefined4)((ulonglong)&fStack_124 >> 0x20);
        FUN_1e5dcdc72d0();
      }
      fVar5 = fStack_11c;
      fVar4 = fStack_120;
      fVar3 = fStack_124;
      fVar16 = local_128;
      if (fVar19 <= fVar18) {
        fVar18 = fVar19;
      }
      fVar17 = 0.0;
      local_f8 = local_128;
      fStack_f4 = fStack_124;
      fStack_f0 = fStack_120;
      local_108[1] = local_114;
      local_108[0] = local_118;
      local_100 = CONCAT44(local_10c,local_110);
      local_134 = 0.0;
      fStack_ec = 1.0;
      fVar18 = fVar18 / 2.99;
      fVar19 = local_110;
      fVar20 = local_118;
      fVar21 = local_10c;
      fVar22 = local_114;
      if ((uVar14 & 0x400) == 0) {
        fVar17 = -0.75;
        fVar19 = local_110 - 0.75;
        fVar21 = local_10c - 0.75;
        fVar20 = local_118 - -0.75;
        local_134 = -0.75;
        fVar22 = local_114 - -0.75;
        local_100 = CONCAT44(fVar21,fVar19);
        local_108[1] = fVar22;
        local_108[0] = fVar20;
      }
      local_e8 = fStack_120;
      fStack_e4 = fStack_120;
      fStack_e0 = fStack_120;
      fStack_dc = fStack_120;
      local_d8 = fStack_124;
      fStack_d4 = fStack_124;
      fStack_d0 = fStack_124;
      fStack_cc = fStack_124;
      if (((uVar14 >> 0x12 & 1) == 0) || (1.0 <= fStack_11c)) {
        pfVar12 = &local_128;
        if ((uVar14 >> 0x11 & 1) == 0) {
          pfVar12 = &local_f8;
        }
        local_f8 = *pfVar12;
        fStack_f4 = pfVar12[1];
        fStack_f0 = pfVar12[2];
        fStack_ec = pfVar12[3] * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        if (1.0 <= pfVar12[3]) {
          uVar8 = FUN_1e5dcdc7170(&local_f8);
          uVar11 = (ulonglong)in_stack_fffffffffffffeb0 & 0xffffffff00000000;
          uVar13 = CONCAT44(uVar9,0x40400000);
          FUN_1e5dcdf9fb0(*(undefined8 *)(lVar1 + 0x298),local_108,&local_100,uVar8,uVar13,uVar11);
          uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
          fVar18 = local_e8;
        }
        else {
          uVar8 = FUN_1e5dcdc7170(&local_f8);
          uVar11 = CONCAT44(fVar17,fVar17);
          uVar13 = CONCAT44(uVar9,fVar18);
          FUN_1e5dce002c0(*(undefined8 *)(lVar1 + 0x298),CONCAT44(fVar22,fVar20),
                          CONCAT44(fVar21,fVar19),uVar8,uVar13,uVar11,0x40400000,0);
          uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
          fVar18 = local_e8;
        }
      }
      else {
        fStack_11c = fStack_11c * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        uVar8 = FUN_1e5dcdc7170(&local_128);
        uVar13 = CONCAT44(local_134,fVar17 - fVar18);
        uVar24 = CONCAT44(uVar9,fVar18);
        local_100 = CONCAT44(fVar21,fVar19);
        FUN_1e5dce002c0(*(undefined8 *)(lVar1 + 0x298),CONCAT44(fVar22,fVar20 + fVar18),
                        CONCAT44(fVar21,fVar19),uVar8,uVar24,uVar13,0x40400000,0xa0);
        fVar18 = local_e8;
        uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
        fStack_124 = local_d8;
        fStack_11c = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        fStack_120 = local_e8;
        local_134 = (float)(int)((fVar19 + fVar20) * 0.5 + 0.5);
        local_130 = fVar21;
        local_128 = fVar16;
        uVar9 = FUN_1e5dcdc7170(&local_128);
        uVar11 = CONCAT44(uVar10,0x50);
        uVar13 = CONCAT44(uVar8,0x40400000);
        FUN_1e5dcdf9fb0(*(undefined8 *)(lVar1 + 0x298),local_108,&local_134,uVar9,uVar13,uVar11);
        uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      }
      FUN_1e5dcdc8b00(&local_118,iVar7,1);
      uVar8 = (undefined4)(uVar11 >> 0x20);
      if ((uVar14 & 0x400) == 0) {
        if (*(float *)(lVar2 + 0x3938) <= 0.0) {
          local_e8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
          fStack_e4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
          fStack_e0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
          fStack_dc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
          uVar8 = FUN_1e5dcdc7170(&local_e8);
          uVar13 = *(undefined8 *)(lVar1 + 0x298);
          pfVar12 = &local_118;
          fVar19 = 1.0;
          pfVar15 = &local_110;
        }
        else {
          fVar19 = *(float *)(DAT_1e5dd3ea8c8 + 0x3938);
          lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
          local_128 = local_110;
          fStack_124 = local_10c;
          local_108[1] = local_114;
          local_108[0] = local_118;
          if (fVar19 <= 0.0) goto LAB_1e5dce1c53d;
          local_e8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a74);
          fStack_e4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a78);
          fStack_e0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a7c);
          local_134 = local_110 + 1.0;
          local_130 = local_10c + 1.0;
          fStack_dc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a80) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
          local_118 = local_118 + 1.0;
          local_114 = local_114 + 1.0;
          uVar10 = FUN_1e5dcdc7170(&local_e8);
          uVar11 = CONCAT44(uVar8,uVar14) & 0xffffffff00000400;
          uVar13 = CONCAT44(uVar9,0x40400000);
          FUN_1e5dcdf9eb0(*(undefined8 *)(lVar1 + 0x298),&local_118,&local_134,uVar10,uVar13,uVar11,
                          fVar19);
          uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
          local_e8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a64);
          fStack_e4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a68);
          fStack_e0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a6c);
          fStack_dc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
          uVar8 = FUN_1e5dcdc7170(&local_e8);
          uVar13 = *(undefined8 *)(lVar1 + 0x298);
          pfVar12 = local_108;
          pfVar15 = &local_128;
        }
        FUN_1e5dcdf9eb0(uVar13,pfVar12,pfVar15,uVar8,CONCAT44(uVar9,0x40400000),
                        uVar11 & 0xffffffff00000000,fVar19);
      }
LAB_1e5dce1c53d:
      if (((*(int *)(lVar2 + 0x40a8) == iVar7) && ((uVar14 >> 9 & 1) == 0)) &&
         (cVar6 = FUN_1e5dcddce70(), lVar1 = DAT_1e5dd3ea8c8, cVar6 != '\0')) {
        if ((uVar14 & 2) == 0) {
          if (*(int *)(DAT_1e5dd3ea8c8 + 0x4d54) == -1) {
            strncpy((char *)(DAT_1e5dd3ea8c8 + 0x4d58),"_COL4F",0x20);
            *(undefined1 *)(lVar1 + 0x4d78) = 0;
            FUN_1e5dcdded80(lVar1 + 0x4db0,0);
            *(float **)(lVar1 + 0x4d40) = (float *)(lVar1 + 0x4dc0);
            *(float *)(lVar1 + 0x4dc0) = fVar16;
            *(float *)(lVar1 + 0x4dc4) = fVar3;
            *(float *)(lVar1 + 0x4dc8) = fVar4;
            *(float *)(lVar1 + 0x4dcc) = fVar5;
            *(undefined4 *)(lVar1 + 0x4d48) = 0x10;
          }
        }
        else if (*(int *)(DAT_1e5dd3ea8c8 + 0x4d54) == -1) {
          strncpy((char *)(DAT_1e5dd3ea8c8 + 0x4d58),"_COL3F",0x20);
          *(undefined1 *)(lVar1 + 0x4d78) = 0;
          FUN_1e5dcdded80(lVar1 + 0x4db0,0);
          *(undefined4 *)(lVar1 + 0x4dcc) = 0;
          *(undefined8 **)(lVar1 + 0x4d40) = (undefined8 *)(lVar1 + 0x4dc0);
          *(undefined8 *)(lVar1 + 0x4dc0) = CONCAT44(fVar3,fVar16);
          *(float *)(lVar1 + 0x4dc8) = fVar18;
          *(undefined4 *)(lVar1 + 0x4d48) = 0xc;
        }
        *(undefined4 *)(lVar1 + 0x4d54) = *(undefined4 *)(lVar1 + 0x3fa0);
        local_108[0] = 0.0;
        local_108[1] = 0.0;
        FUN_1e5dce1be80(param_1,param_2,uVar14,local_108);
        FUN_1e5dcdd6870();
        FUN_1e5dce08010("Color",0,0);
        FUN_1e5dcddd010();
      }
      if ((((uVar14 & 0x40) == 0) && (local_137[0] != '\0')) &&
         (cVar6 = FUN_1e5dcdca450(0x1000), cVar6 != '\0')) {
        FUN_1e5dce1c700(param_1,param_2,uVar14 & 0x18060002);
      }
      return (ulonglong)local_138;
    }
  }
  return uVar11 & 0xffffffffffffff00;
}

