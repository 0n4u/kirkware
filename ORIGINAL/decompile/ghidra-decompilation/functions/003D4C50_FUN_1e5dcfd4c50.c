/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4c50
 * RVA: 0x3D4C50
 * Ghidra symbol: FUN_1e5dcfd4c50
 * Signature: undefined FUN_1e5dcfd4c50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfd4c50(longlong param_1,undefined8 param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_a8 [32];
  longlong local_88;
  int local_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined4 local_68;
  undefined1 *local_60;
  longlong *local_40;
  undefined8 local_38;
  int local_30;
  int local_2c;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  lVar1 = *(longlong *)(param_1 + 8);
  local_80 = param_3[2];
  piVar4 = (int *)(lVar1 + 0x158);
  local_60 = &LAB_1e5dcfd4b50;
  local_40 = &local_88;
  local_88 = *(longlong *)(param_3 + 4);
  local_38 = 0;
  local_30 = param_3[1];
  local_2c = *param_3;
  local_68 = 3;
  if (-1 < local_80) {
    local_88 = (ulonglong)(uint)((local_2c + -1) * local_80) + local_88;
  }
  local_70 = param_2;
  FUN_1e5dcf78900(param_2,-*piVar4,-*(int *)(lVar1 + 0x15c));
  iVar2 = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),local_78);
  iVar3 = *piVar4;
  uVar5 = *(undefined4 *)(lVar1 + 0x15c);
  if (iVar2 == 0) {
    local_88 = local_88 + 1;
    FUN_1e5dcf78900(param_2,*piVar4 - *(int *)(lVar1 + 0x160),
                    *(int *)(lVar1 + 0x15c) - *(int *)(lVar1 + 0x164));
    iVar2 = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),local_78);
    iVar3 = *(int *)(lVar1 + 0x160);
    uVar5 = *(undefined4 *)(lVar1 + 0x164);
    if (iVar2 == 0) {
      local_88 = local_88 + 1;
      FUN_1e5dcf78900(param_2,*(int *)(lVar1 + 0x160) - *(int *)(lVar1 + 0x168),
                      *(int *)(lVar1 + 0x164) - *(int *)(lVar1 + 0x16c));
      iVar2 = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),local_78);
      iVar3 = *(int *)(lVar1 + 0x168);
      uVar5 = *(undefined4 *)(lVar1 + 0x16c);
    }
  }
  FUN_1e5dcf78900(param_2,iVar3,uVar5);
  return iVar2;
}

