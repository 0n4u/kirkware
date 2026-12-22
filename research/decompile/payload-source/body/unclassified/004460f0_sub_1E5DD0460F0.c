// RVA 0x4460f0  size 159 B  kind function
// class -
// symbol sub_1E5DD0460F0  category unclassified
// body is Hex-Rays output, unmodified: 004460f0.c
// RVA 0x4460F0  EA 0x1E5DD0460F0  size 159
// name sub_1E5DD0460F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0460F0(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx

  v3 = a3;
  result = a1[90];
  if ( (a1[142] & 0x20000000) != 0 )
  {
    result &= 0x300u;
    if ( (_DWORD)result == 768 )
      return result;
  }
  else if ( (result & 0x800) != 0 )
  {
    return result;
  }
  if ( a3 )
  {
    v7 = a1[155];
    do
    {
      v8 = v3;
      if ( !(_DWORD)v3 )
        v8 = -1;
      LODWORD(v7) = sub_1E5DCF4E6F0(v7, a2);
      result = v8;
      a2 += v8;
      v3 -= v8;
    }
    while ( v3 );
    a1[155] = v7;
  }
  return result;
}

