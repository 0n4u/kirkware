/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02b3c0
 * RVA: 0x42B3C0
 * Ghidra symbol: FUN_1e5dd02b3c0
 * Signature: undefined FUN_1e5dd02b3c0(void)
 */

undefined8 FUN_1e5dd02b3c0(uint *param_1,uint param_2)

{
  param_2 = param_1[2] & *param_1 & param_2;
  if ((param_2 & 4) != 0) {
    param_1[1] = 4;
    param_1[2] = 0;
    return 1;
  }
  if ((param_2 & 0x40) != 0) {
    param_1[1] = 0x40;
    param_1[2] = 0;
    return 1;
  }
  if ((param_2 & 2) != 0) {
    param_1[1] = 2;
    param_1[2] = 0;
    return 1;
  }
  if ((param_2 & 8) != 0) {
    param_1[1] = 8;
    param_1[2] = 0;
    return 1;
  }
  if ((param_2 & 1) != 0) {
    param_1[1] = 1;
    param_1[2] = 0;
    return 1;
  }
  if ((char)param_2 < '\0') {
    param_1[1] = 0x80;
    param_1[2] = 0;
    return 1;
  }
  param_1[1] = 0x40000000;
  param_1[2] = 0;
  return 0;
}

