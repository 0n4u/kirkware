/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3d2f0
 * RVA: 0x33D2F0
 * Ghidra symbol: FUN_1e5dcf3d2f0
 * Signature: undefined FUN_1e5dcf3d2f0(void)
 */

undefined8 FUN_1e5dcf3d2f0(undefined8 param_1,undefined8 param_2,int param_3,char param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 extraout_XMM0_Da;
  DWORD local_res20 [2];
  longlong *local_38;
  undefined8 uStack_30;
  int local_28;
  undefined4 uStack_24;
  
  plVar3 = DAT_1e5dd3ea830;
  uVar2 = *(undefined8 *)(*DAT_1e5dd3ea830 + (longlong)param_3 * 8);
  puVar1 = (undefined8 *)(*DAT_1e5dd3ea830 + (longlong)param_3 * 8);
  VirtualProtect(puVar1,8,0x40,local_res20);
  *puVar1 = param_2;
  VirtualProtect(puVar1,8,local_res20[0],local_res20);
  puVar1 = DAT_1e5dd76baa0;
  if (param_4 == '\0') {
    local_38 = plVar3;
    if (DAT_1e5dd76baa0 == DAT_1e5dd76baa8) {
      uStack_30 = uVar2;
      local_28 = param_3;
      FUN_1e5dcf3ee80(extraout_XMM0_Da,DAT_1e5dd76baa0,&local_38);
    }
    else {
      *DAT_1e5dd76baa0 = plVar3;
      puVar1[1] = uVar2;
      puVar1[2] = CONCAT44(uStack_24,param_3);
      DAT_1e5dd76baa0 = DAT_1e5dd76baa0 + 3;
    }
  }
  return uVar2;
}

