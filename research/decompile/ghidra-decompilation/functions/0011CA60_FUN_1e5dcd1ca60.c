/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1ca60
 * RVA: 0x11CA60
 * Ghidra symbol: FUN_1e5dcd1ca60
 * Signature: undefined FUN_1e5dcd1ca60(void)
 */

void FUN_1e5dcd1ca60(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 *local_res20;
  undefined4 *puVar4;
  undefined1 local_30 [24];
  
  puVar2 = (undefined4 *)FUN_1e5dd09bee4(4);
  if (*(longlong *)(param_2 + 0x20) != 0) {
    pcVar1 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x48);
    puVar4 = puVar2;
    uVar3 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
    (*pcVar1)(&local_res20,uVar3,param_3,param_4,puVar4);
    *puVar2 = *local_res20;
    thunk_FUN_1e5dcd2e250(local_res20,4);
    *param_1 = puVar2;
    return;
  }
  FUN_1e5dccd6690(local_30);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_30);
}

