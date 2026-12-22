/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34a80
 * RVA: 0x234A80
 * Ghidra symbol: FUN_1e5dce34a80
 * Signature: undefined FUN_1e5dce34a80(void)
 */

void FUN_1e5dce34a80(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong local_res8 [4];
  
  plVar1 = (longlong *)(param_1 + 0x2b8);
  plVar2 = *(longlong **)(param_1 + 0x2c0);
  for (plVar3 = (longlong *)*plVar1; plVar3 != plVar2; plVar3 = plVar3 + 1) {
    *(undefined1 *)(*plVar3 + 0x11) = 0;
  }
  if (*plVar1 != *(longlong *)(param_1 + 0x2c0)) {
    *(longlong *)(param_1 + 0x2c0) = *plVar1;
  }
  local_res8[0] = param_2;
  FUN_1e5dcc4d040(plVar1,local_res8);
  *(undefined1 *)(param_2 + 0x11) = 1;
  return;
}

