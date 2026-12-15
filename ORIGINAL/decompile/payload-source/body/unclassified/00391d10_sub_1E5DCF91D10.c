// RVA 0x391d10  size 224 B  kind function
// class -
// symbol sub_1E5DCF91D10  category unclassified
// body is Hex-Rays output, unmodified: 00391d10.c
// RVA 0x391D10  EA 0x1E5DCF91D10  size 224
// name sub_1E5DCF91D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF91D10(__int64 a1, __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v10; // r10d
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  int v15; // r8d
  int v16; // edx
  int v17; // r8d
  int v18; // edx
  int v19; // eax

  v5 = 0;
  v10 = 0x10000;
  if ( !*(_DWORD *)a1 )
    return 0x10000;
  do
  {
    v11 = 4 * v5;
    v12 = *(_DWORD *)(4 * v5 + a3);
    v13 = *(_DWORD *)(4 * v5 + *(_QWORD *)(a1 + 16));
    if ( v12 != v13 && v12 )
    {
      if ( (a2 & 0x4000) != 0 )
      {
        v17 = *(_DWORD *)(v11 + a4);
        if ( v13 <= v17 )
          return 0;
        v18 = *(_DWORD *)(v11 + a5);
        if ( v13 >= v18 )
          return 0;
        if ( v13 >= v12 )
        {
          v15 = v18 - v12;
          v16 = v18 - v13;
        }
        else
        {
          v19 = v13 - v17;
          v15 = v12 - v17;
          v16 = v19;
        }
      }
      else
      {
        if ( v12 <= v13 )
        {
          if ( v12 >= v13 || v13 >= 0 )
            return 0;
        }
        else if ( v13 <= 0 )
        {
          return 0;
        }
        v15 = *(_DWORD *)(4 * v5 + a3);
        v16 = *(_DWORD *)(4 * v5 + *(_QWORD *)(a1 + 16));
      }
      v10 = sub_1E5DCF77650(v10, v16, v15);
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *(_DWORD *)a1 );
  return v10;
}

