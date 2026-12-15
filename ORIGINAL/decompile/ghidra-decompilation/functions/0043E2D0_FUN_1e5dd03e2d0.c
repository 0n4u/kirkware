/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e2d0
 * RVA: 0x43E2D0
 * Ghidra symbol: FUN_1e5dd03e2d0
 * Signature: undefined FUN_1e5dd03e2d0(void)
 */

undefined1 FUN_1e5dd03e2d0(longlong param_1)

{
  ulonglong uVar1;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    uVar1 = FUN_1e5dcc0eaa0(param_1 + 0x60);
    if (*(ulonglong *)(param_1 + 0x88) < uVar1) {
      return 1;
    }
  }
  return 0;
}

