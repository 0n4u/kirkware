/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd462c0
 * RVA: 0x1462C0
 * Ghidra symbol: FUN_1e5dcd462c0
 * Signature: undefined FUN_1e5dcd462c0(void)
 */

void FUN_1e5dcd462c0(longlong param_1)

{
  longlong local_res8 [4];
  undefined1 local_18 [24];
  
  if (param_1 != 0) {
    local_res8[0] = param_1;
    FUN_1e5dcc29aa0(local_18,&DAT_1e5dd2fa1e0);
    FUN_1e5dcc1e8b0(&DAT_1e5dd76b4e0,local_res8);
    FUN_1e5dcc29a90(local_18);
  }
  return;
}

