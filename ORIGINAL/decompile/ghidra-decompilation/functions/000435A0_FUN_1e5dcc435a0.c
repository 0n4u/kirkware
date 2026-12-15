/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc435a0
 * RVA: 0x435A0
 * Ghidra symbol: FUN_1e5dcc435a0
 * Signature: undefined FUN_1e5dcc435a0(void)
 */

longlong FUN_1e5dcc435a0(undefined1 *param_1)

{
  switch(*param_1) {
  case 0:
    return 0;
  case 1:
    return *(longlong *)(*(longlong *)(param_1 + 8) + 8);
  case 2:
    return (*(longlong **)(param_1 + 8))[1] - **(longlong **)(param_1 + 8) >> 4;
  default:
    return 1;
  }
}

