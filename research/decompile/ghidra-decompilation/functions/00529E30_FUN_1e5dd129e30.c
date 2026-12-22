/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd129e30
 * RVA: 0x529E30
 * Ghidra symbol: FUN_1e5dd129e30
 * Signature: undefined FUN_1e5dd129e30(void)
 */

void FUN_1e5dd129e30(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4,
                    longlong param_5)

{
  FUN_1e5dd16b110(param_1,0,(param_3 + param_5) * 8);
  if (param_5 != 0) {
    param_4 = param_4 - param_1;
    do {
      FUN_1e5dd1297c0(param_1,param_3 + 1,param_2,param_3,*(undefined8 *)(param_1 + param_4));
      param_1 = param_1 + 8;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

