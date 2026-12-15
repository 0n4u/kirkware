/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1172c0
 * RVA: 0x5172C0
 * Ghidra symbol: thunk_FUN_1e5dd1016d0
 * Signature: undefined thunk_FUN_1e5dd1016d0(void)
 */

void thunk_FUN_1e5dd1016d0(undefined1 *param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  if ((param_1 != (undefined1 *)0x0) && (puVar1 = param_1, param_2 != 0)) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
  }
  thunk_FUN_1e5dd0e06e0(param_1);
  return;
}

