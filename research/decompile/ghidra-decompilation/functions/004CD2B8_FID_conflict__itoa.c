/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cd2b8
 * RVA: 0x4CD2B8
 * Ghidra symbol: FID_conflict:_itoa
 * Signature: char * __cdecl FID_conflict:_itoa(long _Value, char * _Dest, int _Radix)
 */

/* Library Function - Multiple Matches With Different Base Names
    _itoa
    _ltoa
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

char * __cdecl FID_conflict__itoa(long _Value,char *_Dest,int _Radix)

{
  bool bVar1;
  
  bVar1 = false;
  if ((_Radix == 10) && (bVar1 = false, _Value < 0)) {
    bVar1 = true;
  }
  common_xtox<unsigned_long,char>(_Value,_Dest,0xffffffffffffffff,_Radix,bVar1);
  return _Dest;
}

