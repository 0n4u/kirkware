/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34a20
 * RVA: 0x234A20
 * Ghidra symbol: FUN_1e5dce34a20
 * Signature: undefined FUN_1e5dce34a20(void)
 */

void FUN_1e5dce34a20(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_1e5dd09e960
                    (*(undefined8 *)(param_1 + 0x2b8),*(undefined8 *)(param_1 + 0x2c0),param_2);
  if (lVar1 != *(longlong *)(param_1 + 0x2c0)) {
    *(undefined1 *)(param_2 + 0x11) = 0;
    FUN_1e5dd16b4d0(lVar1,lVar1 + 8,*(longlong *)(param_1 + 0x2c0) - (lVar1 + 8));
    *(longlong *)(param_1 + 0x2c0) = *(longlong *)(param_1 + 0x2c0) + -8;
  }
  return;
}

