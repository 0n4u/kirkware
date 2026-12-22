/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1ce80
 * RVA: 0x11CE80
 * Ghidra symbol: FUN_1e5dcd1ce80
 * Signature: undefined FUN_1e5dcd1ce80(void)
 */

undefined8
FUN_1e5dcd1ce80(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 local_100 [24];
  undefined8 *local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [24];
  undefined8 *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [24];
  undefined1 local_78 [80];
  
  uVar4 = 0;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    pcVar1 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x88);
    uVar3 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
    (*pcVar1)(local_c8,uVar3,param_3,param_4,uVar4);
    puVar2 = local_b0;
    uVar4 = 0x40;
    if (local_a8 == 0) {
      local_e8 = (undefined8 *)0x0;
      lStack_e0 = 0;
      local_d8 = 0;
    }
    else {
      local_e8 = local_b0;
      local_d8 = local_a0;
      local_b0 = (undefined8 *)0x0;
      local_a0 = 0;
      (*(code *)puVar2[2])(local_100,local_c8);
    }
    local_d0 = local_98;
    FUN_1e5dcd1a090(local_78,local_100,param_2 + 0x38,param_4,uVar4);
    uVar4 = 0x78;
    if (lStack_e0 != 0) {
      (*(code *)*local_e8)(local_100);
    }
    FUN_1e5dcd19db0(param_1,local_78,0,param_4,uVar4);
    return param_1;
  }
  FUN_1e5dccd6690(local_90);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_90);
}

