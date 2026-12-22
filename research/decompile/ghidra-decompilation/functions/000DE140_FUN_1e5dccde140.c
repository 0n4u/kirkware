/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccde140
 * RVA: 0xDE140
 * Ghidra symbol: FUN_1e5dccde140
 * Signature: undefined FUN_1e5dccde140(void)
 */

longlong * FUN_1e5dccde140(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 0x48);
  if (0xf < *(ulonglong *)(param_1 + 0x60)) {
    plVar1 = (longlong *)*plVar1;
  }
  *param_2 = (longlong)plVar1;
  param_2[1] = *(longlong *)(param_1 + 0x68);
  return param_2;
}

