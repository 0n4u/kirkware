/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7db0
 * RVA: 0x1C7DB0
 * Ghidra symbol: FUN_1e5dcdc7db0
 * Signature: undefined FUN_1e5dcdc7db0(void)
 */

void FUN_1e5dcdc7db0(undefined8 param_1,char *param_2,char *param_3,char param_4)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar14;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  lVar12 = -1;
  if (param_4 == '\0') {
    if (param_3 == (char *)0x0) {
      lVar4 = -1;
      do {
        lVar11 = lVar4 + 1;
        lVar4 = lVar4 + 1;
      } while (param_2[lVar11] != '\0');
      param_3 = param_2 + lVar4;
    }
  }
  else {
    pcVar8 = &DAT_ffffffffffffffff;
    if (param_3 != (char *)0x0) {
      pcVar8 = param_3;
    }
    param_3 = param_2;
    if (param_2 < pcVar8) {
      while (*param_3 != '\0') {
        pcVar5 = param_3 + 1;
        if (((*param_3 == '#') && (*pcVar5 == '#')) || (param_3 = pcVar5, pcVar8 <= pcVar5)) break;
      }
    }
  }
  if (param_2 == param_3) {
    return;
  }
  local_40 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  uStack_3c = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39e8);
  uStack_38 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
  lVar4 = *(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x298);
  fStack_34 = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  local_48 = param_1;
  uVar3 = FUN_1e5dcdc7170(&local_40);
  fVar13 = *(float *)(lVar2 + 0x3d80);
  lVar11 = *(longlong *)(lVar2 + 0x3d78);
  lVar10 = lVar2;
  if ((uVar3 & 0xff000000) != 0) {
    pcVar8 = param_3;
    if (param_3 == (char *)0x0) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (param_2[lVar7] != '\0');
      pcVar8 = param_2 + lVar7;
      if (param_2 == pcVar8) goto LAB_1e5dcdc7f0b;
    }
    if (lVar11 == 0) {
      lVar11 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
    }
    if (fVar13 == 0.0) {
      fVar13 = *(float *)(*(longlong *)(lVar4 + 0x38) + 0x10);
    }
    local_40 = *(undefined4 *)(lVar4 + 0x88);
    uStack_3c = *(undefined4 *)(lVar4 + 0x8c);
    uStack_38 = *(undefined4 *)(lVar4 + 0x90);
    fStack_34 = *(float *)(lVar4 + 0x94);
    FUN_1e5dcdff2d0(lVar11,lVar4,fVar13,&local_48,CONCAT44(uVar14,uVar3),&local_40,param_2,pcVar8,0,
                    0);
    lVar10 = DAT_1e5dd3ea8c8;
  }
LAB_1e5dcdc7f0b:
  if (*(char *)(lVar2 + 0x5fb0) != '\0') {
    lVar2 = *(longlong *)(lVar10 + 0x5fd0);
    lVar4 = *(longlong *)(lVar10 + 0x4048);
    lVar11 = *(longlong *)(lVar10 + 0x5fd8);
    *(undefined8 *)(lVar10 + 0x5fd8) = 0;
    *(undefined8 *)(lVar10 + 0x5fd0) = 0;
    if ((param_3 == (char *)0x0) && (param_3 = param_2, param_2 != &DAT_ffffffffffffffff)) {
      do {
        if ((*param_3 == '\0') || ((pcVar8 = param_3 + 1, *param_3 == '#' && (*pcVar8 == '#'))))
        break;
        param_3 = pcVar8;
      } while (pcVar8 != &DAT_ffffffffffffffff);
    }
    fVar13 = *(float *)(lVar10 + 0x5fe0);
    *(float *)(lVar10 + 0x5fe0) = local_48._4_4_;
    if (*(float *)(lVar10 + 0x3930) + fVar13 + 1.0 < local_48._4_4_) {
      FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
      *(undefined1 *)(lVar10 + 0x5fe4) = 1;
    }
    if (lVar2 != 0) {
      lVar7 = -1;
      do {
        pcVar8 = (char *)(lVar2 + 1 + lVar7);
        lVar7 = lVar7 + 1;
      } while (*pcVar8 != '\0');
      FUN_1e5dcddd5e0(&local_48,lVar2,lVar7 + lVar2);
    }
    iVar1 = *(int *)(lVar4 + 0x188);
    iVar6 = *(int *)(lVar10 + 0x5fe8);
    if (iVar1 < *(int *)(lVar10 + 0x5fe8)) {
      *(int *)(lVar10 + 0x5fe8) = iVar1;
      iVar6 = iVar1;
    }
    iVar1 = *(int *)(lVar4 + 0x188);
    while( true ) {
      pcVar5 = (char *)FUN_1e5dd16bb50(param_2,10,(longlong)param_3 - (longlong)param_2);
      pcVar8 = param_3;
      if (pcVar5 != (char *)0x0) {
        pcVar8 = pcVar5;
      }
      if ((param_2 == pcVar8) && (pcVar8 == param_3)) break;
      iVar9 = (iVar1 - iVar6) * 4;
      if (*(char *)(lVar10 + 0x5fe4) == '\0') {
        iVar9 = 1;
      }
      FUN_1e5dcddd5a0("%*s%.*s",iVar9,&DAT_1e5dd243c45,(int)pcVar8 - (int)param_2,param_2);
      *(undefined1 *)(lVar10 + 0x5fe4) = 0;
      if (*pcVar8 == '\n') {
        FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
        *(undefined1 *)(lVar10 + 0x5fe4) = 1;
      }
      if (pcVar8 == param_3) break;
      param_2 = pcVar8 + 1;
    }
    if (lVar11 != 0) {
      do {
        pcVar8 = (char *)(lVar11 + 1 + lVar12);
        lVar12 = lVar12 + 1;
      } while (*pcVar8 != '\0');
      FUN_1e5dcddd5e0(&local_48,lVar11,lVar12 + lVar11);
    }
  }
  return;
}

