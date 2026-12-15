/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd15e50
 * RVA: 0x115E50
 * Ghidra symbol: FUN_1e5dcd15e50
 * Signature: undefined FUN_1e5dcd15e50(void)
 */

undefined8
FUN_1e5dcd15e50(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_res20;
  undefined1 local_60 [24];
  undefined1 local_48 [24];
  undefined8 *local_30;
  longlong local_28;
  
  local_res20 = param_4;
  if (*(longlong *)(param_3 + 0x20) != 0) {
    pcVar1 = *(code **)(*(longlong *)(param_3 + 0x30) + 0x58);
    uVar2 = (**(code **)(*(longlong *)(param_3 + 0x18) + 0x18))(param_3);
    (*pcVar1)(local_48,uVar2,&local_res20);
    FUN_1e5dcd04700(param_2,local_48);
    if (local_28 != 0) {
      (*(code *)*local_30)(local_48);
    }
    return param_2;
  }
  FUN_1e5dccd6690(local_60);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_60);
}

