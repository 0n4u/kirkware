/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f240
 * RVA: 0x10F240
 * Ghidra symbol: FUN_1e5dcd0f240
 * Signature: undefined FUN_1e5dcd0f240(void)
 */

void FUN_1e5dcd0f240(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  undefined1 *local_28;
  longlong local_20;
  longlong local_18;
  
  local_28 = local_res8;
  puVar1 = *(undefined8 **)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x18) = 0;
  local_20 = param_2;
  local_18 = param_2;
  FUN_1e5dcd0f190(&local_28);
  puVar2 = puVar1;
  if ((param_1 != 0) && (puVar1 != (undefined8 *)0x0)) {
    puVar2 = (undefined8 *)0x0;
    local_res10 = 0;
    (*(code *)*puVar1)(puVar1,1);
  }
  if (puVar2 != (undefined8 *)0x0) {
    (*(code *)*puVar2)(puVar2,0);
  }
  FUN_1e5dcd0f190(&local_28);
  return;
}

