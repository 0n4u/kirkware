/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce9d330
 * RVA: 0x29D330
 * Ghidra symbol: FUN_1e5dce9d330
 * Signature: undefined FUN_1e5dce9d330(void)
 */

void FUN_1e5dce9d330(undefined8 param_1)

{
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_res8;
  float local_res10 [2];
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar4 = 0;
  uVar6 = uVar4;
  lVar8 = DAT_1e5dd3d5f30;
  lVar9 = DAT_1e5dd3d5f38;
  local_res8 = param_1;
  if ((DAT_1e5dd3d5f38 - DAT_1e5dd3d5f30 >> 3) * 0x4ec4ec4ec4ec4ec5 != 0) {
    do {
      if (*(char *)(uVar4 + 0x44 + lVar8) == '\0') {
        pcVar7 = (char *)(lVar8 + 0x20 + uVar4);
        if (0xf < *(ulonglong *)(pcVar7 + 0x18)) {
          pcVar7 = *(char **)pcVar7;
        }
        pcVar3 = pcVar7;
        if (pcVar7 != &DAT_ffffffffffffffff) {
          while (*pcVar3 != '\0') {
            pcVar1 = pcVar3 + 1;
            if (((*pcVar3 == '#') && (*pcVar1 == '#')) ||
               (pcVar3 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
          }
        }
        if (pcVar7 != pcVar3) {
          FUN_1e5dcdff070(*(undefined8 *)(lVar2 + 0x3d78),&local_res8,
                          *(undefined4 *)(lVar2 + 0x3d80),0x7f7fffff,0xbf800000,pcVar7,pcVar3,0);
          local_res8 = CONCAT44(local_res8._4_4_,(float)(int)((float)local_res8 + 0.99999));
          lVar8 = DAT_1e5dd3d5f30;
          lVar9 = DAT_1e5dd3d5f38;
        }
        pcVar3 = (char *)(uVar4 + lVar8);
        pcVar7 = pcVar3;
        if (0xf < *(ulonglong *)(uVar4 + 0x18 + lVar8)) {
          pcVar3 = *(char **)pcVar3;
          pcVar7 = pcVar3;
        }
        do {
          pcVar1 = pcVar7;
          if ((pcVar1 == &DAT_ffffffffffffffff) || (*pcVar1 == '\0')) break;
          pcVar7 = pcVar1 + 1;
        } while ((*pcVar1 != '#') || (*pcVar7 != '#'));
        if (pcVar3 != pcVar1) {
          FUN_1e5dcdff070(*(undefined8 *)(lVar2 + 0x3d78),local_res10,
                          *(undefined4 *)(lVar2 + 0x3d80),0x7f7fffff,0xbf800000,pcVar3,pcVar1,0);
          local_res10[0] = (float)(int)(local_res10[0] + 0.99999);
          lVar8 = DAT_1e5dd3d5f30;
          lVar9 = DAT_1e5dd3d5f38;
        }
      }
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x68;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)((lVar9 - lVar8 >> 3) * 0x4ec4ec4ec4ec4ec5));
  }
  return;
}

