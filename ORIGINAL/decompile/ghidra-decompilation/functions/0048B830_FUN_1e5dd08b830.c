/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b830
 * RVA: 0x48B830
 * Ghidra symbol: FUN_1e5dd08b830
 * Signature: undefined FUN_1e5dd08b830(void)
 */

void FUN_1e5dd08b830(longlong param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  else {
    if (param_2 == 4) {
      *(undefined8 *)(param_1 + 0x40) = 0;
      return;
    }
    if (param_2 == 10) {
      FUN_1e5dd091bb0();
      return;
    }
  }
  return;
}

