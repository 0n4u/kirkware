/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca0430
 * RVA: 0xA0430
 * Ghidra symbol: FUN_1e5dcca0430
 * Signature: undefined FUN_1e5dcca0430(void)
 */

longlong FUN_1e5dcca0430(longlong param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  longlong local_48;
  longlong local_40;
  undefined1 local_20 [8];
  longlong local_18;
  
  FUN_1e5dcc29aa0(local_20,param_1);
  local_40 = 0;
  local_48 = FUN_1e5dcc0eab0(param_1 + 0x50);
  lVar2 = FUN_1e5dcc0eaa0(param_1 + 0x50);
  for (; local_48 != lVar2; local_48 = local_48 + 0x110) {
    cVar1 = FUN_1e5dcc120e0(local_48,param_2);
    if (cVar1 != '\0') {
      local_40 = local_40 + 1;
    }
  }
  local_18 = local_40;
  FUN_1e5dcc29a90(local_20);
  return local_18;
}

