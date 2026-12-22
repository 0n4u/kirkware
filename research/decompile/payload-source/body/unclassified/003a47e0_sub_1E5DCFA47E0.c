// RVA 0x3a47e0  size 334 B  kind function
// class -
// symbol sub_1E5DCFA47E0  category unclassified
// body is Hex-Rays output, unmodified: 003a47e0.c
// RVA 0x3A47E0  EA 0x1E5DCFA47E0  size 334
// name sub_1E5DCFA47E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA47E0(__int64 a1, int a2, unsigned int *a3, unsigned int *a4, unsigned int *a5)
{
  int v5; // edi
  __int64 v7; // rsi
  __int64 result; // rax
  int v11; // edi
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned __int8 *v14; // r9
  unsigned int i; // edx
  int v16; // eax
  int v17; // r11d
  unsigned int v18; // r8d
  int v19; // r10d
  int v20; // eax
  unsigned __int8 *v21; // r10
  int v22; // eax
  bool v23; // cf
  unsigned int v24; // ebx

  v5 = *(_DWORD *)(a1 + 420) + *(_DWORD *)(a1 + 424);
  v7 = *(_QWORD *)(a1 + 488);
  result = sub_1E5DCF7AAD0(v7, (unsigned int)(*(_DWORD *)(a1 + 416) + *(_DWORD *)(a1 + 448) + a2 * v5));
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79E20((__int64 *)v7, 2 * v5);
    v11 = result;
    if ( !(_DWORD)result )
    {
      v12 = *(_DWORD *)(a1 + 420);
      v13 = 0;
      v14 = *(unsigned __int8 **)(v7 + 56);
      for ( i = 0; v12; --v12 )
      {
        v16 = *v14++;
        i = v16 | (i << 8);
      }
      v17 = *(_DWORD *)(a1 + 424);
      v18 = 0;
      v19 = v17;
      if ( v17 )
      {
        do
        {
          v20 = *v14++;
          v18 = v20 | (v18 << 8);
          --v19;
        }
        while ( v19 );
        v21 = &v14[*(unsigned int *)(a1 + 420)];
        do
        {
          v22 = *v21++;
          v13 = v22 | (v13 << 8);
          --v17;
        }
        while ( v17 );
      }
      if ( a3 )
        *a3 = i;
      if ( a4 )
        *a4 = v18;
      if ( a5 )
        *a5 = v13;
      v23 = i < *(_DWORD *)(a1 + 432);
      v24 = 9;
      if ( v23 && v13 <= *(_DWORD *)(v7 + 8) )
      {
        if ( v18 > v13 )
          v11 = 9;
        v24 = v11;
      }
      sub_1E5DCF79F60((_QWORD *)v7);
      return v24;
    }
  }
  return result;
}

