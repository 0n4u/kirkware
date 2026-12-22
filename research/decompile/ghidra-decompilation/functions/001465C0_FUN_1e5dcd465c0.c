/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd465c0
 * RVA: 0x1465C0
 * Ghidra symbol: FUN_1e5dcd465c0
 * Signature: undefined FUN_1e5dcd465c0(void)
 */

void FUN_1e5dcd465c0(void)

{
  longlong *plVar1;
  longlong *local_48;
  undefined1 local_30 [8];
  longlong *local_28;
  undefined1 local_20 [32];
  
  FUN_1e5dcd46240(local_20);
  FUN_1e5dcc29aa0(local_30,&DAT_1e5dd2fa1e0);
  FUN_1e5dcd49840(local_20,&DAT_1e5dd76b4e0);
  FUN_1e5dcc29a90(local_30);
  local_48 = (longlong *)FUN_1e5dcc0eab0(local_20);
  local_28 = (longlong *)FUN_1e5dcc0eaa0(local_20);
  for (; local_48 != local_28; local_48 = local_48 + 1) {
    plVar1 = (longlong *)*local_48;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
  }
  FUN_1e5dcc0e9c0(local_20);
  return;
}

