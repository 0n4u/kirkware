/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18b90
 * RVA: 0x118B90
 * Ghidra symbol: FUN_1e5dcd18b90
 * Signature: undefined FUN_1e5dcd18b90(void)
 */

undefined8 FUN_1e5dcd18b90(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_a0 [24];
  undefined8 *local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68 [24];
  undefined8 *local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [24];
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    pcVar1 = *(code **)(*(longlong *)(param_1 + 0x30) + 0x20);
    uVar3 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x18))();
    (*pcVar1)(local_68,uVar3,param_3);
    puVar2 = local_50;
    if (local_48 == 0) {
      local_88 = (undefined8 *)0x0;
      lStack_80 = 0;
      local_78 = 0;
    }
    else {
      local_88 = local_50;
      local_78 = local_40;
      local_50 = (undefined8 *)0x0;
      local_40 = 0;
      (*(code *)puVar2[2])(local_a0,local_68);
    }
    local_70 = local_38;
    FUN_1e5dcd1a090(param_2,local_a0,param_1 + 0x38);
    if (lStack_80 != 0) {
      (*(code *)*local_88)(local_a0);
    }
    return param_2;
  }
  FUN_1e5dccd6690(local_30);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_30);
}

