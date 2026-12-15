/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa0f10
 * RVA: 0x3A0F10
 * Ghidra symbol: FUN_1e5dcfa0f10
 * Signature: undefined FUN_1e5dcfa0f10(void)
 */

void FUN_1e5dcfa0f10(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 local_18;
  undefined4 local_10;
  
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0xd0) + 0x50);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1[1],param_2,&local_18);
    *param_3 = local_18;
    *param_4 = local_10;
    return;
  }
  FUN_1e5dcfa0f80(*(longlong *)(param_1 + 1000) + 0x4f0);
  return;
}

