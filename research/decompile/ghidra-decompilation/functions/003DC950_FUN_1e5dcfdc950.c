/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdc950
 * RVA: 0x3DC950
 * Ghidra symbol: FUN_1e5dcfdc950
 * Signature: undefined FUN_1e5dcfdc950(void)
 */

undefined8 FUN_1e5dcfdc950(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 6;
  }
  FUN_1e5dcf7cd10(*param_1,param_2[2]);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return 0;
}

