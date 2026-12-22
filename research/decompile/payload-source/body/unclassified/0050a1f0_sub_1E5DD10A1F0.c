// RVA 0x50a1f0  size 73 B  kind function
// class -
// symbol sub_1E5DD10A1F0  category unclassified
// body is Hex-Rays output, unmodified: 0050a1f0.c
// RVA 0x50A1F0  EA 0x1E5DD10A1F0  size 73
// name sub_1E5DD10A1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A1F0(__int64 a1)
{
  unsigned __int64 v1; // r11
  __int64 v2; // rdx
  unsigned __int64 v3; // r9
  _QWORD *v4; // r10
  unsigned __int64 i; // rcx

  v1 = *(unsigned __int16 *)(a1 + 10);
  v2 = 0;
  v3 = 0;
  if ( *(_WORD *)(a1 + 10) )
  {
    v4 = *(_QWORD **)a1;
    while ( 2 )
    {
      for ( i = 0; i < 0x40; ++i )
      {
        if ( ((*v4 >> i) & 1) != 0 )
          return v2;
        ++v2;
      }
      ++v3;
      ++v4;
      if ( v3 < v1 )
        continue;
      break;
    }
  }
  return 0;
}

