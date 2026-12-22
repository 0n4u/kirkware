/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e5a0
 * RVA: 0x44E5A0
 * Ghidra symbol: FUN_1e5dd04e5a0
 * Signature: undefined FUN_1e5dd04e5a0(void)
 */

void FUN_1e5dd04e5a0(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
    *(undefined1 *)(param_2 + 0xe4) = param_5;
    *(undefined4 *)(param_2 + 0xdc) = param_3;
    *(undefined4 *)(param_2 + 0xe0) = param_4;
  }
  return;
}

