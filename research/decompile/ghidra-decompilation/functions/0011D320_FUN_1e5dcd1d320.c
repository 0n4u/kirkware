/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1d320
 * RVA: 0x11D320
 * Ghidra symbol: FUN_1e5dcd1d320
 * Signature: undefined FUN_1e5dcd1d320(void)
 */

void FUN_1e5dcd1d320(longlong param_1,longlong param_2)

{
  undefined1 local_res8 [32];
  undefined1 *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined1 local_88 [128];
  
  local_a8 = local_res8;
  local_a0 = param_2;
  local_98 = param_2;
  FUN_1e5dcd18ac0(local_88,param_2 + 0x18);
  FUN_1e5dcd1d280(&local_a8);
  if (param_1 != 0) {
    FUN_1e5dcd07750(local_88);
  }
  FUN_1e5dcd08c30(local_88);
  FUN_1e5dcd1d280(&local_a8);
  return;
}

