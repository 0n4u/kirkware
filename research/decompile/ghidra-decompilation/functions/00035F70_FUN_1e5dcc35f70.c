/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35f70
 * RVA: 0x35F70
 * Ghidra symbol: FUN_1e5dcc35f70
 * Signature: undefined FUN_1e5dcc35f70(void)
 */

longlong * FUN_1e5dcc35f70(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  for (; (param_2 != param_3 && (*(longlong *)(param_2 + 0x20) != param_4));
      param_2 = param_2 + 0x30) {
  }
  *param_1 = param_2;
  return param_1;
}

