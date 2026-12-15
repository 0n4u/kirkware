/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fdfa0
 * RVA: 0x4FDFA0
 * Ghidra symbol: FUN_1e5dd0fdfa0
 * Signature: undefined FUN_1e5dd0fdfa0(void)
 */

ulonglong FUN_1e5dd0fdfa0(int *param_1,longlong param_2,ulonglong param_3,ulonglong *param_4)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong local_res18;
  ulonglong local_48;
  
  uVar8 = 0;
  uVar7 = 0;
  local_res18 = 0;
  local_48 = 0;
  uVar10 = 0xffffff79;
  uVar5 = uVar8;
  lVar2 = local_res18;
  uVar9 = local_48;
  if ((param_3 == 0) ||
     (uVar5 = _calloc_base(param_3,1), lVar2 = param_2, uVar9 = param_3, uVar5 != 0)) {
    local_48 = uVar9;
    local_res18 = lVar2;
    uVar9 = uVar5;
    if (*param_1 == 0) {
      uVar3 = 0xffffff77;
      *param_4 = param_3;
      *(undefined1 *)(param_1 + 1) = 0;
    }
    else if ((*(byte *)(param_1 + 2) & 1) == 0) {
      uVar3 = 0xffffff77;
      *param_4 = param_3;
      *(undefined1 *)(param_1 + 1) = 0;
    }
    else {
      bVar1 = *(byte *)(param_1 + 1);
      if (bVar1 == 0) {
        uVar3 = 0xffffff77;
        *param_4 = param_3;
        *(undefined1 *)(param_1 + 1) = 0;
      }
      else if (param_3 < bVar1) {
        uVar3 = 0xffffff76;
        *param_4 = param_3;
        *(undefined1 *)(param_1 + 1) = 0;
      }
      else if (*param_1 == 1) {
        uVar3 = FUN_1e5dd114a30(param_1 + 4,uVar5,(ulonglong)bVar1,param_4);
        if (uVar3 != 0) {
          *param_4 = param_3;
          *(undefined1 *)(param_1 + 1) = 0;
        }
      }
      else {
        uVar3 = 0xffffff79;
        *param_4 = param_3;
        *(undefined1 *)(param_1 + 1) = 0;
      }
    }
  }
  else {
    uVar3 = 0xffffff73;
    *param_4 = param_3;
    *(undefined1 *)(param_1 + 1) = 0;
    uVar9 = uVar8;
  }
  if ((uVar9 != 0) && (param_3 != 0)) {
    uVar6 = uVar8;
    if (uVar3 == 0) {
      uVar6 = *param_4;
    }
    FUN_1e5dd16b110(uVar6 + uVar9,0x21,param_3 - uVar6);
  }
  if (*param_1 != 0) {
    if (*param_1 == 1) {
      uVar4 = FUN_1e5dd114810(param_1 + 4);
      uVar10 = (ulonglong)uVar4;
    }
    param_1[2] = param_1[2] & 0xfffffffe;
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 0;
    uVar8 = uVar10;
  }
  if (uVar5 != 0) {
    if (local_res18 == 0) {
      uVar7 = 0xffffff69;
    }
    else {
      if (local_48 != 0) {
        FUN_1e5dd16b4d0(local_res18,uVar5);
      }
      thunk_FUN_1e5dd0e06e0(uVar5);
    }
  }
  if (uVar7 == 0) {
    uVar7 = uVar3;
  }
  uVar5 = (ulonglong)uVar7;
  if (uVar7 == 0) {
    uVar5 = uVar8;
  }
  return uVar5;
}

