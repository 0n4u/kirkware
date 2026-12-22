/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b610
 * RVA: 0x52B610
 * Ghidra symbol: FUN_1e5dd12b610
 * Signature: undefined FUN_1e5dd12b610(void)
 */

void FUN_1e5dd12b610(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if (param_1[0xb] != 0) {
      FUN_1e5dd1016d0(param_1[0xb],0x28);
    }
    if (param_1[10] != 0) {
      (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)
                   [*(uint *)(*param_1 + 8) >> 0x1a & 0x1f] + 0x58))();
    }
    FUN_1e5dd1016b0(param_1,0x60);
  }
  return;
}

