/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce988f0
 * RVA: 0x2988F0
 * Ghidra symbol: FUN_1e5dce988f0
 * Signature: undefined FUN_1e5dce988f0(void)
 */

void FUN_1e5dce988f0(char *param_1)

{
  longlong lVar1;
  char *pcVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  float fVar12;
  float local_res8;
  float local_resc;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  lVar9 = DAT_1e5dd3ea8c8;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    param_1 = *(char **)param_1;
  }
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar9 = *(longlong *)(lVar9 + 0x4048);
  uVar7 = FUN_1e5dcdc9e60(lVar9,param_1);
  local_68 = *(float *)(lVar9 + 0x100);
  lVar1 = *(longlong *)(lVar9 + 0x298);
  fStack_64 = *(float *)(lVar9 + 0x104);
  fStack_60 = (local_68 + *(float *)(lVar9 + 0x28)) - DAT_1e5dd2faa50 * 22.0;
  pcVar10 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar10 != '\0') {
      pcVar11 = pcVar10 + 1;
      if (((*pcVar10 == '#') && (*pcVar11 == '#')) ||
         (pcVar10 = pcVar11, pcVar11 == &DAT_ffffffffffffffff)) break;
    }
  }
  fStack_5c = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  if (param_1 != pcVar10) {
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,param_1,pcVar10,0);
    fStack_5c = local_resc;
  }
  fStack_5c = fStack_64 + fStack_5c;
  FUN_1e5dcdd66b0(&local_68,uVar7,0,0);
  fVar6 = fStack_5c;
  fVar5 = fStack_64;
  fVar4 = local_68;
  local_resc = fStack_5c - fStack_64;
  local_res8 = fStack_60 - local_68;
  FUN_1e5dcdd6540(&local_res8,0xbf800000);
  pcVar10 = param_1;
  do {
    pcVar11 = pcVar10;
    if ((pcVar11 == &DAT_ffffffffffffffff) || (*pcVar11 == '\0')) break;
    pcVar10 = pcVar11 + 1;
  } while ((*pcVar11 != '#') || (*pcVar10 != '#'));
  local_68 = *(float *)(DAT_1e5dd3ea8c8 + 0x39e4);
  fStack_64 = *(float *)(DAT_1e5dd3ea8c8 + 0x39e8);
  fStack_60 = *(float *)(DAT_1e5dd3ea8c8 + 0x39ec);
  fStack_5c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  lVar9 = DAT_1e5dd3ea8c8;
  uVar8 = FUN_1e5dcdc7170(&local_68);
  pcVar10 = param_1;
  do {
    pcVar2 = pcVar10;
    if ((pcVar2 == &DAT_ffffffffffffffff) || (*pcVar2 == '\0')) break;
    pcVar10 = pcVar2 + 1;
  } while ((*pcVar2 != '#') || (*pcVar10 != '#'));
  fVar12 = *(float *)(lVar9 + 0x3d80);
  if (param_1 != pcVar2) {
    FUN_1e5dcdff070(*(undefined8 *)(lVar9 + 0x3d78),&local_res8,*(float *)(lVar9 + 0x3d80),
                    0x7f7fffff,0xbf800000,param_1,pcVar2,0);
    fVar12 = local_resc;
  }
  local_res8 = fVar4;
  local_resc = (fVar5 + fVar6) * 0.5 - fVar12 * 0.5;
  if ((uVar8 & 0xff000000) != 0) {
    if (pcVar11 == (char *)0x0) {
      lVar9 = -1;
      do {
        lVar3 = lVar9 + 1;
        lVar9 = lVar9 + 1;
      } while (param_1[lVar3] != '\0');
      pcVar11 = param_1 + lVar9;
    }
    if (param_1 != pcVar11) {
      local_68 = *(float *)(lVar1 + 0x88);
      fStack_64 = *(float *)(lVar1 + 0x8c);
      fStack_60 = *(float *)(lVar1 + 0x90);
      fStack_5c = *(float *)(lVar1 + 0x94);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar1 + 0x38) + 8),lVar1,
                      *(undefined4 *)(*(longlong *)(lVar1 + 0x38) + 0x10),&local_res8,uVar8,
                      &local_68,param_1,pcVar11,0,0);
    }
  }
  return;
}

