/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f0a0
 * RVA: 0x2F0A0
 * Ghidra symbol: FUN_1e5dcc2f0a0
 * Signature: undefined FUN_1e5dcc2f0a0(void)
 */

undefined1 * FUN_1e5dcc2f0a0(longlong param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  
  if (param_2 != param_3) {
    do {
      uVar1 = FUN_1e5dd0a0b08(*param_2,param_1 + 0x10);
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}

