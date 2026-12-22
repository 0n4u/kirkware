/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a2818
 * RVA: 0x4A2818
 * Ghidra symbol: _Xtime_get_ticks
 * Signature: undefined _Xtime_get_ticks(void)
 */

/* Library Function - Single Match
    _Xtime_get_ticks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

longlong _Xtime_get_ticks(void)

{
  uint local_res8;
  uint local_resc;
  
  FUN_1e5dd0a616c(&local_res8);
  return ((ulonglong)local_resc << 0x20) + -0x19db1ded53e8000 + (ulonglong)local_res8;
}

