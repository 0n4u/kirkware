/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14a4d0
 * RVA: 0x54A4D0
 * Ghidra symbol: FUN_1e5dd14a4d0
 * Signature: undefined FUN_1e5dd14a4d0(void)
 */

undefined8 FUN_1e5dd14a4d0(longlong param_1)

{
  if ((*(longlong *)(param_1 + 0x80) == 0) &&
     ((((*(longlong *)(param_1 + 0x140) == 0 || (*(longlong *)(param_1 + 0x138) == 0)) ||
       (*(longlong *)(param_1 + 0x128) == 0)) || (*(longlong *)(param_1 + 0x130) == 0)))) {
    return 0;
  }
  return 1;
}

