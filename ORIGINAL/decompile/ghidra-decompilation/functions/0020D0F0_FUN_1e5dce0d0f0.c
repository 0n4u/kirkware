/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0d0f0
 * RVA: 0x20D0F0
 * Ghidra symbol: FUN_1e5dce0d0f0
 * Signature: undefined FUN_1e5dce0d0f0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_1e5dce0d0f0(char *param_1,undefined8 param_2,undefined4 param_3)

{
  char *pcVar1;
  bool bVar2;
  byte *pbVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  char *pcVar12;
  undefined8 uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined4 local_res18 [2];
  float local_res20;
  float local_res24;
  ulonglong in_stack_ffffffffffff9d08;
  char *in_stack_ffffffffffff9d10;
  ulonglong uVar26;
  undefined4 local_62d8;
  undefined4 uStack_62d4;
  undefined4 uStack_62d0;
  float fStack_62cc;
  float local_62c8;
  float local_62c4;
  float local_62c0;
  float local_62bc;
  float local_62b8;
  float local_62b4;
  float local_62b0;
  float local_62ac;
  byte local_62a8;
  byte local_62a7 [15];
  undefined1 local_6298 [18936];
  uint local_18a0;
  float local_1864;
  undefined4 local_17b8;
  undefined8 uStack_48;
  
  lVar9 = DAT_1e5dd3ea8c8;
  uStack_48 = 0x1e5dce0d118;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar9 = *(longlong *)(lVar9 + 0x4048);
  local_res10 = param_2;
  local_res18[0] = param_3;
  uVar6 = FUN_1e5dcdc9e60(lVar9,param_1);
  FUN_1e5dce0db50(local_6298,DAT_1e5dd3ea8c8);
  uVar10 = local_18a0;
  local_18a0 = 0;
  pcVar12 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar12 != '\0') {
      pcVar1 = pcVar12 + 1;
      if (((*pcVar12 == '#') && (*pcVar1 == '#')) ||
         (pcVar12 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  fVar19 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  if (param_1 != pcVar12) {
    in_stack_ffffffffffff9d08 = CONCAT44((int)(in_stack_ffffffffffff9d08 >> 0x20),0xbf800000);
    in_stack_ffffffffffff9d10 = param_1;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,in_stack_ffffffffffff9d08,
                    param_1,pcVar12,0);
    fVar19 = local_res8._4_4_;
  }
  fVar17 = *(float *)(lVar9 + 0x104);
  fVar25 = *(float *)(lVar9 + 0x100);
  local_62c0 = (float)FUN_1e5dcdd6d20();
  local_62c0 = local_62c0 + fVar25;
  local_62bc = DAT_1e5dd2faa50 * 30.0 + fVar19 + fVar17;
  local_62b8 = fVar25 + 0.0;
  local_62b4 = DAT_1e5dd2faa50 * 6.0 + fVar19 + fVar17;
  local_62c8 = fVar25;
  local_62c4 = fVar17;
  local_62b0 = local_62c0;
  local_62ac = local_62bc;
  FUN_1e5dcdd66b0(&local_62c8,uVar6,&local_62b8,0);
  local_res8 = CONCAT44(local_62bc - local_62c4,local_62c0 - local_62c8);
  FUN_1e5dcdd6540(&local_res8,0xbf800000);
  in_stack_ffffffffffff9d08 = in_stack_ffffffffffff9d08 & 0xffffffff00000000;
  cVar5 = FUN_1e5dce08a90(&local_62b8,uVar6,local_res18,&local_res8,in_stack_ffffffffffff9d08);
  uVar8 = (undefined4)(in_stack_ffffffffffff9d08 >> 0x20);
  pcVar12 = "##ComboPopup";
  uVar15 = 0x23;
  uVar14 = ~uVar6;
  do {
    pcVar12 = pcVar12 + 1;
    if ((((char)uVar15 == '#') && (*pcVar12 == 0x23)) && (pcVar12[1] == 0x23)) {
      uVar14 = ~uVar6;
    }
    uVar14 = uVar14 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar14 & 0xff ^ uVar15) * 4);
    uVar15 = (ulonglong)(byte)*pcVar12;
  } while (*pcVar12 != 0);
  uVar14 = ~uVar14;
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (*(uint *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
               *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == uVar14)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((cVar5 == '\0') || (bVar2)) {
    uVar13 = *(undefined8 *)(lVar9 + 0x298);
    uVar20 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934);
    if (bVar2) {
      local_62d8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3aa4);
      uStack_62d4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3aa8);
      uStack_62d0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3aac);
      fStack_62cc = *(float *)(DAT_1e5dd3ea8c8 + 0x3ab0);
    }
    else if ((char)local_res18[0] == '\0') {
      local_62d8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a84);
      uStack_62d4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a88);
      uStack_62d0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
      fStack_62cc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90);
    }
    else {
      local_62d8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a94);
      uStack_62d4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 15000);
      uStack_62d0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a9c);
      fStack_62cc = *(float *)(DAT_1e5dd3ea8c8 + 0x3aa0);
    }
  }
  else {
    FUN_1e5dcdd7ee0(uVar14,0);
    bVar2 = true;
    uVar13 = *(undefined8 *)(lVar9 + 0x298);
    uVar20 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934);
    local_62d8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3aa4);
    uStack_62d4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3aa8);
    uStack_62d0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3aac);
    fStack_62cc = *(float *)(DAT_1e5dd3ea8c8 + 0x3ab0);
  }
  fStack_62cc = fStack_62cc * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar7 = FUN_1e5dcdc7170(&local_62d8);
  uVar26 = (ulonglong)in_stack_ffffffffffff9d10 & 0xffffffff00000000;
  uVar15 = CONCAT44(uVar8,uVar20);
  FUN_1e5dcdf9fb0(uVar13,&local_62b8,&local_62b0,uVar7,uVar15,uVar26);
  uVar20 = (undefined4)(uVar26 >> 0x20);
  lVar11 = *(longlong *)(lVar9 + 0x298);
  uVar8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934);
  local_62d8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  uStack_62d4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a68);
  uStack_62d0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
  fStack_62cc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  lVar16 = DAT_1e5dd3ea8c8;
  uVar6 = FUN_1e5dcdc7170(&local_62d8);
  fVar4 = local_62ac;
  fVar25 = local_62b0;
  fVar17 = local_62b4;
  fVar19 = local_62b8;
  if ((uVar6 & 0xff000000) != 0) {
    uVar15 = uVar15 & 0xffffffff00000000;
    if ((*(byte *)(lVar11 + 0x30) & 1) == 0) {
      local_res8 = CONCAT44(local_62ac - 0.49,local_62b0 - 0.49);
    }
    else {
      local_res8 = CONCAT44(local_62ac - 0.5,local_62b0 - 0.5);
    }
    local_res24 = local_62b4 + 0.5;
    local_res20 = local_62b8 + 0.5;
    FUN_1e5dcdf9a50(lVar11,&local_res20,&local_res8,uVar8,uVar15);
    uVar13 = CONCAT44(uVar20,0x3f800000);
    uVar15 = CONCAT44((int)(uVar15 >> 0x20),1);
    FUN_1e5dcdf7b00(lVar11,*(undefined8 *)(lVar11 + 0x80),*(undefined4 *)(lVar11 + 0x78),uVar6,
                    uVar15,uVar13);
    uVar20 = (undefined4)((ulonglong)uVar13 >> 0x20);
    *(undefined4 *)(lVar11 + 0x78) = 0;
    lVar16 = DAT_1e5dd3ea8c8;
  }
  local_62d8 = *(undefined4 *)(lVar16 + 0x39f4);
  uStack_62d4 = *(undefined4 *)(lVar16 + 0x39f8);
  uStack_62d0 = *(undefined4 *)(lVar16 + 0x39fc);
  fStack_62cc = *(float *)(lVar16 + 0x3a00) * *(float *)(lVar16 + 0x38f0);
  lVar9 = *(longlong *)(lVar9 + 0x298);
  fVar24 = (DAT_1e5dd2faa50 * 10.0) / 15.0;
  if (fVar24 <= 1.0) {
    fVar24 = 1.0;
  }
  fVar18 = DAT_1e5dd2faa50 * 10.0 - fVar24 * 0.5;
  fVar23 = fVar18 / 3.0;
  fVar22 = (fVar25 - DAT_1e5dd2faa50 * 15.0) + fVar24 * 0.25 + fVar23;
  fVar21 = (((fVar17 + fVar4) * 0.5 - DAT_1e5dd2faa50 * 7.0) + fVar24 * 0.25 + fVar18) -
           fVar23 * 0.5;
  fVar18 = fVar21 - fVar23;
  local_res8 = CONCAT44(fVar18,fVar22 - fVar23);
  FUN_1e5dcddf1a0(lVar9 + 0x78,&local_res8);
  local_res8 = CONCAT44(fVar21,fVar22);
  FUN_1e5dcddf1a0(lVar9 + 0x78,&local_res8);
  local_res8 = CONCAT44(fVar18,fVar23 + fVar22);
  FUN_1e5dcddf1a0(lVar9 + 0x78,&local_res8);
  uVar8 = FUN_1e5dcdc7170(&local_62d8);
  FUN_1e5dcdf7b00(lVar9,*(undefined8 *)(lVar9 + 0x80),*(undefined4 *)(lVar9 + 0x78),uVar8,
                  uVar15 & 0xffffffff00000000,CONCAT44(uVar20,fVar24));
  *(undefined4 *)(lVar9 + 0x78) = 0;
  FUN_1e5dcdc7db0(CONCAT44(local_62c4,fVar19),param_1,0,1);
  local_res8 = 0;
  local_res20 = fVar25 - DAT_1e5dd2faa50 * 19.0;
  local_res24 = fVar4 - 0.0;
  local_62c8 = DAT_1e5dd2faa50 * 7.0 + fVar19;
  local_62c4 = DAT_1e5dd2faa50 * 5.0 + fVar17;
  FUN_1e5dcdc86c0(&local_62c8,&local_res20,local_res10,0,0,&local_res8,0);
  if (bVar2) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
       (*(uint *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
                 *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == uVar14)) {
      fVar25 = fVar25 - fVar19;
      local_18a0 = uVar10;
      if ((uVar10 & 0x10) == 0) {
        lVar9 = DAT_1e5dd3ea8c8;
        uVar8 = FUN_1e5dce0d0a0(8);
        *(uint *)(lVar9 + 0x49f8) = *(uint *)(lVar9 + 0x49f8) | 0x10;
        *(float *)(lVar9 + 0x4a34) = fVar25;
        *(undefined4 *)(lVar9 + 19000) = 0;
        *(undefined4 *)(lVar9 + 0x4a3c) = 0x7f7fffff;
        *(undefined4 *)(lVar9 + 0x4a40) = uVar8;
        *(undefined8 *)(lVar9 + 0x4a48) = 0;
        *(undefined8 *)(lVar9 + 0x4a50) = 0;
      }
      else if (local_1864 <= fVar25) {
        local_1864 = fVar25;
      }
      FUN_1e5dcdc65b0(&local_62a8,0x10,"##Combo_%02d",local_17b8);
      uVar10 = 0xffffffff;
      pbVar3 = local_62a7;
      while (local_62a8 != 0) {
        if (((local_62a8 == 0x23) && (*pbVar3 == 0x23)) && (pbVar3[1] == 0x23)) {
          uVar10 = 0xffffffff;
        }
        uVar10 = uVar10 >> 8 ^
                 *(uint *)(&DAT_1e5dd256440 +
                          ((ulonglong)(uVar10 & 0xff) ^ (ulonglong)local_62a8) * 4);
        local_62a8 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      }
      lVar9 = FUN_1e5dcdcdf30(~uVar10);
      fVar17 = DAT_1e5dd2faa50;
      if ((lVar9 != 0) && (*(char *)(lVar9 + 0xb7) != '\0')) {
        local_res8 = 0;
        lVar11 = lVar9;
        FUN_1e5dcdce7d0(lVar9,&local_res20,&local_res8);
        FUN_1e5dcdce920(&local_res20,lVar11,&local_res8);
        FUN_1e5dcdce590(&local_62c8,lVar9,&local_res20);
        *(undefined4 *)(lVar9 + 0xd4) = 3;
        FUN_1e5dcdd8b20(&local_62d8);
        local_res8 = CONCAT44(fVar4,fVar19);
        FUN_1e5dcdd87e0(&local_res20,&local_res8,&local_62c8);
        lVar9 = DAT_1e5dd3ea8c8;
        *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 1;
        *(float *)(lVar9 + 0x4a08) = local_res20 + 0.0;
        fVar17 = DAT_1e5dd2faa50;
        *(float *)(lVar9 + 0x4a0c) = DAT_1e5dd2faa50 * 3.0 + local_res24;
        *(undefined8 *)(lVar9 + 0x4a10) = 0;
        *(undefined4 *)(lVar9 + 0x49fc) = 1;
      }
      local_res8 = CONCAT44(fVar17 * 4.0,fVar17 * 3.0);
      FUN_1e5dcdc7ac0(2,&local_res8);
      FUN_1e5dcdc7a40(9,DAT_1e5dd2faa50 * 3.0);
      FUN_1e5dcdc7a40(10,0x3f800000);
      local_62d8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a84);
      uStack_62d4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a88);
      uStack_62d0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
      fStack_62cc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar8 = FUN_1e5dcdc7170(&local_62d8);
      FUN_1e5dcdc77f0(8,uVar8);
      cVar5 = FUN_1e5dcdd0520(&local_62a8,0,0x4000147);
      FUN_1e5dcdc7b50(3);
      FUN_1e5dcdc79e0(1);
      if (cVar5 != '\0') {
        uVar13 = 1;
        goto LAB_1e5dce0daed;
      }
      FUN_1e5dcdd8650();
    }
    else {
      local_18a0 = 0;
    }
  }
  uVar13 = 0;
LAB_1e5dce0daed:
  FUN_1e5dcddf5d0(local_6298);
  return uVar13;
}

