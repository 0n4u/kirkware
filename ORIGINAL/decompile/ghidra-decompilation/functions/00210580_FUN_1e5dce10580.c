/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce10580
 * RVA: 0x210580
 * Ghidra symbol: FUN_1e5dce10580
 * Signature: undefined FUN_1e5dce10580(void)
 */

ulonglong FUN_1e5dce10580(char *param_1,int param_2,ushort *param_3,undefined4 param_4,
                         short *param_5,ushort *param_6,undefined *param_7,uint param_8)

{
  char *pcVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  short sVar13;
  char *pcVar14;
  ushort uVar15;
  uint uVar16;
  undefined8 uVar17;
  longlong lVar18;
  bool bVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined8 in_stack_fffffffffffffee8;
  float local_f8;
  float local_f4;
  longlong local_f0;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 local_c8 [144];
  
  lVar6 = DAT_1e5dd3ea8c8;
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar11 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar11 + 0xb8) = 1;
  lVar18 = *(longlong *)(lVar6 + 0x4048);
  if (*(char *)(lVar18 + 0xbb) != '\0') {
LAB_1e5dce10e8f:
    return uVar11 & 0xffffffffffffff00;
  }
  local_f0 = lVar18;
  iVar9 = FUN_1e5dcdc9e60(lVar18,param_1);
  local_e0 = (float)FUN_1e5dcdd6d20();
  pcVar14 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar14 != '\0') {
      pcVar1 = pcVar14 + 1;
      if (((*pcVar14 == '#') && (*pcVar1 == '#')) ||
         (pcVar14 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  uVar23 = 0x7f7fffff;
  if (param_1 == pcVar14) {
    fVar24 = 0.0;
    local_f4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  else {
    uVar22 = CONCAT44(uVar20,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_f8,DAT_1e5dd3ea8c8,0x7f7fffff,
                    uVar22,param_1,pcVar14,0);
    uVar20 = (undefined4)((ulonglong)uVar22 >> 0x20);
    fVar24 = (float)(int)(local_f8 + 0.99999);
  }
  local_e8 = *(float *)(lVar18 + 0x100);
  fVar21 = *(float *)(lVar6 + 0x3930);
  local_e0 = local_e8 + local_e0;
  fStack_dc = fVar21 + fVar21 + local_f4 + *(float *)(lVar18 + 0x104);
  fStack_e4 = *(float *)(lVar18 + 0x104);
  if (fVar24 <= 0.0) {
    fStack_d0 = 0.0;
  }
  else {
    fStack_d0 = fVar24 + *(float *)(lVar6 + 0x3944);
  }
  fStack_cc = fStack_dc + 0.0;
  fStack_d0 = local_e0 + fStack_d0;
  local_f4 = fStack_cc - fStack_e4;
  local_f8 = fStack_d0 - local_e8;
  local_d8 = local_e8;
  fStack_d4 = fStack_e4;
  FUN_1e5dcdd6540(&local_f8,fVar21);
  uVar11 = FUN_1e5dcdd66b0(&local_d8,iVar9,&local_e8,0x400);
  if ((char)uVar11 == '\0') goto LAB_1e5dce10e8f;
  if (param_7 == (undefined *)0x0) {
    param_7 = (&PTR_DAT_1e5dd25aae0)[(longlong)param_2 * 4];
  }
  bVar7 = FUN_1e5dcdca670(&local_e8,iVar9,*(undefined4 *)(lVar6 + 0x49bc));
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == iVar9) && (*(int *)(DAT_1e5dd3ea8c8 + 0x5de8) == iVar9)
     ) goto LAB_1e5dce10951;
  bVar4 = false;
  uVar16 = *(uint *)(lVar6 + 0x49c0) & 0x100;
  lVar18 = DAT_1e5dd3ea8c8;
  if ((bVar7 == 0) || (cVar8 = FUN_1e5dcdd44b0(0,iVar9,0), cVar8 == '\0')) {
    bVar3 = false;
    if (bVar7 != 0) goto LAB_1e5dce10808;
LAB_1e5dce1083c:
    bVar19 = false;
  }
  else {
    bVar3 = true;
LAB_1e5dce10808:
    if (*(short *)(lVar6 + 0x3872) != 2) goto LAB_1e5dce1083c;
    if (iVar9 == 0) {
      bVar19 = *(char *)(lVar18 + 0x47ac) == '\0';
LAB_1e5dce10836:
      if (!bVar19) goto LAB_1e5dce1083c;
    }
    else if (*(int *)(lVar18 + 0x47a4) != iVar9) {
      if (*(char *)(lVar18 + 0x47ac) != '\0') goto LAB_1e5dce1083c;
      bVar19 = *(int *)(lVar18 + 0x47a4) == -1;
      goto LAB_1e5dce10836;
    }
    bVar19 = true;
  }
  lVar12 = local_f0;
  if (((uVar16 != 0) || (bVar3)) || ((bVar19 || (*(int *)(lVar6 + 0x4b28) == iVar9)))) {
    bVar5 = true;
    if ((bVar3) || (bVar19)) {
      *(int *)(lVar18 + 0x47a8) = iVar9;
      *(int *)(lVar18 + 0x47a4) = iVar9;
      *(undefined2 *)(lVar18 + 0x47ac) = 0;
    }
    if ((uVar16 != 0) ||
       ((((bVar3 && (*(char *)(lVar6 + 0xe64) != '\0')) || (bVar19)) ||
        ((*(int *)(lVar6 + 0x4b28) == iVar9 && ((*(byte *)(lVar6 + 0x4b34) & 1) != 0)))))) {
      bVar4 = true;
    }
  }
  else {
    bVar5 = false;
  }
  if (((*(char *)(lVar6 + 0x5d) != '\0') && (!bVar4)) &&
     ((*(int *)(lVar6 + 0x40a8) == iVar9 && ((bVar7 != 0 && (*(char *)(lVar6 + 0x3886) != '\0'))))))
  {
    fVar21 = *(float *)(lVar6 + 0x6c) * 0.5;
    if (fVar21 < 0.0) {
      fVar21 = *(float *)(lVar18 + 0x6c);
    }
    if (*(float *)(lVar18 + 0x38c0) < fVar21 * fVar21) {
      *(int *)(lVar6 + 0x4b28) = iVar9;
      bVar4 = true;
      *(undefined4 *)(lVar6 + 0x4b34) = 1;
    }
  }
  if (bVar5) {
    if (bVar4) {
LAB_1e5dce10951:
      uVar11 = FUN_1e5dce121f0(&local_e8,iVar9,param_1,param_2,param_3,param_7,0,0);
      return uVar11;
    }
    FUN_1e5dcdca250(iVar9,local_f0);
    FUN_1e5dcdd8f90(iVar9,lVar12);
    FUN_1e5dcdd2b30(lVar12,0);
    lVar18 = DAT_1e5dd3ea8c8;
    *(undefined4 *)(lVar6 + 0x4980) = 3;
  }
  else if (bVar4) goto LAB_1e5dce10951;
  if (*(int *)(lVar6 + 0x40a8) == iVar9) {
    lVar12 = 0x1b4;
  }
  else {
    lVar12 = (ulonglong)bVar7 * 0x10 + 0x194;
  }
  pfVar2 = (float *)(lVar18 + 0x38f0 + lVar12);
  local_d8 = *pfVar2;
  fStack_d4 = pfVar2[1];
  fStack_d0 = pfVar2[2];
  fStack_cc = pfVar2[3] * *(float *)(lVar18 + 0x38f0);
  FUN_1e5dcdc8b00(&local_e8,iVar9,1);
  uVar10 = FUN_1e5dcdc7170(&local_d8);
  uVar22 = CONCAT44(uVar20,*(undefined4 *)(lVar6 + 0x3934));
  FUN_1e5dcdc8950(CONCAT44(fStack_e4,local_e8),CONCAT44(fStack_dc,local_e0),uVar10,1,uVar22);
  lVar18 = DAT_1e5dd3ea8c8;
  uVar20 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != iVar9) {
switchD_1e5dce10aa4_default:
    bVar7 = 0;
    goto LAB_1e5dce10dbd;
  }
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) == 1) {
    cVar8 = *(char *)(DAT_1e5dd3ea8c8 + 0xe50);
joined_r0x01e5dce10a60:
    if (cVar8 == '\0') {
      FUN_1e5dcdca250(0,0);
    }
  }
  else if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) - 2U < 2) &&
          (*(int *)(DAT_1e5dd3ea8c8 + 0x4b30) == iVar9)) {
    cVar8 = *(char *)(DAT_1e5dd3ea8c8 + 0x40b4);
    goto joined_r0x01e5dce10a60;
  }
  if ((*(int *)(lVar18 + 0x40a8) != iVar9) || ((*(byte *)(lVar18 + 0x49bc) & 0x80) != 0))
  goto switchD_1e5dce10aa4_default;
  switch(param_2) {
  case 0:
    param_8 = (uint)(char)(byte)*param_3;
    if (param_6 == (ushort *)0x0) {
      bVar7 = 0x7f;
    }
    else {
      bVar7 = (byte)*param_6;
    }
    if (param_5 == (short *)0x0) {
      cVar8 = -0x80;
    }
    else {
      cVar8 = (char)*param_5;
    }
    bVar7 = FUN_1e5dce1ec50(4,&param_8,param_4,(int)cVar8,CONCAT44(uVar20,(int)(char)bVar7),param_7)
    ;
    goto LAB_1e5dce10aee;
  case 1:
    param_8 = (uint)(byte)*param_3;
    if (param_6 == (ushort *)0x0) {
      bVar7 = 0xff;
    }
    else {
      bVar7 = (byte)*param_6;
    }
    if (param_5 == (short *)0x0) {
      cVar8 = '\0';
    }
    else {
      cVar8 = (char)*param_5;
    }
    bVar7 = FUN_1e5dce1ef90(5,&param_8,param_4,cVar8,CONCAT44(uVar20,(uint)bVar7),param_7);
LAB_1e5dce10aee:
    if (bVar7 != 0) {
      *(byte *)param_3 = (byte)param_8;
    }
    break;
  case 2:
    param_8 = (uint)(short)*param_3;
    if (param_6 == (ushort *)0x0) {
      uVar15 = 0x7fff;
    }
    else {
      uVar15 = *param_6;
    }
    if (param_5 == (short *)0x0) {
      sVar13 = -0x8000;
    }
    else {
      sVar13 = *param_5;
    }
    bVar7 = FUN_1e5dce1ec50(4,&param_8,param_4,(int)sVar13,CONCAT44(uVar20,(int)(short)uVar15),
                            param_7);
    goto LAB_1e5dce10b9d;
  case 3:
    param_8 = (uint)*param_3;
    if (param_6 == (ushort *)0x0) {
      uVar15 = 0xffff;
    }
    else {
      uVar15 = *param_6;
    }
    if (param_5 == (short *)0x0) {
      sVar13 = 0;
    }
    else {
      sVar13 = *param_5;
    }
    bVar7 = FUN_1e5dce1ef90(5,&param_8,param_4,sVar13,CONCAT44(uVar20,(uint)uVar15),param_7);
LAB_1e5dce10b9d:
    if (bVar7 != 0) {
      *param_3 = (ushort)param_8;
    }
    break;
  case 4:
    if (param_6 == (ushort *)0x0) {
      uVar23 = 0x7fffffff;
    }
    else {
      uVar23 = *(undefined4 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar10 = 0x80000000;
    }
    else {
      uVar10 = *(undefined4 *)param_5;
    }
    bVar7 = FUN_1e5dce1ec50(4,param_3,param_4,uVar10,CONCAT44(uVar20,uVar23),param_7);
    break;
  case 5:
    if (param_6 == (ushort *)0x0) {
      uVar23 = 0xffffffff;
    }
    else {
      uVar23 = *(undefined4 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)param_5;
    }
    bVar7 = FUN_1e5dce1ef90(5,param_3,param_4,uVar10,CONCAT44(uVar20,uVar23),param_7);
    break;
  case 6:
    if (param_6 == (ushort *)0x0) {
      uVar22 = 0x7fffffffffffffff;
    }
    else {
      uVar22 = *(undefined8 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar17 = 0x8000000000000000;
    }
    else {
      uVar17 = *(undefined8 *)param_5;
    }
    bVar7 = FUN_1e5dce1f2e0(6,param_3,param_4,uVar17,uVar22,param_7);
    break;
  case 7:
    if (param_6 == (ushort *)0x0) {
      uVar22 = 0xffffffffffffffff;
    }
    else {
      uVar22 = *(undefined8 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined8 *)param_5;
    }
    bVar7 = FUN_1e5dce1f630(7,param_3,param_4,uVar17,uVar22,param_7);
    break;
  case 8:
    if (param_6 != (ushort *)0x0) {
      uVar23 = *(undefined4 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar10 = 0xff7fffff;
    }
    else {
      uVar10 = *(undefined4 *)param_5;
    }
    bVar7 = FUN_1e5dce1f9a0(8,param_3,param_4,uVar10,CONCAT44(uVar20,uVar23),param_7);
    break;
  case 9:
    if (param_6 == (ushort *)0x0) {
      uVar20 = 0xffffffff;
      uVar23 = 0x7fefffff;
    }
    else {
      uVar20 = (undefined4)*(undefined8 *)param_6;
      uVar23 = (undefined4)((ulonglong)*(undefined8 *)param_6 >> 0x20);
    }
    if (param_5 == (short *)0x0) {
      uVar22 = 0xffefffffffffffff;
    }
    else {
      uVar22 = *(undefined8 *)param_5;
    }
    bVar7 = FUN_1e5dce1fd10(9,param_3,param_4,uVar22,CONCAT44(uVar23,uVar20),param_7);
    break;
  default:
    goto switchD_1e5dce10aa4_default;
  }
  if (bVar7 != 0) {
    FUN_1e5dcdca3b0(iVar9);
  }
LAB_1e5dce10dbd:
  iVar9 = FUN_1e5dce10150(local_c8,0x40,param_2,param_3,param_7);
  lVar18 = DAT_1e5dd3ea8c8;
  if (*(char *)(lVar6 + 0x5fb0) != '\0') {
    *(undefined **)(DAT_1e5dd3ea8c8 + 0x5fd0) = &DAT_1e5dd26bf6c;
    *(undefined1 **)(lVar18 + 0x5fd8) = &DAT_1e5dd26bfd4;
  }
  local_f8 = 0.5;
  local_f4 = 0.5;
  FUN_1e5dcdc86c0(&local_e8,&local_e0,local_c8,local_c8 + iVar9,0,&local_f8,0);
  if (0.0 < fVar24) {
    FUN_1e5dcdc7db0(CONCAT44(fStack_e4 + *(float *)(lVar6 + 0x3930),
                             local_e0 + *(float *)(lVar6 + 0x3944)),param_1,0,1);
  }
  return (ulonglong)bVar7;
}

