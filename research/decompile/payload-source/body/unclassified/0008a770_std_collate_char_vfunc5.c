// RVA 0x8a770  size 53 B  kind function
// class -
// symbol std::collate_char_::vfunc5  category unclassified
// body is Hex-Rays output, unmodified: 0008a770.c
// RVA 0x8A770  EA 0x1E5DCC8A770  size 53
// name std::collate_char_::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::collate_char_::vfunc5(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // rcx

  result = 0xCBF29CE484222325uLL;
  v4 = 0;
  v5 = a3 - a2;
  if ( v5 )
  {
    do
    {
      v6 = *(unsigned __int8 *)(a2 + v4++);
      result = 0x100000001B3LL * (v6 ^ result);
    }
    while ( v4 < v5 );
  }
  return result;
}

