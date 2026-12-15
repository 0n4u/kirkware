/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1c740
 * RVA: 0x11C740
 * Ghidra symbol: FUN_1e5dcd1c740
 * Signature: undefined FUN_1e5dcd1c740(void)
 */

void FUN_1e5dcd1c740(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_res10;
  undefined1 local_28 [32];
  
  if (*(longlong *)(param_2 + 0x20) != 0) {
    local_res10 = 0;
    pcVar1 = (code *)**(undefined8 **)(param_2 + 0x30);
    uVar2 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
    (*pcVar1)(&local_res10,uVar2,param_3);
    *param_1 = local_res10;
    return;
  }
  FUN_1e5dccd6690(local_28);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_28);
}

