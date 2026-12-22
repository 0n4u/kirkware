// RVA 0x32cdc0  size 255 B  kind function
// class -
// symbol sub_1E5DCF2CDC0  category unclassified
// body is Hex-Rays output, unmodified: 0032cdc0.c
// RVA 0x32CDC0  EA 0x1E5DCF2CDC0  size 255
// name sub_1E5DCF2CDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2CDC0(__int64 a1, unsigned int a2)
{
  char *v3; // rdi
  unsigned int v4; // ecx
  unsigned int v5; // esi
  __int64 v7; // rbx
  int v8; // ecx

  if ( a1 )
  {
    v3 = *(char **)(a1 + 80);
    v4 = *(_DWORD *)(a1 + 12);
    if ( a2 <= v4 )
    {
      if ( v3 )
      {
        v5 = *(_DWORD *)(a1 + 72);
        if ( a2 == v4 )
          return v5 + *(_DWORD *)(a1 + 76);
        v7 = a2 - 1;
        if ( !a2 )
          return v5;
        v8 = *(_DWORD *)(a1 + 76);
        if ( v8 >= 256 )
        {
          if ( v8 >= 0x10000 )
          {
            if ( sub_1E5DCF2CCE0(v3, 4LL * a2) )
              return v5 + *(_DWORD *)&v3[4 * v7];
          }
          else if ( sub_1E5DCF2CCE0(v3, 2LL * a2) )
          {
            return v5 + *(unsigned __int16 *)&v3[2 * v7];
          }
        }
        else if ( sub_1E5DCF2CCE0(v3, a2) )
        {
          return v5 + (unsigned __int8)v3[v7];
        }
      }
    }
  }
  return 0;
}

