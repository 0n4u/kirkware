/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a26cc
 * RVA: 0x4A26CC
 * Ghidra symbol: FUN_1e5dd0a26cc
 * Signature: undefined FUN_1e5dd0a26cc(void)
 */

LARGE_INTEGER FUN_1e5dd0a26cc(void)

{
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceCounter(local_res8);
  return (LARGE_INTEGER)local_res8[0].QuadPart;
}

