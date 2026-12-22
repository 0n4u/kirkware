/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b800
 * RVA: 0x48B800
 * Ghidra symbol: FUN_1e5dd08b800
 * Signature: undefined FUN_1e5dd08b800(void)
 */

void FUN_1e5dd08b800(undefined8 *param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    if (param_2 == 4) {
      *param_1 = param_1[8];
      return;
    }
    if (param_2 == 10) {
      FUN_1e5dd091970();
      return;
    }
  }
  return;
}

