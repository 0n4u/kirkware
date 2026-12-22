// RVA 0x4d41b0  size 152 B  kind function
// class -
// symbol sub_1E5DD0D41B0  category crt-stl
// body is Hex-Rays output, unmodified: 004d41b0.c
// RVA 0x4D41B0  EA 0x1E5DD0D41B0  size 152
// name sub_1E5DD0D41B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D41B0(__int64 a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rdi
  unsigned __int64 v4; // rbx
  __int64 i; // rax
  unsigned __int64 v6; // rcx

  v2 = (__int64 *)sub_1E5DD0D900C();
  v3 = v2;
  if ( v2 && a1 )
  {
    v4 = -1;
    do
      ++v4;
    while ( *(_WORD *)(a1 + 2 * v4) );
    for ( i = *v2; i; i = *v3 )
    {
      v6 = -1;
      do
        ++v6;
      while ( *(_WORD *)(i + 2 * v6) );
      if ( v6 > v4 && *(_WORD *)(i + 2 * v4) == 61 && !(unsigned int)sub_1E5DD0E6700(i, a1, v4) )
        return *v3 + 2 * v4 + 2;
      ++v3;
    }
  }
  return 0;
}

