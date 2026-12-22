/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd37920
 * RVA: 0x137920
 * Ghidra symbol: FUN_1e5dcd37920
 * Signature: undefined FUN_1e5dcd37920(void)
 */

undefined8 FUN_1e5dcd37920(int *param_1,int param_2)

{
  if (param_2 != 3) {
    if (param_2 != 0) {
      return 0;
    }
    if (*param_1 != 0x10) {
      if (*param_1 == 0x20) {
        param_1[3] = 0xff0000;
        param_1[7] = 0;
        param_1[4] = 0xff00;
        param_1[5] = 0xff;
        param_1[6] = -0x1000000;
        return 1;
      }
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      return 1;
    }
    param_1[3] = 0x7c00;
    param_1[4] = 0x3e0;
    param_1[5] = 0x1f;
  }
  return 1;
}

