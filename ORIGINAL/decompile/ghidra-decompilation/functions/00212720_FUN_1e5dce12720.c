/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce12720
 * RVA: 0x212720
 * Ghidra symbol: FUN_1e5dce12720
 * Signature: undefined FUN_1e5dce12720(void)
 */

ulonglong FUN_1e5dce12720(char *param_1,undefined8 param_2,int *param_3,int *param_4,int *param_5,
                         undefined *param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_a8;
  undefined1 local_98 [112];
  
  lVar5 = DAT_1e5dd3ea8c8;
  uVar9 = 0;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  if (*(char *)(*(ulonglong *)(lVar5 + 0x4048) + 0xbb) != '\0') {
    return *(ulonglong *)(lVar5 + 0x4048) & 0xffffffffffffff00;
  }
  if (param_6 == (undefined *)0x0) {
    param_6 = &DAT_1e5dd264b58;
  }
  FUN_1e5dce10150(local_98,0x40,4,param_3,param_6);
  if (*(int *)(lVar5 + 0x40a8) == 0) {
    uVar9 = FUN_1e5dce121b0(4,param_6);
  }
  bVar8 = 0;
  if (param_4 == (int *)0x0) {
    local_a8 = 0;
    cVar7 = FUN_1e5dce150e0(param_1,0,local_98,0x40,&local_a8,uVar9 | 0x8000010,0,0);
    if (cVar7 == '\0') goto LAB_1e5dce12af1;
    bVar8 = FUN_1e5dce10230(local_98,4,param_3,param_6);
  }
  else {
    fVar16 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930) + *(float *)(DAT_1e5dd3ea8c8 + 0x3930) +
             *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    FUN_1e5dcdd6fa0();
    FUN_1e5dcdd3a50(param_1);
    fVar15 = fVar16 + *(float *)(lVar5 + 0x3944);
    fVar14 = (float)FUN_1e5dcdd6d20();
    lVar6 = DAT_1e5dd3ea8c8;
    *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) | 1;
    fVar14 = fVar14 - (fVar15 + fVar15);
    local_a8 = 0;
    fVar15 = 1.0;
    if (1.0 <= fVar14) {
      fVar15 = fVar14;
    }
    *(float *)(lVar6 + 0x49a0) = fVar15;
    cVar7 = FUN_1e5dce150e0(&DAT_1e5dd243c45,0,local_98,0x40,&local_a8,uVar9 | 0x8000010,0,0);
    if (cVar7 != '\0') {
      bVar8 = FUN_1e5dce10230(local_98,4,param_3,param_6);
    }
    uVar2 = *(undefined4 *)(lVar5 + 0x392c);
    uVar3 = *(undefined4 *)(lVar5 + 0x3930);
    *(undefined4 *)(lVar5 + 0x392c) = *(undefined4 *)(lVar5 + 0x3930);
    if ((uVar9 & 0x4000) != 0) {
      FUN_1e5dcdd3240(1);
    }
    FUN_1e5dcdd6870(0,*(undefined4 *)(lVar5 + 0x3944));
    local_a8 = CONCAT44(fVar16,fVar16);
    cVar7 = FUN_1e5dce09160(&DAT_1e5dd27037c,&local_a8,0x2400);
    iVar13 = -0x80000000;
    if (cVar7 != '\0') {
      if ((*(char *)(lVar5 + 0xe64) == '\0') || (piVar11 = param_5, param_5 == (int *)0x0)) {
        piVar11 = param_4;
      }
      iVar4 = *piVar11;
      iVar10 = *param_3;
      if (iVar4 < 1) {
        if ((-1 < iVar4) || (iVar10 <= iVar4 + 0x7fffffff)) goto LAB_1e5dce129a6;
        iVar10 = 0x7fffffff;
      }
      else if (iVar10 < iVar4 + -0x80000000) {
        iVar10 = -0x80000000;
      }
      else {
LAB_1e5dce129a6:
        iVar10 = iVar10 - iVar4;
      }
      *param_3 = iVar10;
      bVar8 = 1;
    }
    FUN_1e5dcdd6870(0,*(undefined4 *)(lVar5 + 0x3944));
    local_a8 = CONCAT44(fVar16,fVar16);
    cVar7 = FUN_1e5dce09160(&DAT_1e5dd270068,&local_a8,0x2400);
    if (cVar7 != '\0') {
      if ((*(char *)(lVar5 + 0xe64) == '\0') || (param_5 == (int *)0x0)) {
        param_5 = param_4;
      }
      iVar4 = *param_5;
      iVar10 = *param_3;
      if (iVar4 < 0) {
        if (-0x80000000 - iVar4 <= iVar10) {
LAB_1e5dce12a24:
          iVar13 = iVar10 + iVar4;
        }
      }
      else if ((iVar4 < 1) || (iVar13 = 0x7fffffff, iVar10 <= 0x7fffffff - iVar4))
      goto LAB_1e5dce12a24;
      *param_3 = iVar13;
      bVar8 = 1;
    }
    if ((uVar9 & 0x4000) != 0) {
      FUN_1e5dcdd32f0();
    }
    pcVar12 = param_1;
    if (param_1 != &DAT_ffffffffffffffff) {
      while (*pcVar12 != '\0') {
        pcVar1 = pcVar12 + 1;
        if (((*pcVar12 == '#') && (*pcVar1 == '#')) ||
           (pcVar12 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
      }
      if (param_1 != pcVar12) {
        FUN_1e5dcdd6870(0,*(undefined4 *)(lVar5 + 0x3944));
        FUN_1e5dce08010(param_1);
      }
    }
    lVar6 = DAT_1e5dd3ea8c8;
    *(undefined4 *)(lVar5 + 0x392c) = uVar2;
    *(undefined4 *)(lVar5 + 0x3930) = uVar3;
    piVar11 = (int *)(*(longlong *)(lVar6 + 0x4048) + 0xf0);
    *piVar11 = *piVar11 + -1;
    FUN_1e5dcdd70e0();
  }
  lVar6 = DAT_1e5dd3ea8c8;
  if ((bVar8 != 0) && (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(lVar5 + 0x49b8)) ||
       (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)) {
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar6 + 0x49c0) = *(uint *)(lVar6 + 0x49c0) | 4;
  }
LAB_1e5dce12af1:
  return (ulonglong)bVar8;
}

