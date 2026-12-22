/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1bcf0
 * RVA: 0x11BCF0
 * Ghidra symbol: FUN_1e5dcd1bcf0
 * Signature: undefined FUN_1e5dcd1bcf0(void)
 */

undefined8
FUN_1e5dcd1bcf0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_res20;
  undefined1 local_90 [24];
  undefined8 *local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [24];
  undefined8 *local_40;
  longlong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [24];
  
  local_res20 = param_4;
  if (*(longlong *)(param_3 + 0x20) != 0) {
    pcVar1 = *(code **)(*(longlong *)(param_3 + 0x30) + 0x88);
    uVar3 = (**(code **)(*(longlong *)(param_3 + 0x18) + 0x18))(param_3);
    (*pcVar1)(local_58,uVar3,&local_res20);
    puVar2 = local_40;
    if (local_38 == 0) {
      local_78 = (undefined8 *)0x0;
      lStack_70 = 0;
      local_68 = 0;
    }
    else {
      local_78 = local_40;
      local_68 = local_30;
      local_40 = (undefined8 *)0x0;
      local_30 = 0;
      (*(code *)puVar2[2])(local_90,local_58);
    }
    local_60 = local_28;
    FUN_1e5dcd04700(param_2,local_90);
    if (lStack_70 != 0) {
      (*(code *)*local_78)(local_90);
    }
    return param_2;
  }
  FUN_1e5dccd6690(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_20);
}

