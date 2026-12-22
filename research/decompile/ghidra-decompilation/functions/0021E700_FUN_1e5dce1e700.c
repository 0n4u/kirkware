/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1e700
 * RVA: 0x21E700
 * Ghidra symbol: FUN_1e5dce1e700
 * Signature: undefined FUN_1e5dce1e700(void)
 */

ulonglong FUN_1e5dce1e700(char *param_1,undefined8 param_2,char *param_3)

{
  char *pcVar1;
  int *piVar2;
  float fVar3;
  ushort uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined8 local_res10;
  
  lVar8 = DAT_1e5dd3ea8c8;
  uVar5 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar5 + 0xb8) = 1;
  lVar6 = *(longlong *)(lVar8 + 0x4048);
  if (*(char *)(lVar6 + 0xbb) != '\0') {
    return uVar5 & 0xffffffffffffff00;
  }
  fVar22 = *(float *)(lVar6 + 0x104);
  fVar3 = *(float *)(lVar6 + 0x100);
  pcVar15 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar15 != '\0') {
      pcVar1 = pcVar15 + 1;
      if (((*pcVar15 == '#') && (*pcVar1 == '#')) ||
         (pcVar15 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  local_res10 = param_2;
  if (param_1 == pcVar15) {
    fVar19 = 0.0;
    uVar21 = *(undefined4 *)(lVar8 + 0x3d80);
  }
  else {
    FUN_1e5dcdff070(*(undefined8 *)(lVar8 + 0x3d78),&local_res10,*(undefined4 *)(lVar8 + 0x3d80),
                    0x7f7fffff,0xbf800000,param_1,pcVar15,0);
    fVar19 = (float)(int)((float)local_res10 + 0.99999);
    uVar21 = local_res10._4_4_;
  }
  cVar10 = FUN_1e5dce1db90();
  if (cVar10 != '\0') {
    piVar2 = (int *)(lVar8 + 0x4ab0);
    uVar16 = *(uint *)(lVar8 + 0x4990) | 0x100;
    *(uint *)(lVar8 + 0x4990) = uVar16;
    iVar12 = *(int *)(lVar8 + 0x4ab4);
    if (*piVar2 == iVar12) {
      iVar14 = *piVar2 + 1;
      if (iVar12 == 0) {
        iVar12 = 8;
      }
      else {
        iVar12 = iVar12 / 2 + iVar12;
      }
      if (iVar14 < iVar12) {
        iVar14 = iVar12;
      }
      FUN_1e5dcddfd30(piVar2,iVar14);
    }
    *(uint *)(*(longlong *)(lVar8 + 0x4ab8) + (longlong)*piVar2 * 4) = uVar16;
    *piVar2 = *piVar2 + 1;
  }
  FUN_1e5dcdd3a50(param_1);
  lVar9 = DAT_1e5dd3ea8c8;
  if (*(int *)(lVar6 + 0x1b4) == 0) {
    fVar22 = *(float *)(lVar6 + 0x138);
    fVar3 = *(float *)(lVar6 + 0x104);
    fVar18 = (float)(int)(*(float *)(lVar8 + 0x393c) * 0.5) + *(float *)(lVar6 + 0x100);
    *(float *)(lVar6 + 0x100) = fVar18;
    uVar4 = *(ushort *)(lVar6 + 0x178);
    local_res10 = CONCAT44(*(undefined4 *)(lVar8 + 0x3940),
                           *(float *)(lVar8 + 0x393c) + *(float *)(lVar8 + 0x393c));
    FUN_1e5dcdc7ac0(0xe,&local_res10);
    local_res10 = (ulonglong)(uint)fVar19;
    bVar11 = FUN_1e5dce1d3c0(&DAT_1e5dd243c45,0,0xa800000,&local_res10);
    FUN_1e5dcdc7b50(1);
    if ((*(uint *)(lVar8 + 0x49c0) & 0x200) != 0) {
      FUN_1e5dcdc7db0(CONCAT44(fVar22 + fVar3,(float)uVar4 + fVar18),param_1,0,1);
    }
    *(float *)(lVar6 + 0x100) =
         *(float *)(lVar6 + 0x100) - (float)(int)(*(float *)(lVar8 + 0x393c) * 0.5);
  }
  else {
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      fVar19 = 0.0;
    }
    else {
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res10,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,param_3,0,0);
      fVar19 = (float)(int)((float)local_res10 + 0.99999);
    }
    fVar18 = (float)(int)(*(float *)(lVar8 + 0x3d80) * 1.2);
    fVar17 = (float)FUN_1e5dce1dac0(lVar6 + 0x16c);
    lVar7 = *(longlong *)(lVar9 + 0x4048);
    if ((*(longlong *)(lVar7 + 0x1a8) != 0) || (lVar13 = 0x250, *(longlong *)(lVar9 + 0x4de8) != 0))
    {
      lVar13 = 0x220;
    }
    local_res10 = CONCAT44(uVar21,fVar17);
    fVar17 = (*(float *)(lVar13 + lVar7) - *(float *)(lVar7 + 0x100)) - fVar17;
    fVar20 = 0.0;
    if (0.0 <= fVar17) {
      fVar20 = fVar17;
    }
    bVar11 = FUN_1e5dce1d3c0(&DAT_1e5dd243c45,0,0xb800000,&local_res10,fVar18);
    if ((*(uint *)(lVar8 + 0x49c0) & 0x200) != 0) {
      fVar22 = fVar22 + 0.0;
      FUN_1e5dcdc7db0(CONCAT44(fVar22,(float)*(ushort *)(lVar6 + 0x178) + fVar3),param_1,0,1);
      if (0.0 < fVar19) {
        FUN_1e5dcdc7920(1,lVar8 + 0x39f4);
        FUN_1e5dcdc7db0(CONCAT44(fVar22,(float)*(ushort *)(lVar6 + 0x17a) + fVar20 + fVar3),param_3,
                        0,0);
        FUN_1e5dcdc79e0(1);
      }
    }
  }
  lVar6 = DAT_1e5dd3ea8c8;
  piVar2 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar2 = *piVar2 + -1;
  if (cVar10 != '\0') {
    iVar12 = *(int *)(lVar6 + 0x4ab0);
    *(int *)(lVar6 + 0x4ab0) = iVar12 + -1;
    *(undefined4 *)(lVar6 + 0x4990) =
         *(undefined4 *)(*(longlong *)(lVar6 + 0x4ab8) + -8 + (longlong)iVar12 * 4);
  }
  return (ulonglong)bVar11;
}

