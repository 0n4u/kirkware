/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc240d0
 * RVA: 0x240D0
 * Ghidra symbol: FUN_1e5dcc240d0
 * Signature: undefined FUN_1e5dcc240d0(void)
 */

void FUN_1e5dcc240d0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x10));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x20));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x28));
    return;
  }
  return;
}

