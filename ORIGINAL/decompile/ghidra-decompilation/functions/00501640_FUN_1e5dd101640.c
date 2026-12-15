/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101640
 * RVA: 0x501640
 * Ghidra symbol: FUN_1e5dd101640
 * Signature: undefined FUN_1e5dd101640(void)
 */

longlong FUN_1e5dd101640(void)

{
  _FILETIME local_res8 [4];
  
  GetSystemTimeAsFileTime(local_res8);
  return (longlong)local_res8[0] / 10000;
}

