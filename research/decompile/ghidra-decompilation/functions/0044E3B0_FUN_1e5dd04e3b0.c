/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e3b0
 * RVA: 0x44E3B0
 * Ghidra symbol: FUN_1e5dd04e3b0
 * Signature: undefined FUN_1e5dd04e3b0(void)
 */

void FUN_1e5dd04e3b0(longlong param_1,longlong param_2,undefined1 param_3,undefined1 param_4,
                    char param_5,undefined1 param_6)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined1 *)(param_2 + 0x80) = param_3;
    *(undefined1 *)(param_2 + 0x81) = param_4;
    *(char *)(param_2 + 0x82) = param_5;
    *(undefined1 *)(param_2 + 0x83) = param_6;
    if (param_5 != '\0') {
      FUN_1e5dd045270(param_1,"Invalid cICP matrix coefficients");
      return;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20000;
  }
  return;
}

