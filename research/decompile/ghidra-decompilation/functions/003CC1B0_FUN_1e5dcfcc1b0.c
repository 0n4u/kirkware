/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcc1b0
 * RVA: 0x3CC1B0
 * Ghidra symbol: FUN_1e5dcfcc1b0
 * Signature: undefined FUN_1e5dcfcc1b0(void)
 */

ulonglong FUN_1e5dcfcc1b0(undefined8 param_1,longlong param_2,ulonglong param_3,longlong param_4,
                         undefined8 param_5)

{
  longlong lVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  uint local_res18 [2];
  
  uVar14 = 0;
  param_3 = param_3 & 0xffff;
  local_res18[0] = 0;
  uVar7 = uVar14;
  uVar8 = uVar14;
  if (param_3 != 0) {
    do {
      uVar10 = *(ulonglong *)(param_2 + uVar7 * 8);
      if (*(int *)(uVar10 + 4) == 0x6d617870) goto LAB_1e5dcfcc200;
      uVar7 = uVar7 + 1;
    } while ((longlong)uVar7 < (longlong)param_3);
  }
  uVar10 = uVar14;
  uVar7 = uVar14;
  if (param_3 != 0) {
LAB_1e5dcfcc200:
    do {
      uVar7 = *(ulonglong *)(param_2 + uVar8 * 8);
      if (*(int *)(uVar7 + 4) == 0x68656164) break;
      uVar8 = uVar8 + 1;
      uVar7 = uVar14;
    } while ((longlong)uVar8 < (longlong)param_3);
  }
  if (((uVar10 == 0) || (uVar7 == 0)) || (*(longlong *)(param_4 + 0x18) == 0)) {
    return 8;
  }
  uVar8 = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(uVar10 + 0x14));
  local_res18[0] = (uint)uVar8;
  if (local_res18[0] == 0) {
    uVar8 = FUN_1e5dcf7ab30(param_1,8);
    local_res18[0] = (uint)uVar8;
    if (local_res18[0] == 0) {
      uVar2 = FUN_1e5dcf7a940(param_1,local_res18);
      uVar8 = (ulonglong)local_res18[0];
      if (local_res18[0] == 0) {
        *(ushort *)(param_4 + 4) = uVar2;
        uVar8 = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(uVar7 + 0x14));
        local_res18[0] = (uint)uVar8;
        if (local_res18[0] == 0) {
          uVar8 = FUN_1e5dcf7ab30(param_1,0x32);
          local_res18[0] = (uint)uVar8;
          if (local_res18[0] == 0) {
            sVar3 = FUN_1e5dcf7a940(param_1,local_res18);
            uVar8 = (ulonglong)local_res18[0];
            if (local_res18[0] == 0) {
              iVar11 = 2;
              if (sVar3 != 0) {
                iVar11 = 4;
              }
              uVar9 = FUN_1e5dcf7cd80(param_5,2,0,(uint)uVar2,0,local_res18);
              *(undefined8 *)(param_4 + 8) = uVar9;
              uVar8 = (ulonglong)local_res18[0];
              if (local_res18[0] == 0) {
                iVar12 = *(int *)(*(longlong *)(param_4 + 0x18) + 0x14);
                uVar8 = uVar14;
                if (uVar2 != 0) {
                  do {
                    uVar7 = FUN_1e5dcf7aad0(param_1,iVar12);
                    local_res18[0] = (uint)uVar7;
                    if (local_res18[0] != 0) {
                      return uVar7;
                    }
                    iVar12 = iVar12 + iVar11;
                    if (sVar3 == 0) {
                      uVar4 = FUN_1e5dcf7a940(param_1,local_res18);
                      if (local_res18[0] != 0) {
                        return (ulonglong)local_res18[0];
                      }
                      iVar6 = (uint)uVar4 + (uint)uVar4;
                    }
                    else {
                      iVar6 = FUN_1e5dcf7a760();
                      if (local_res18[0] != 0) {
                        return (ulonglong)local_res18[0];
                      }
                    }
                    uVar7 = FUN_1e5dcf7aad0(param_1,iVar6 + *(int *)(*(longlong *)(param_4 + 0x10) +
                                                                    0x14));
                    local_res18[0] = (uint)uVar7;
                    if (local_res18[0] != 0) {
                      return uVar7;
                    }
                    uVar7 = FUN_1e5dcf7ab30(param_1,2);
                    local_res18[0] = (uint)uVar7;
                    if (local_res18[0] != 0) {
                      return uVar7;
                    }
                    lVar1 = *(longlong *)(param_4 + 8);
                    uVar5 = FUN_1e5dcf7a940(param_1,local_res18);
                    *(undefined2 *)(lVar1 + uVar8) = uVar5;
                    if (local_res18[0] != 0) {
                      return (ulonglong)local_res18[0];
                    }
                    uVar13 = (int)uVar14 + 1;
                    uVar14 = (ulonglong)uVar13;
                    uVar8 = uVar8 + 2;
                  } while ((int)uVar13 < (int)(uint)uVar2);
                }
                uVar8 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar8;
}

