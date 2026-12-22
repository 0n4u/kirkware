/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46680
 * RVA: 0x146680
 * Ghidra symbol: FUN_1e5dcd46680
 * Signature: undefined FUN_1e5dcd46680(void)
 */

void FUN_1e5dcd46680(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *local_38;
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_18,&DAT_1e5dd2fa190);
  local_38 = (undefined8 *)FUN_1e5dcc0eab0(&DAT_1e5dd76b4f8);
  puVar2 = (undefined8 *)FUN_1e5dcc0eaa0(&DAT_1e5dd76b4f8);
  for (; local_38 != puVar2; local_38 = local_38 + 1) {
    plVar1 = (longlong *)*local_38;
    if ((plVar1 != (longlong *)0x0) && (*plVar1 != 0)) {
      FUN_1e5dcd462c0(*plVar1);
      *plVar1 = 0;
    }
  }
  FUN_1e5dcc29a90(local_18);
  return;
}

