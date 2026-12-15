// RVA 0x4fd050  size 161 B  kind function
// class -
// symbol sub_1E5DD0FD050  category unclassified
// body is Hex-Rays output, unmodified: 004fd050.c
// RVA 0x4FD050  EA 0x1E5DD0FD050  size 161
// name sub_1E5DD0FD050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FD050(_DWORD *a1, int a2)
{
  __int64 result; // rax
  unsigned int v5; // edx

  if ( *a1 )
    return 4294967159LL;
  if ( (a2 & 0x7F000000) == 0x9000000 )
  {
    v5 = a2 & 0xF600FFFF | 0x8000000;
    if ( v5 == 0x8000000 )
      return 4294967161LL;
    if ( (((a2 & 0xF6FF0000 | 0x9000000) - 151060480) & 0xFFFEFFFF) != 0 )
      return 4294967162LL;
    if ( v5 == 134219273 )
      return 4294967161LL;
  }
  else if ( (a2 & 0x7F000000) != 0x8000000 )
  {
    return 4294967161LL;
  }
  result = sub_1E5DD0FD100();
  if ( !(_DWORD)result )
    *a1 = a2;
  return result;
}

