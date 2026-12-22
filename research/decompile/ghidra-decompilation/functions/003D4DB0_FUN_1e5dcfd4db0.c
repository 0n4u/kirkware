/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4db0
 * RVA: 0x3D4DB0
 * Ghidra symbol: FUN_1e5dcfd4db0
 * Signature: undefined FUN_1e5dcfd4db0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfd4db0(longlong param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStack_b8 [32];
  uint *local_98;
  undefined8 local_90;
  undefined4 local_88;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  lVar4 = *(longlong *)(param_1 + 8);
  uVar1 = param_3[2];
  local_88 = 1;
  param_3[2] = uVar1 * 3;
  *param_3 = *param_3 / 3;
  local_98 = param_3;
  local_90 = param_2;
  FUN_1e5dcf78900(param_2,-*(int *)(lVar4 + 0x15c),*(undefined4 *)(lVar4 + 0x158));
  iVar5 = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_98);
  iVar2 = *(int *)(lVar4 + 0x158);
  uVar3 = *(undefined4 *)(lVar4 + 0x15c);
  if (iVar5 == 0) {
    *(longlong *)(param_3 + 4) = *(longlong *)(param_3 + 4) + (longlong)(int)uVar1;
    FUN_1e5dcf78900(param_2,*(int *)(lVar4 + 0x15c) - *(int *)(lVar4 + 0x164),
                    *(int *)(lVar4 + 0x160) - *(int *)(lVar4 + 0x158));
    iVar5 = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_98);
    iVar2 = *(int *)(lVar4 + 0x160);
    uVar3 = *(undefined4 *)(lVar4 + 0x164);
    lVar6 = *(longlong *)(param_3 + 4) - (longlong)(int)uVar1;
    *(longlong *)(param_3 + 4) = lVar6;
    if (iVar5 == 0) {
      *(longlong *)(param_3 + 4) = (int)(uVar1 * 2) + lVar6;
      FUN_1e5dcf78900(param_2,*(int *)(lVar4 + 0x164) - *(int *)(lVar4 + 0x16c),
                      *(int *)(lVar4 + 0x168) - *(int *)(lVar4 + 0x160));
      iVar5 = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_98);
      iVar2 = *(int *)(lVar4 + 0x168);
      uVar3 = *(undefined4 *)(lVar4 + 0x16c);
      *(longlong *)(param_3 + 4) = *(longlong *)(param_3 + 4) - (longlong)(int)(uVar1 * 2);
    }
  }
  FUN_1e5dcf78900(param_2,uVar3,-iVar2);
  uVar1 = param_3[2];
  param_3[2] = (int)uVar1 / 3 + ((int)uVar1 >> 0x1f) +
               (int)(((longlong)(int)uVar1 / 3 + ((longlong)(int)uVar1 >> 0x3f) & 0xffffffffU) >>
                    0x1f);
  *param_3 = *param_3 * 3;
  return iVar5;
}

