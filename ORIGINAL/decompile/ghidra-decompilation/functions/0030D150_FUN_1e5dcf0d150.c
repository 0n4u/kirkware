/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0d150
 * RVA: 0x30D150
 * Ghidra symbol: FUN_1e5dcf0d150
 * Signature: undefined FUN_1e5dcf0d150(void)
 */

undefined8 FUN_1e5dcf0d150(undefined8 param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong local_res10;
  ulonglong local_res18;
  int local_928;
  undefined1 local_918 [16];
  undefined8 local_908;
  undefined4 local_8e8;
  undefined4 local_860;
  JPEG_Image *local_858;
  undefined *local_850;
  JPEG_Image *local_848;
  undefined *local_840;
  undefined1 local_838 [2048];
  
  local_908 = 0;
  local_8e8 = 0;
  local_860 = 0;
  local_848 = &JPEG_1e5dd3bb9a0;
  local_858 = &JPEG_1e5dd3bb9a0;
  local_840 = &DAT_1e5dd3c1cfa;
  local_850 = &DAT_1e5dd3c1cfa;
  local_res10 = param_2;
  local_res18 = param_3;
  lVar1 = FUN_1e5dcf04650(local_918,&local_res10,&local_res18);
  if (lVar1 != 0) {
    uVar5 = (ulonglong)(int)local_res10;
    if (local_928 != 8) {
      lVar1 = FUN_1e5dcd2ec00(lVar1,local_res10 & 0xffffffff,local_res18 & 0xffffffff,4);
    }
    uVar2 = local_res18 & 0xffffffff;
    if (DAT_1e5dd40a96c != 0) {
      uVar11 = uVar5 * 4;
      if (0 < (int)local_res18 >> 1) {
        uVar3 = (ulonglong)(uint)((int)local_res18 >> 1);
        lVar6 = (longlong)((int)local_res18 + -1) * uVar11 + lVar1;
        uVar2 = uVar11;
        lVar10 = lVar1;
        lVar9 = lVar1;
        lVar7 = lVar6;
        do {
          for (; uVar2 != 0; uVar2 = uVar2 - uVar8) {
            uVar8 = 0x800;
            if (uVar2 < 0x800) {
              uVar8 = uVar2;
            }
            FUN_1e5dd16b4d0(local_838,lVar10,uVar8);
            FUN_1e5dd16b4d0(lVar10,lVar6,uVar8);
            FUN_1e5dd16b4d0(lVar6,local_838,uVar8);
            lVar6 = lVar6 + uVar8;
            lVar10 = lVar10 + uVar8;
          }
          lVar10 = lVar9 + uVar11;
          lVar6 = lVar7 + uVar5 * -4;
          uVar3 = uVar3 - 1;
          uVar2 = uVar11;
          lVar9 = lVar10;
          lVar7 = lVar6;
        } while (uVar3 != 0);
        uVar2 = local_res18 & 0xffffffff;
        uVar5 = local_res10 & 0xffffffff;
      }
    }
    if (lVar1 != 0) {
      uVar4 = FUN_1e5dce046f0(uVar5 & 0xffffffff,uVar2,lVar1);
      thunk_FUN_1e5dd0e06e0(lVar1);
      return uVar4;
    }
  }
  return 0;
}

