/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce639a0
 * RVA: 0x2639A0
 * Ghidra symbol: FUN_1e5dce639a0
 * Signature: undefined FUN_1e5dce639a0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce639a0(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined8 local_res8;
  
  if (DAT_1e5dd769ed4._6_1_ == '\0') {
    DAT_1e5dd769ed4._7_1_ = 1;
    return;
  }
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar6 = *(float *)(lVar1 + 0x84);
  fVar10 = *(float *)(lVar1 + 0x2c);
  fVar11 = *(float *)(lVar1 + 0x28);
  local_res8 = param_1;
  fVar4 = (float)FUN_1e5dd0d37f0((fVar10 + *(float *)(lVar1 + 0x88)) / DAT_1e5dd76a224);
  fVar5 = (float)FUN_1e5dd0d37f0(fVar6 / _DAT_1e5dd76a220);
  uVar8 = FUN_1e5dd0d37f0((fVar11 + fVar6) / _DAT_1e5dd76a220);
  uVar9 = FUN_1e5dce576d0(uVar8,&local_res8,&DAT_1e5dd769eb0);
  fVar6 = (float)FUN_1e5dce63720(uVar9,&local_res8);
  fVar7 = (float)FUN_1e5dd0d37f0();
  lVar1 = DAT_1e5dd3ea8c8;
  iVar3 = (int)local_res8;
  if (iVar3 < (int)fVar7 + 1) {
    lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    fVar7 = (float)(iVar3 + -1) * DAT_1e5dd76a224;
    *(undefined4 *)(lVar2 + 0xa0) = 0;
    *(undefined4 *)(lVar2 + 0xa8) = 0;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(lVar2 + 0x98) = fVar7;
  }
  if ((int)fVar4 + -4 < iVar3) {
    lVar2 = *(longlong *)(lVar1 + 0x4048);
    fVar4 = (float)(iVar3 + 4) * DAT_1e5dd76a224;
    *(undefined4 *)(lVar2 + 0xa0) = 0;
    *(undefined4 *)(lVar2 + 0xa8) = 0;
    fVar4 = fVar4 - fVar10;
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    *(float *)(lVar2 + 0x98) = fVar4;
  }
  if (fVar6 + DAT_1e5dd769ee0 < (float)((int)fVar5 + 4)) {
    lVar2 = *(longlong *)(lVar1 + 0x4048);
    fVar10 = (fVar6 + DAT_1e5dd769ee0) - 4.0;
    *(undefined4 *)(lVar2 + 0x9c) = 0;
    if (fVar10 <= 0.0) {
      fVar10 = 0.0;
    }
    *(undefined4 *)(lVar2 + 0xa4) = 0;
    *(float *)(lVar2 + 0x94) = fVar10;
  }
  fVar6 = fVar6 + DAT_1e5dd769ee0;
  if ((float)((int)(float)uVar8 + -4) < fVar6) {
    lVar1 = *(longlong *)(lVar1 + 0x4048);
    *(undefined4 *)(lVar1 + 0x9c) = 0;
    fVar11 = (fVar6 + 4.0) - fVar11;
    *(undefined4 *)(lVar1 + 0xa4) = 0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    *(float *)(lVar1 + 0x94) = fVar11;
  }
  return;
}

