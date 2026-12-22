/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd121720
 * RVA: 0x521720
 * Ghidra symbol: FUN_1e5dd121720
 * Signature: undefined FUN_1e5dd121720(void)
 */

void FUN_1e5dd121720(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0x67452301;
  *param_1 = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xefcdab89;
  *(undefined4 *)(param_1 + 2) = 0x98badcfe;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0x10325476;
  return;
}

