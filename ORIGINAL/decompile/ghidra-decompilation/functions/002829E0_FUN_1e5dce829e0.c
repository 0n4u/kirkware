/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce829e0
 * RVA: 0x2829E0
 * Ghidra symbol: FUN_1e5dce829e0
 * Signature: undefined FUN_1e5dce829e0(void)
 */

void FUN_1e5dce829e0(longlong *param_1,undefined8 *param_2)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ULONGLONG UVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  char *pcVar17;
  float *pfVar18;
  longlong lVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_res8;
  float local_resc;
  undefined8 local_res10;
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  undefined8 in_stack_fffffffffffffeb8;
  undefined8 uVar28;
  ulonglong uVar29;
  undefined8 *in_stack_fffffffffffffec0;
  undefined8 uVar30;
  undefined4 uVar32;
  ulonglong uVar31;
  undefined8 in_stack_fffffffffffffec8;
  undefined8 uVar33;
  undefined4 uVar34;
  undefined8 in_stack_fffffffffffffed0;
  char *pcVar35;
  undefined8 *puVar36;
  undefined4 uVar37;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  
  uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  puVar12 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar12 = (undefined8 *)*param_2;
  }
  local_res8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  if (puVar12 == (undefined8 *)0x0) {
    fVar26 = 0.0;
    local_resc = local_res8;
    puVar12 = in_stack_fffffffffffffec0;
  }
  else {
    uVar37 = 0;
    uVar10 = 0;
    uVar28 = CONCAT44(uVar6,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,local_res8,0x7f7fffff,
                    uVar28,puVar12,0,0);
    uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
    fVar26 = (float)(int)(local_res8 + 0.99999);
  }
  fVar26 = DAT_1e5dd2faa50 * 30.0 + fVar26;
  if (param_2[6] == 0) {
    fVar21 = 0.0;
    fVar22 = 0.0;
  }
  else {
    fVar21 = DAT_1e5dd2faa50 * 76.0;
    fVar22 = DAT_1e5dd2faa50 * 8.0;
  }
  if (fVar26 <= DAT_1e5dd2faa50 * 200.0) {
    fVar26 = DAT_1e5dd2faa50 * 200.0;
  }
  fVar23 = fVar26 + *(float *)*param_1;
  fVar21 = DAT_1e5dd2faa50 * 42.0 + local_resc + fVar22 + fVar21;
  fVar24 = fVar21 + ((float *)*param_1)[1];
  local_res10 = CONCAT44(fVar24,fVar23);
  local_res8 = local_resc;
  UVar13 = GetTickCount64();
  fVar22 = (float)((UVar13 - param_2[5]) + 3000);
  if ((fVar22 < 300.0) || (fVar22 = (float)(param_2[5] - UVar13), fVar25 = 1.0, fVar22 < 300.0)) {
    fVar22 = fVar22 / 300.0;
    if (0.0 <= fVar22) {
      fVar25 = 1.0;
      if (fVar22 <= 1.0) {
        fVar25 = fVar22;
      }
    }
    else {
      fVar25 = 0.0;
    }
  }
  local_e8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a24);
  uStack_e0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a30) *
                       fVar25 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a2c));
  uVar5 = FUN_1e5dcdc7170(&local_e8);
  uVar29 = (ulonglong)puVar12 & 0xffffffff00000000;
  uVar28 = CONCAT44(uVar6,0x40800000);
  FUN_1e5dcdf9fb0(*(undefined8 *)param_1[1],*param_1,&local_res10,uVar5,uVar28,uVar29);
  uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
  local_118 = 0;
  uStack_110 = (ulonglong)(uint)fVar25 << 0x20;
  uVar6 = FUN_1e5dcdc7170(&local_118);
  uVar30 = CONCAT44(uVar10,0x3f800000);
  uVar29 = uVar29 & 0xffffffff00000000;
  uVar28 = CONCAT44(uVar5,0x40800000);
  FUN_1e5dcdf9eb0(*(undefined8 *)param_1[1],*param_1,&local_res10,uVar6,uVar28,uVar29,uVar30);
  uVar10 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
  local_e8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  local_res18 = *(float *)*param_1 + 1.0;
  local_res10 = CONCAT44(fVar24 - 1.0,fVar23 - 1.0);
  uStack_e0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a70) *
                       fVar25 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c));
  local_res1c = ((float *)*param_1)[1] + 1.0;
  uVar6 = FUN_1e5dcdc7170(&local_e8);
  uVar30 = CONCAT44(uVar5,0x3f800000);
  uVar29 = uVar29 & 0xffffffff00000000;
  uVar28 = CONCAT44(uVar10,0x40800000);
  FUN_1e5dcdf9eb0(*(undefined8 *)param_1[1],&local_res18,&local_res10,uVar6,uVar28,uVar29,uVar30);
  uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uVar10 = (undefined4)(uVar29 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
  iVar2 = *(int *)(param_2 + 4);
  local_118 = 0x3e34b4b53e34b4b5;
  uStack_110 = 0x3f8000003e34b4b5;
  if (iVar2 == 0) {
    local_e8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39d4);
    uStack_e0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                         fVar25 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                         *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
    uVar11 = FUN_1e5dcdc7170(&local_e8);
    fVar24 = (float)(uVar11 & 0xff) * 0.003921569;
    fVar22 = (float)(uVar11 >> 0x18);
    fVar23 = (float)(uVar11 >> 8 & 0xff) * 0.003921569;
    fVar27 = (float)(uVar11 >> 0x10 & 0xff) * 0.003921569;
LAB_1e5dce82e7b:
    uStack_110 = CONCAT44(fVar22 * 0.003921569,fVar27);
  }
  else {
    if (iVar2 == 1) {
      fVar24 = 0.8313726;
      fVar23 = 0.5372549;
      fVar27 = 0.20392159;
      fVar22 = (float)(int)(fVar25 * 255.0);
      goto LAB_1e5dce82e7b;
    }
    if (iVar2 != 2) {
      uStack_110._0_4_ = 0.1764706;
      local_118._4_4_ = 0.1764706;
      local_118._0_4_ = 0.1764706;
      fVar23 = local_118._4_4_;
      fVar24 = (float)local_118;
      fVar27 = (float)uStack_110;
      goto LAB_1e5dce82e90;
    }
    fVar23 = 0.18039216;
    fVar24 = 0.8078432;
    fVar27 = 0.18039216;
    uStack_110 = CONCAT44((float)(int)(fVar25 * 255.0) * 0.003921569,0x3e38b8b9);
  }
  local_118 = CONCAT44(fVar23,fVar24);
LAB_1e5dce82e90:
  local_fc = 0;
  fVar22 = *(float *)*param_1;
  fVar1 = ((float *)*param_1)[1];
  local_res18 = fVar22 + fVar26 * 0.5;
  local_ec = 0.0;
  local_res1c = fVar1 + DAT_1e5dd2faa50;
  local_res10 = CONCAT44(DAT_1e5dd2faa50 * 3.0 + fVar1,fVar22 + fVar26);
  local_108 = fVar24;
  local_104 = fVar23;
  local_100 = fVar27;
  local_f8 = fVar24;
  local_f4 = fVar23;
  local_f0 = fVar27;
  uVar7 = FUN_1e5dcdc7170(&local_118);
  uVar8 = FUN_1e5dcdc7170(&local_108);
  uVar9 = FUN_1e5dcdc7170(&local_f8);
  uVar33 = CONCAT44(uVar5,uVar7);
  uVar30 = CONCAT44(uVar10,uVar8);
  uVar28 = CONCAT44(uVar6,uVar9);
  FUN_1e5dcdfa160(*(undefined8 *)param_1[1],&local_res18,&local_res10,uVar7,uVar28,uVar30,uVar33);
  uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uVar9 = (undefined4)((ulonglong)uVar33 >> 0x20);
  fVar22 = *(float *)*param_1;
  fVar1 = ((float *)*param_1)[1];
  local_res18 = fVar22 + 0.0;
  local_ec = 0.0;
  local_fc = 0;
  local_res1c = fVar1 + DAT_1e5dd2faa50;
  local_res10 = CONCAT44(DAT_1e5dd2faa50 * 3.0 + fVar1,fVar22 + fVar26 * 0.5);
  local_108 = fVar24;
  local_104 = fVar23;
  local_100 = fVar27;
  local_f8 = fVar24;
  local_f4 = fVar23;
  local_f0 = fVar27;
  uVar6 = FUN_1e5dcdc7170(&local_f8);
  uVar10 = FUN_1e5dcdc7170(&local_108);
  uVar33 = CONCAT44(uVar9,uVar6);
  uVar30 = CONCAT44(uVar8,uVar7);
  uVar28 = CONCAT44(uVar5,uVar7);
  FUN_1e5dcdfa160(*(undefined8 *)param_1[1],&local_res18,&local_res10,uVar10,uVar28,uVar30,uVar33);
  uVar9 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uVar32 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uVar34 = (undefined4)((ulonglong)uVar33 >> 0x20);
  pfVar18 = (float *)*param_1;
  local_fc = 0;
  local_ec = fVar25 * 0.1;
  local_res1c = DAT_1e5dd2faa50 * 6.0 + pfVar18[1];
  uStack_110 = (ulonglong)(uint)fVar27;
  uStack_e0 = CONCAT44(local_ec,fVar27);
  local_res18 = *pfVar18 + 0.0;
  local_118 = CONCAT44(fVar23,fVar24);
  local_e8 = CONCAT44(fVar23,fVar24);
  local_res10 = CONCAT44(DAT_1e5dd2faa50 * 26.0 + pfVar18[1],DAT_1e5dd2faa50 * 10.0 + *pfVar18);
  local_108 = fVar24;
  local_104 = fVar23;
  local_100 = fVar27;
  local_f8 = fVar24;
  local_f4 = fVar23;
  local_f0 = fVar27;
  uVar6 = FUN_1e5dcdc7170(&local_f8);
  uVar10 = FUN_1e5dcdc7170(&local_108);
  uVar5 = FUN_1e5dcdc7170(&local_118);
  uVar8 = FUN_1e5dcdc7170(&local_e8);
  uVar28 = CONCAT44(uVar34,uVar6);
  uVar31 = CONCAT44(uVar32,uVar10);
  uVar29 = CONCAT44(uVar9,uVar5);
  FUN_1e5dcdfa160(*(undefined8 *)param_1[1],&local_res18,&local_res10,uVar8,uVar29,uVar31,uVar28);
  uVar10 = (undefined4)((ulonglong)uVar28 >> 0x20);
  pfVar18 = (float *)*param_1;
  uVar29 = uVar29 & 0xffffffff00000000;
  local_res18 = *pfVar18 + 0.0;
  local_res1c = DAT_1e5dd2faa50 * 6.0 + pfVar18[1];
  local_res10 = CONCAT44(DAT_1e5dd2faa50 * 26.0 + pfVar18[1],*pfVar18 + DAT_1e5dd2faa50);
  FUN_1e5dcdf9fb0(*(undefined8 *)param_1[1],&local_res18,&local_res10,uVar7,uVar29,
                  uVar31 & 0xffffffff00000000);
  uVar6 = (undefined4)(uVar29 >> 0x20);
  lVar3 = *(longlong *)param_1[1];
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    pcVar17 = "Notification";
  }
  else if (iVar2 == 1) {
    pcVar17 = "Warning";
  }
  else {
    pcVar17 = "Message";
    if (iVar2 == 2) {
      pcVar17 = "Error";
    }
  }
  local_e8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  uStack_e0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                       fVar25 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
  lVar19 = DAT_1e5dd3ea8c8;
  uVar11 = FUN_1e5dcdc7170(&local_e8);
  pfVar18 = (float *)*param_1;
  lVar16 = -1;
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(param_1[2] + 0x30) + 0x60) + 8);
  fVar22 = *(float *)(lVar15 + 0x14);
  local_res10 = CONCAT44((DAT_1e5dd2faa50 * 16.0 - fVar22 * 0.5) + pfVar18[1],
                         DAT_1e5dd2faa50 * 10.0 + *pfVar18);
  if ((uVar11 & 0xff000000) != 0) {
    lVar14 = -1;
    do {
      lVar4 = lVar14 + 1;
      lVar14 = lVar14 + 1;
    } while (pcVar17[lVar4] != '\0');
    pcVar35 = pcVar17 + lVar14;
    if (pcVar17 != pcVar35) {
      if (lVar15 == 0) {
        lVar15 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 8);
      }
      if (fVar22 == 0.0) {
        fVar22 = *(float *)(*(longlong *)(lVar3 + 0x38) + 0x10);
      }
      local_e8 = *(undefined8 *)(lVar3 + 0x88);
      uStack_e0 = *(undefined8 *)(lVar3 + 0x90);
      uVar28 = CONCAT44(uVar6,uVar11);
      FUN_1e5dcdff2d0(lVar15,lVar3,fVar22,&local_res10,uVar28,&local_e8,pcVar17,pcVar35,0,0);
      uVar10 = (undefined4)((ulonglong)pcVar17 >> 0x20);
      uVar37 = (undefined4)((ulonglong)pcVar35 >> 0x20);
      uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
      pfVar18 = (float *)*param_1;
      lVar19 = DAT_1e5dd3ea8c8;
    }
  }
  fVar22 = DAT_1e5dd2faa50;
  lVar3 = *(longlong *)param_1[1];
  puVar12 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar12 = (undefined8 *)*param_2;
  }
  local_e8 = *(undefined8 *)(lVar19 + 0x39f4);
  uStack_e0 = CONCAT44(*(float *)(lVar19 + 0x3a00) * fVar25 * *(float *)(lVar19 + 0x38f0),
                       *(undefined4 *)(lVar19 + 0x39fc));
  pfVar20 = pfVar18;
  uVar11 = FUN_1e5dcdc7170(&local_e8);
  local_res10 = CONCAT44(fVar22 * 32.0 + pfVar20[1],fVar22 * 12.0 + *pfVar20);
  if ((uVar11 & 0xff000000) != 0) {
    do {
      lVar15 = lVar16 + 1;
      lVar16 = lVar16 + 1;
    } while (*(char *)((longlong)puVar12 + lVar15) != '\0');
    puVar36 = (undefined8 *)(lVar16 + (longlong)puVar12);
    if (puVar12 != puVar36) {
      local_e8 = *(undefined8 *)(lVar3 + 0x88);
      uStack_e0 = *(undefined8 *)(lVar3 + 0x90);
      uVar28 = CONCAT44(uVar6,uVar11);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar3 + 0x38) + 8),lVar3,
                      *(undefined4 *)(*(longlong *)(lVar3 + 0x38) + 0x10),&local_res10,uVar28,
                      &local_e8,puVar12,puVar36,0,0);
      uVar10 = (undefined4)((ulonglong)puVar12 >> 0x20);
      uVar37 = (undefined4)((ulonglong)puVar36 >> 0x20);
      uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
      pfVar18 = (float *)*param_1;
      lVar19 = DAT_1e5dd3ea8c8;
      fVar22 = DAT_1e5dd2faa50;
    }
  }
  if ((param_2[6] != 0) && (0.0 < fVar25)) {
    fVar23 = fVar22 * 32.0 + local_res8;
    local_res8 = (fVar26 - fVar22 * 10.0) + *pfVar18;
    local_e8 = *(undefined8 *)(lVar19 + 0x3a64);
    local_resc = fVar22 * 4.0 + fVar23 + pfVar18[1];
    uStack_e0 = CONCAT44(*(float *)(lVar19 + 0x3a70) * fVar25 * 0.7 * *(float *)(lVar19 + 0x38f0),
                         *(undefined4 *)(lVar19 + 0x3a6c));
    local_res10 = CONCAT44(local_resc,*pfVar18 + fVar22 * 10.0);
    uVar5 = FUN_1e5dcdc7170(&local_e8);
    FUN_1e5dcdf9d50(*(undefined8 *)param_1[1],&local_res10,&local_res8,uVar5,
                    CONCAT44(uVar6,0x3f800000));
    local_e8 = 0x3f8000003f800000;
    local_res8 = 1.0;
    local_resc = 1.0;
    local_res20 = DAT_1e5dd2faa50 * 12.0 + *(float *)*param_1;
    local_res24 = DAT_1e5dd2faa50 * 8.0 + fVar23 + ((float *)*param_1)[1];
    local_res10 = 0;
    uStack_e0 = CONCAT44((float)(int)(fVar25 * 255.0) * 0.003921569,0x3f800000);
    local_res18 = DAT_1e5dd2faa50 * 170.0 + local_res20;
    local_res1c = DAT_1e5dd2faa50 * 76.0 + local_res24;
    uVar6 = FUN_1e5dcdc7170(&local_e8);
    FUN_1e5dcdfbe70(*(undefined8 *)param_1[1],param_2[6],&local_res20,&local_res18,&local_res10,
                    &local_res8,CONCAT44(uVar10,uVar6),CONCAT44(uVar37,0x40c00000),0);
    fVar22 = DAT_1e5dd2faa50;
  }
  *(float *)(*param_1 + 4) = fVar22 * 4.0 + fVar21 + *(float *)(*param_1 + 4);
  return;
}

