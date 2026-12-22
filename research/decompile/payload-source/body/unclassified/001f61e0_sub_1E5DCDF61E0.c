// RVA 0x1f61e0  size 192 B  kind function
// class -
// symbol sub_1E5DCDF61E0  category unclassified
// body is Hex-Rays output, unmodified: 001f61e0.c
// RVA 0x1F61E0  EA 0x1E5DCDF61E0  size 192
// name sub_1E5DCDF61E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF61E0(__int64 a1, _DWORD *a2, int a3, int a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  int v6; // ebp
  int v9; // esi
  int v10; // r10d
  int v11; // edi
  int v12; // r8d
  int v13; // ecx
  int v14; // r11d
  int v15; // eax
  int v16; // eax
  _DWORD *v17; // r9
  int v18; // r8d
  int v19; // ecx

  v5 = 0;
  v6 = a3 + a4;
  v9 = 0;
  v10 = 0;
  if ( *a2 >= a3 + a4 )
  {
    *a5 = 0;
  }
  else
  {
    do
    {
      v11 = a2[1];
      if ( v11 <= (int)v5 )
      {
        v17 = *((_DWORD **)a2 + 1);
        v18 = a4 - v10;
        v14 = *v17;
        v19 = *v17 - *a2;
        a2 = v17;
        if ( v19 + v10 <= a4 )
          v18 = v19;
        v10 += v18;
        v13 = v18 * (v5 - v11);
      }
      else
      {
        v12 = *a2;
        a2 = *((_DWORD **)a2 + 1);
        v13 = v10 * (v11 - v5);
        v5 = v11;
        v14 = *a2;
        v15 = *a2;
        if ( v12 >= a3 )
          v16 = v15 - v12;
        else
          v16 = v15 - a3;
        v10 += v16;
      }
      v9 += v13;
    }
    while ( v14 < v6 );
    *a5 = v9;
  }
  return v5;
}

