// RVA 0x5647f0  size 74 B  kind function
// class -
// symbol sub_1E5DD1647F0  category unclassified
// body is Hex-Rays output, unmodified: 005647f0.c
// RVA 0x5647F0  EA 0x1E5DD1647F0  size 74
// name sub_1E5DD1647F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1647F0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DD164840(0x1E5DCC00000uLL);
  if ( (_DWORD)result )
  {
    result = sub_1E5DD1647A0(0x1E5DCC00000LL, a1 - 0x1E5DCC00000LL);
    if ( result )
      return *(_DWORD *)(result + 36) >= 0;
  }
  return result;
}

