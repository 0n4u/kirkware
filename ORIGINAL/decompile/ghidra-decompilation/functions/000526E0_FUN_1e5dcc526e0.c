/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc526e0
 * RVA: 0x526E0
 * Ghidra symbol: FUN_1e5dcc526e0
 * Signature: undefined FUN_1e5dcc526e0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dcc526e0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  longlong *plVar3;
  ulonglong local_58;
  ulonglong local_50;
  longlong local_40 [3];
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  local_50 = FUN_1e5dcc61960(param_2,0x3f,0xffffffffffffffff);
  if (local_50 == 0xffffffffffffffff) {
    local_50 = 0;
  }
  local_40[0] = (*(longlong *)(param_2 + 8) + -1) - local_50;
  local_40[1] = 1;
  puVar1 = (undefined8 *)FUN_1e5dcc064b0(local_40 + 1,local_40);
  local_40[2] = *puVar1;
  FUN_1e5dcc61710(param_1,local_40 + 2);
  for (local_58 = local_50; local_28 = *(longlong *)(param_2 + 8), local_58 < local_28 - 1U;
      local_58 = local_58 + 1) {
    local_20 = *(longlong *)(param_2 + 8);
    local_18 = (local_20 + -1) - local_58;
    puVar2 = (undefined1 *)FUN_1e5dcc619d0(param_2,local_58);
    plVar3 = (longlong *)FUN_1e5dcc61700(param_1,*puVar2);
    *plVar3 = local_18;
  }
  return param_1;
}

