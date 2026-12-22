/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2e1b0
 * RVA: 0x12E1B0
 * Ghidra symbol: FUN_1e5dcd2e1b0
 * Signature: undefined FUN_1e5dcd2e1b0(void)
 */

bool FUN_1e5dcd2e1b0(uint param_1,uint param_2)

{
  if ((int)(~param_1 ^ ~param_2) < 0) {
    return true;
  }
  if (((int)param_1 < 0) && ((int)param_2 < 0)) {
    return (int)(-0x80000000 - param_2) <= (int)param_1;
  }
  return (int)param_1 <= (int)(0x7fffffff - param_2);
}

