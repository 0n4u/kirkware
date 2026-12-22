/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d2cec
 * RVA: 0x4D2CEC
 * Ghidra symbol: FID_conflict:_localtime64
 * Signature: tm * __cdecl FID_conflict:_localtime64(__time32_t * _Time)
 */

/* Library Function - Multiple Matches With Different Base Names
    _gmtime32
    _gmtime64
    _localtime32
    _localtime64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

tm * __cdecl FID_conflict__localtime64(__time32_t *_Time)

{
  int iVar1;
  tm *ptVar2;
  tm *ptVar3;
  
  ptVar2 = __getgmtimebuf();
  ptVar3 = (tm *)0x0;
  if ((ptVar2 != (tm *)0x0) && (iVar1 = FUN_1e5dd0d29ec(ptVar2,_Time), ptVar3 = ptVar2, iVar1 != 0))
  {
    ptVar3 = (tm *)0x0;
  }
  return ptVar3;
}

