// RVA 0x4f4a40  size 324 B  kind function
// class -
// symbol sub_1E5DD0F4A40  category unclassified
// body is Hex-Rays output, unmodified: 004f4a40.c
// RVA 0x4F4A40  EA 0x1E5DD0F4A40  size 324
// name sub_1E5DD0F4A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F4A40(__int64 a1, int a2, int a3)
{
  _DWORD *v3; // r10
  int v4; // r11d
  int v5; // r9d
  int v8; // ecx
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  _DWORD *i; // rcx

  v3 = *(_DWORD **)(a1 + 808);
  v4 = 0;
  v5 = 0;
  v8 = 8;
  if ( v3[54] == -1 )
  {
    v9 = v3[1];
    if ( ((v9 - 1) & 0xFFFFFF00) != 0 )
    {
      do
        ++v8;
      while ( (v9 - 1) >> v8 );
    }
    v10 = v8 - 8;
    v3[54] = v10;
    if ( v9 > 0 )
    {
      do
      {
        if ( v3[v5 + 39] < v4 )
        {
          do
            v11 = v5++;
          while ( v3[v11 + 40] < v4 );
        }
        v12 = (__int64)v4 >> v10;
        v4 += 1 << v10;
        *((_BYTE *)v3 + v12 + 220) = v5;
      }
      while ( v4 < v3[1] );
    }
  }
  v13 = *((unsigned __int8 *)v3 + ((__int64)a2 >> v3[54]) + 220);
  for ( i = &v3[v13 + 39]; a2 >= *i; ++i )
    LODWORD(v13) = v13 + 1;
  if ( v3[1] < a2 + a3 )
    return 0;
  *(_DWORD *)(a1 + 4LL * (*(_DWORD *)(a1 + 108) & 3) + 112) = *(_DWORD *)(a1 + 712);
  *(_DWORD *)(a1 + 132) -= a3;
  ++*(_DWORD *)(a1 + 108);
  v3[2] = v13;
  v3[3] = a2 - v3[(int)v13 + 38];
  v3[4] = a3;
  v3[5] = 0;
  return 1;
}

