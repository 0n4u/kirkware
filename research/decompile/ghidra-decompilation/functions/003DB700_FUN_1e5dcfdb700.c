/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdb700
 * RVA: 0x3DB700
 * Ghidra symbol: FUN_1e5dcfdb700
 * Signature: undefined FUN_1e5dcfdb700(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfdb700(longlong param_1,undefined1 (*param_2) [16],uint param_3,
                         undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_88 [32];
  uint local_68 [2];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  if ((param_1 == 0) || (param_4 == (undefined8 *)0x0)) {
    return 6;
  }
  local_60 = *param_2;
  iVar1 = local_60._4_4_;
  local_50 = param_2[1];
  iVar6 = local_60._0_4_;
  iVar7 = (int)*(undefined8 *)(param_2[1] + 8);
  iVar5 = iVar6 * 2 + *(int *)(*param_2 + 8) * -3 + iVar7;
  if (iVar5 < 0) {
    iVar5 = (*(int *)(*param_2 + 8) * 3 + iVar6 * -2) - iVar7;
  }
  if (iVar5 < 0x10) {
    iVar8 = local_50._12_4_;
    iVar5 = iVar1 * 2 + local_60._12_4_ * -3 + iVar8;
    if (iVar5 < 0) {
      iVar5 = (local_60._12_4_ * 3 - iVar8) + iVar1 * -2;
    }
    if (iVar5 < 0x10) {
      iVar5 = iVar7 * 2 + local_50._0_4_ * -3 + iVar6;
      if (iVar5 < 0) {
        iVar5 = (local_50._0_4_ * 3 + iVar7 * -2) - iVar6;
      }
      if (iVar5 < 0x10) {
        iVar6 = iVar8 * 2 + local_50._4_4_ * -3 + iVar1;
        if (iVar6 < 0) {
          iVar6 = (local_50._4_4_ * 3 + iVar8 * -2) - iVar1;
        }
        if (iVar6 < 0x10) {
          FUN_1e5dcfdb440(local_60);
          goto LAB_1e5dcfdb82d;
        }
      }
    }
  }
  FUN_1e5dcfdb440(local_60);
  if (2 < param_3) {
    uVar4 = FUN_1e5dcfdb700(param_1,local_60,param_3 >> 1,param_4);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_1e5dcfdb700(param_1,local_50 + 8,param_3 >> 1,param_4);
    return uVar4;
  }
LAB_1e5dcfdb82d:
  local_68[0] = 0;
  puVar2 = (undefined8 *)FUN_1e5dcf7cd20(param_1,0x30,local_68);
  if (local_68[0] == 0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    local_68[0] = 0;
    puVar3 = (undefined8 *)FUN_1e5dcf7cd20(param_1,0x30,local_68);
    if (local_68[0] == 0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *puVar2 = local_60._0_8_;
      puVar2[1] = local_50._8_8_;
      *(undefined4 *)(puVar2 + 4) = 1;
      *puVar3 = local_50._8_8_;
      puVar3[1] = local_30;
      *(undefined4 *)(puVar3 + 4) = 1;
      puVar2[5] = puVar3;
      puVar3[5] = *param_4;
      *param_4 = puVar2;
    }
  }
  return (ulonglong)local_68[0];
}

