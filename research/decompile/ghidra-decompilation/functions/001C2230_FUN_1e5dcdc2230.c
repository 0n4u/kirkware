/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc2230
 * RVA: 0x1C2230
 * Ghidra symbol: FUN_1e5dcdc2230
 * Signature: undefined FUN_1e5dcdc2230(void)
 */

void FUN_1e5dcdc2230(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  (**(code **)(*DAT_1e5dd76b780 + 0x130))(DAT_1e5dd76b780,0,param_1 + 0x40);
  plVar1 = *(longlong **)(param_1 + 0x48);
  local_res10 = (longlong *)0x0;
  iVar2 = (**(code **)(*DAT_1e5dd76b780 + 0x90))(DAT_1e5dd76b780,0,0,0,&local_res10);
  if (iVar2 == 0) {
    local_res8 = (longlong *)0x0;
    iVar2 = (**(code **)(*plVar1 + 0x90))(plVar1,0,&local_res8);
    if (iVar2 == 0) {
      (**(code **)(*DAT_1e5dd76b780 + 0x110))(DAT_1e5dd76b780,local_res10,0,local_res8,0,2);
    }
    plVar1 = local_res8;
    if (local_res8 != (longlong *)0x0) {
      local_res8 = (longlong *)0x0;
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  plVar1 = local_res10;
  if (local_res10 != (longlong *)0x0) {
    local_res10 = (longlong *)0x0;
    (**(code **)(*plVar1 + 0x10))();
  }
  (**(code **)(*DAT_1e5dd76b780 + 0x228))(DAT_1e5dd76b780,0,1,3);
  (**(code **)(*DAT_1e5dd76b780 + 0x228))(DAT_1e5dd76b780,0,2,3);
  (**(code **)(*DAT_1e5dd76b780 + 0x1c8))(DAT_1e5dd76b780,0xae,0);
  (**(code **)(*DAT_1e5dd76b780 + 0x2f8))(DAT_1e5dd76b780,0,param_1,4);
  local_48 = 0x3f800000;
  uStack_40 = 0;
  local_38 = 0x3f80000000000000;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0x3f800000;
  local_18 = -1.0 / (float)(DAT_1e5dd76b788 / 9);
  local_14 = 1.0 / (float)(DAT_1e5dd76b6f8 / 9);
  local_10 = 0;
  local_c = 0x3f800000;
  (**(code **)(*DAT_1e5dd76b780 + 0x2f0))(DAT_1e5dd76b780,0,&local_48,4);
  return;
}

