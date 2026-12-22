/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b760
 * RVA: 0x52B760
 * Ghidra symbol: FUN_1e5dd12b760
 * Signature: undefined FUN_1e5dd12b760(void)
 */

undefined8 FUN_1e5dd12b760(longlong *param_1,int param_2)

{
  if ((*param_1 == 0) || ((*(uint *)(*param_1 + 8) & 0xf000) != 0x2000)) {
    return 0xffff9f00;
  }
  if (param_2 == 0) {
    param_1[2] = (longlong)&LAB_1e5dd12a820;
    param_1[3] = (longlong)FUN_1e5dd12a9f0;
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_1[2] = (longlong)FUN_1e5dd12a840;
      param_1[3] = (longlong)FUN_1e5dd12ab90;
      return 0;
    }
    if (param_2 != 3) {
      if (param_2 != 4) {
        return 0xffff9f80;
      }
      param_1[2] = 0;
      param_1[3] = (longlong)&LAB_1e5dd12a8b0;
      return 0;
    }
    param_1[2] = (longlong)&LAB_1e5dd12a8a0;
    param_1[3] = (longlong)&LAB_1e5dd12ad60;
    return 0;
  }
  param_1[2] = (longlong)&LAB_1e5dd12a800;
  param_1[3] = (longlong)FUN_1e5dd12a8d0;
  return 0;
}

