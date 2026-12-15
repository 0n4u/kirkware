/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce9d610
 * RVA: 0x29D610
 * Ghidra symbol: FUN_1e5dce9d610
 * Signature: undefined FUN_1e5dce9d610(void)
 */

float FUN_1e5dce9d610(undefined8 param_1)

{
  char *pcVar1;
  longlong lVar2;
  float fVar3;
  char *pcVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  char *pcVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_res8;
  float local_res10 [2];
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar5 = 0;
  fVar12 = 0.0;
  uVar7 = uVar5;
  lVar9 = DAT_1e5dd3d5f30;
  local_res8 = param_1;
  if ((DAT_1e5dd3d5f38 - DAT_1e5dd3d5f30 >> 3) * 0x4ec4ec4ec4ec4ec5 != 0) {
    do {
      pcVar8 = (char *)(uVar5 + lVar9);
      if (0xf < *(ulonglong *)(uVar5 + 0x18 + lVar9)) {
        pcVar8 = *(char **)pcVar8;
      }
      pcVar4 = pcVar8;
      if (pcVar8 != &DAT_ffffffffffffffff) {
        while (*pcVar4 != '\0') {
          pcVar1 = pcVar4 + 1;
          if (((*pcVar4 == '#') && (*pcVar1 == '#')) ||
             (pcVar4 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
        }
      }
      if (pcVar8 == pcVar4) {
        fVar11 = 0.0;
      }
      else {
        FUN_1e5dcdff070(*(undefined8 *)(lVar2 + 0x3d78),&local_res8,*(undefined4 *)(lVar2 + 0x3d80),
                        0x7f7fffff,0xbf800000,pcVar8,pcVar4,0);
        fVar11 = (float)(int)((float)local_res8 + 0.99999);
        local_res8 = CONCAT44(local_res8._4_4_,fVar11);
        lVar9 = DAT_1e5dd3d5f30;
      }
      pcVar8 = (char *)(lVar9 + 0x20 + uVar5);
      if (0xf < *(ulonglong *)(pcVar8 + 0x18)) {
        pcVar8 = *(char **)pcVar8;
      }
      pcVar4 = pcVar8;
      if (pcVar8 == &DAT_ffffffffffffffff) {
LAB_1e5dce9d7e3:
        fVar10 = 0.0;
      }
      else {
        do {
          if ((*pcVar4 == '\0') || ((pcVar1 = pcVar4 + 1, *pcVar4 == '#' && (*pcVar1 == '#'))))
          break;
          pcVar4 = pcVar1;
        } while (pcVar1 != &DAT_ffffffffffffffff);
        if (pcVar8 == pcVar4) goto LAB_1e5dce9d7e3;
        FUN_1e5dcdff070(*(undefined8 *)(lVar2 + 0x3d78),local_res10,*(undefined4 *)(lVar2 + 0x3d80),
                        0x7f7fffff,0xbf800000,pcVar8,pcVar4,0);
        fVar10 = (float)(int)(local_res10[0] + 0.99999);
        lVar9 = DAT_1e5dd3d5f30;
        local_res10[0] = fVar10;
      }
      uVar6 = (int)uVar7 + 1;
      uVar5 = uVar5 + 0x68;
      fVar3 = fVar11 + fVar10;
      if (fVar11 + fVar10 <= fVar12) {
        fVar3 = fVar12;
      }
      fVar12 = fVar3;
      uVar7 = (ulonglong)uVar6;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)((DAT_1e5dd3d5f38 - lVar9 >> 3) * 0x4ec4ec4ec4ec4ec5));
  }
  return DAT_1e5dd2faa50 * 60.0 + fVar12;
}

