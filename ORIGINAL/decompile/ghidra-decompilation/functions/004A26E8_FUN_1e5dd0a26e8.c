/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a26e8
 * RVA: 0x4A26E8
 * Ghidra symbol: FUN_1e5dd0a26e8
 * Signature: undefined FUN_1e5dd0a26e8(void)
 */

void FUN_1e5dd0a26e8(void)

{
  LARGE_INTEGER local_res8 [4];
  
  if (DAT_1e5dd3e4f58.QuadPart == 0) {
    QueryPerformanceFrequency(local_res8);
    DAT_1e5dd3e4f58 = local_res8[0];
  }
  return;
}

