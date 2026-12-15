/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1d3c0
 * RVA: 0x21D3C0
 * Ghidra symbol: FUN_1e5dce1d3c0
 * Signature: undefined FUN_1e5dce1d3c0(void)
 */

ulonglong FUN_1e5dce1d3c0(char *param_1,char param_2,ulonglong param_3,float *param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  char local_res10;
  char *in_stack_ffffffffffffff00;
  char local_d8;
  undefined1 local_d7 [3];
  uint local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  lVar5 = DAT_1e5dd3ea8c8;
  uVar9 = (uint)param_3;
  uVar11 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar11 + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar5 + 0x4048);
  if (*(char *)(lVar2 + 0xbb) != '\0') {
LAB_1e5dce1da77:
    return uVar11 & 0xffffffffffffff00;
  }
  iVar7 = FUN_1e5dcdc9e60(lVar2,param_1);
  pcVar14 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar14 != '\0') {
      pcVar15 = pcVar14 + 1;
      if (((*pcVar14 == '#') && (*pcVar15 == '#')) ||
         (pcVar14 = pcVar15, pcVar15 == &DAT_ffffffffffffffff)) break;
    }
  }
  if (param_1 == pcVar14) {
    fVar18 = 0.0;
    fVar22 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  else {
    in_stack_ffffffffffffff00 = param_1;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_d0,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,param_1,pcVar14,0);
    fVar18 = (float)(int)(local_d0 + 0.99999);
    fVar22 = local_cc;
  }
  fVar17 = param_4[1];
  if (param_4[1] == 0.0) {
    fVar17 = fVar22;
  }
  fVar19 = *param_4;
  if (*param_4 == 0.0) {
    fVar19 = fVar18;
  }
  fVar21 = *(float *)(lVar2 + 0x104) + *(float *)(lVar2 + 0x138);
  fVar20 = *(float *)(lVar2 + 0x100);
  local_d0 = fVar19;
  local_cc = fVar17;
  FUN_1e5dcdd6540(&local_d0,0);
  if ((param_3 & 2) == 0) {
    pfVar10 = (float *)(lVar2 + 0x220);
  }
  else {
    fVar20 = *(float *)(lVar2 + 0x228);
    pfVar10 = (float *)(lVar2 + 0x230);
  }
  if (((*param_4 == 0.0) || ((uVar9 >> 0x18 & 1) != 0)) &&
     (fVar19 = fVar18, fVar18 <= *pfVar10 - fVar20)) {
    fVar19 = *pfVar10 - fVar20;
  }
  local_bc = fVar21 + fVar17;
  local_c0 = fVar19 + fVar20;
  local_c8 = fVar20;
  local_c4 = fVar21;
  if ((uVar9 >> 0x1a & 1) == 0) {
    if ((param_3 & 2) == 0) {
      fVar18 = *(float *)(lVar5 + 0x393c);
    }
    else {
      fVar18 = 0.0;
    }
    local_c8 = fVar20 - (float)(int)(fVar18 * 0.5);
    fVar17 = (float)(int)(*(float *)(lVar5 + 0x3940) * 0.5);
    local_c0 = (fVar18 - (float)(int)(fVar18 * 0.5)) + local_c0;
    local_c4 = fVar21 - fVar17;
    local_bc = (*(float *)(lVar5 + 0x3940) - fVar17) + local_bc;
  }
  uVar8 = *(undefined4 *)(lVar2 + 0x238);
  uVar1 = *(undefined4 *)(lVar2 + 0x240);
  local_d4 = uVar9 & 8;
  if ((param_3 & 2) == 0) {
    uVar11 = FUN_1e5dcdd66b0(&local_c8,iVar7,0,-((param_3 & 8) != 0) & 4);
  }
  else {
    *(undefined4 *)(lVar2 + 0x238) = *(undefined4 *)(lVar2 + 0x228);
    *(undefined4 *)(lVar2 + 0x240) = *(undefined4 *)(lVar2 + 0x230);
    uVar11 = FUN_1e5dcdd66b0(&local_c8,iVar7,0,-((param_3 & 8) != 0) & 4);
    *(undefined4 *)(lVar2 + 0x238) = uVar8;
    *(undefined4 *)(lVar2 + 0x240) = uVar1;
  }
  if ((char)uVar11 == '\0') goto LAB_1e5dce1da77;
  local_d0 = (float)(*(uint *)(lVar5 + 0x4990) & 4);
  if (((param_3 & 8) != 0) && (local_d0 == 0.0)) {
    FUN_1e5dcdd3240(1);
  }
  if ((param_3 & 2) != 0) {
    if (*(longlong *)(lVar2 + 0x1a8) == 0) {
      if (*(longlong *)(lVar5 + 0x4de8) != 0) {
        FUN_1e5dce06940();
      }
    }
    else {
      FUN_1e5dce077f0();
    }
  }
  uVar13 = (uint)(param_3 >> 3) & 0x20000;
  uVar3 = uVar13 | 0x100000;
  if ((uVar9 >> 0x1b & 1) == 0) {
    uVar3 = uVar13;
  }
  uVar13 = uVar3 | 0x10;
  if ((uVar9 >> 0x16 & 1) == 0) {
    uVar13 = uVar3;
  }
  uVar3 = uVar13 | 0x80;
  if ((uVar9 >> 0x17 & 1) == 0) {
    uVar3 = uVar13;
  }
  uVar13 = uVar3 | 0x120;
  if ((param_3 & 4) == 0) {
    uVar13 = uVar3;
  }
  if (((param_3 & 0x10) != 0) || ((*(uint *)(lVar5 + 0x49bc) & 0x200) != 0)) {
    uVar13 = uVar13 | 0x1000;
  }
  bVar6 = FUN_1e5dce08a90(&local_c8,iVar7,&local_d8,local_d7,uVar13);
  fVar19 = local_bc;
  fVar17 = local_c4;
  fVar18 = local_c8;
  lVar12 = DAT_1e5dd3ea8c8;
  if (((((uVar9 >> 0x15 & 1) == 0) || (*(int *)(lVar5 + 0x4b38) == 0)) ||
      (*(int *)(lVar5 + 0x4b3c) != *(int *)(lVar5 + 0x498c))) || (*(int *)(lVar5 + 0x4b38) != iVar7)
     ) {
    local_res10 = param_2;
    if ((bVar6 == 0) && ((local_d8 == '\0' || ((uVar9 >> 0x19 & 1) == 0)))) goto LAB_1e5dce1d89a;
  }
  else {
    bVar6 = 1;
    local_res10 = '\x01';
  }
  if (((*(char *)(lVar5 + 0x4b63) == '\0') && (*(longlong *)(lVar5 + 0x4b18) == lVar2)) &&
     (*(int *)(lVar5 + 0x4b50) == *(int *)(lVar2 + 0x158))) {
    local_b8 = local_c8 - *(float *)(lVar2 + 0x110);
    fStack_b4 = local_c4 - *(float *)(lVar2 + 0x114);
    fStack_b0 = local_c0 - *(float *)(lVar2 + 0x110);
    fStack_ac = local_bc - *(float *)(lVar2 + 0x114);
    FUN_1e5dcdd8f00(iVar7,*(int *)(lVar2 + 0x158),*(undefined4 *)(lVar5 + 0x498c),&local_b8);
    *(undefined1 *)(lVar5 + 0x4b62) = 1;
  }
  if ((bVar6 != 0) && (*(short *)(lVar12 + 0x5e62) < 1)) {
    if ((*(int *)(lVar12 + 0x40a8) == iVar7) || (*(int *)(lVar12 + 0x40a8) == 0)) {
      *(undefined2 *)(lVar12 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar12 + 0x49c0) = *(uint *)(lVar12 + 0x49c0) | 4;
  }
  if (local_res10 != param_2) {
    *(uint *)(lVar5 + 0x49c0) = *(uint *)(lVar5 + 0x49c0) | 8;
  }
LAB_1e5dce1d89a:
  if ((param_3 & 2) != 0) {
    if (*(longlong *)(lVar2 + 0x1a8) == 0) {
      if (*(longlong *)(lVar5 + 0x4de8) != 0) {
        FUN_1e5dce06a10();
        lVar12 = DAT_1e5dd3ea8c8;
      }
    }
    else {
      FUN_1e5dce078b0();
      lVar12 = DAT_1e5dd3ea8c8;
    }
  }
  if (local_d8 != '\0') {
    local_b8 = *(float *)(lVar12 + 0x39e4);
    fStack_b4 = *(float *)(lVar12 + 0x39e8);
    fStack_b0 = *(float *)(lVar12 + 0x39ec);
    fStack_ac = *(float *)(lVar12 + 0x39f0) * *(float *)(lVar12 + 0x38f0) * 0.04;
    uVar8 = FUN_1e5dcdc7170(&local_b8);
    FUN_1e5dcdf9fb0(*(undefined8 *)(lVar2 + 0x298),&local_c8,&local_c0,uVar8,0,
                    (ulonglong)in_stack_ffffffffffffff00 & 0xffffffff00000000);
    lVar12 = DAT_1e5dd3ea8c8;
  }
  lVar16 = *(longlong *)(lVar2 + 0x298);
  pcVar14 = param_1;
  do {
    pcVar15 = pcVar14;
    if ((pcVar15 == &DAT_ffffffffffffffff) || (*pcVar15 == '\0')) break;
    pcVar14 = pcVar15 + 1;
  } while ((*pcVar15 != '#') || (*pcVar14 != '#'));
  if (local_res10 == '\0') {
    if (local_d8 == '\0') {
      local_b8 = *(float *)(lVar12 + 0x39f4);
      fStack_b4 = *(float *)(lVar12 + 0x39f8);
      fStack_b0 = *(float *)(lVar12 + 0x39fc);
      fStack_ac = *(float *)(lVar12 + 0x3a00);
    }
    else {
      local_b8 = *(float *)(lVar12 + 0x39e4);
      fStack_b4 = *(float *)(lVar12 + 0x39e8);
      fStack_b0 = *(float *)(lVar12 + 0x39ec);
      fStack_ac = *(float *)(lVar12 + 0x39f0);
    }
  }
  else {
    local_b8 = *(float *)(lVar12 + 0x39d4);
    fStack_b4 = *(float *)(lVar12 + 0x39d8);
    fStack_b0 = *(float *)(lVar12 + 0x39dc);
    fStack_ac = *(float *)(lVar12 + 0x39e0);
  }
  fStack_ac = fStack_ac * *(float *)(lVar12 + 0x38f0);
  uVar9 = FUN_1e5dcdc7170(&local_b8);
  local_c8 = fVar18 + 8.0;
  local_c4 = (fVar19 + fVar17) * 0.5 - fVar22 * 0.5;
  if ((uVar9 & 0xff000000) != 0) {
    if (pcVar15 == (char *)0x0) {
      lVar12 = -1;
      do {
        lVar4 = lVar12 + 1;
        lVar12 = lVar12 + 1;
      } while (param_1[lVar4] != '\0');
      pcVar15 = param_1 + lVar12;
    }
    if (param_1 != pcVar15) {
      local_b8 = *(float *)(lVar16 + 0x88);
      fStack_b4 = *(float *)(lVar16 + 0x8c);
      fStack_b0 = *(float *)(lVar16 + 0x90);
      fStack_ac = *(float *)(lVar16 + 0x94);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar16 + 0x38) + 8),lVar16,
                      *(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x10),&local_c8,uVar9,&local_b8
                      ,param_1,pcVar15,0,0);
    }
  }
  if ((((bVar6 != 0) && ((*(uint *)(lVar2 + 0x14) & 0x4000000) != 0)) && ((param_3 & 1) == 0)) &&
     ((*(byte *)(lVar5 + 0x49bc) & 0x20) == 0)) {
    FUN_1e5dcdd8370();
  }
  if ((local_d4 != 0) && (local_d0 == 0.0)) {
    FUN_1e5dcdd32f0();
  }
  return (ulonglong)bVar6;
}

