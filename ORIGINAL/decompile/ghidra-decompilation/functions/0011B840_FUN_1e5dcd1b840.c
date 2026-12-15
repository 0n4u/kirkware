/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b840
 * RVA: 0x11B840
 * Ghidra symbol: FUN_1e5dcd1b840
 * Signature: undefined FUN_1e5dcd1b840(void)
 */

void FUN_1e5dcd1b840(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  undefined1 *local_28;
  longlong local_20;
  longlong local_18;
  
  local_28 = local_res8;
  puVar1 = *(undefined8 **)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x38) = 0;
  local_20 = param_2;
  local_18 = param_2;
  FUN_1e5dcd1b790(&local_28);
  puVar2 = puVar1;
  if ((param_1 != 0) && (puVar1 != (undefined8 *)0x0)) {
    puVar2 = (undefined8 *)0x0;
    local_res10 = 0;
    (*(code *)*puVar1)(puVar1,1);
  }
  if (puVar2 != (undefined8 *)0x0) {
    (*(code *)*puVar2)(puVar2,0);
  }
  FUN_1e5dcd1b790(&local_28);
  return;
}

