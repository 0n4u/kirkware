/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd123980
 * RVA: 0x523980
 * Ghidra symbol: FUN_1e5dd123980
 * Signature: undefined FUN_1e5dd123980(void)
 */

void FUN_1e5dd123980(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0x67452301;
  *param_1 = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xefcdab89;
  *(undefined4 *)(param_1 + 2) = 0x98badcfe;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0x10325476;
  *(undefined4 *)(param_1 + 3) = 0xc3d2e1f0;
  return;
}

