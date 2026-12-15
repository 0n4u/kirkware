/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1d7d0
 * RVA: 0x11D7D0
 * Ghidra symbol: FUN_1e5dcd1d7d0
 * Signature: undefined FUN_1e5dcd1d7d0(void)
 */

void FUN_1e5dcd1d7d0(longlong param_1,longlong param_2)

{
  undefined1 local_res8 [32];
  undefined1 *local_48;
  longlong local_40;
  longlong local_38;
  undefined1 local_30 [40];
  
  local_48 = local_res8;
  local_40 = param_2;
  local_38 = param_2;
  FUN_1e5dcd18a40(local_30,param_2 + 0x18);
  FUN_1e5dcd1d730(&local_48);
  if (param_1 != 0) {
    FUN_1e5dcd06e80(local_30);
  }
  FUN_1e5dcd08a60(local_30);
  FUN_1e5dcd1d730(&local_48);
  return;
}

