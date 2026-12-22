// RVA 0x3710e0  size 299 B  kind function
// class -
// symbol sub_1E5DCF710E0  category unclassified
// body is Hex-Rays output, unmodified: 003710e0.c
// RVA 0x3710E0  EA 0x1E5DCF710E0  size 299
// name sub_1E5DCF710E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF710E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v5; // r15d
  int v6; // r11d
  int v7; // r9d
  int v8; // r14d
  int v9; // edi
  int v10; // esi
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // ebp
  int v14; // eax
  unsigned int v15; // r10d
  __int64 v16; // r9
  unsigned __int64 v17; // r9
  unsigned int v18; // r10d
  unsigned __int64 v19; // r8

  v4 = *(_DWORD *)(a2 + 168);
  v5 = v4 + *(_DWORD *)(a2 + 8);
  v6 = *(_DWORD *)(a1 + 168);
  v7 = v5;
  v8 = v6 + *(_DWORD *)(a1 + 8);
  v9 = *(_DWORD *)(a3 + 168);
  if ( v8 > v5 )
    v7 = v6 + *(_DWORD *)(a1 + 8);
  v10 = v9 + *(_DWORD *)(a3 + 8);
  if ( v7 + 1 < v10 )
    return 0xFFFFFFFFLL;
  if ( v7 <= v10 )
  {
    v11 = 0;
    v12 = *(_DWORD *)(a2 + 168);
    v13 = v9;
    if ( v6 < v4 )
      v12 = *(_DWORD *)(a1 + 168);
    if ( v12 < v9 )
      v13 = v12;
    v14 = v10 - 1;
    if ( v10 - 1 < v13 )
      return (unsigned int)-(v11 != 0);
    while ( 1 )
    {
      v15 = v14 < v6 || v14 >= v8 ? 0 : *(_DWORD *)(*(_QWORD *)a1 + 4LL * (unsigned int)(v14 - v6));
      v16 = v14 < v4 || v14 >= v5 ? 0LL : *(unsigned int *)(*(_QWORD *)a2 + 4LL * (unsigned int)(v14 - v4));
      v17 = v15 + v16;
      if ( v14 < v9 || v14 >= v10 )
        v18 = 0;
      else
        v18 = *(_DWORD *)(*(_QWORD *)a3 + 4LL * (unsigned int)(v14 - v9));
      if ( v17 > v18 + v11 )
        break;
      v19 = v18 - v17 + v11;
      if ( v19 > 1 )
        return 0xFFFFFFFFLL;
      v11 = v19 << 32;
      if ( --v14 < v13 )
        return (unsigned int)-(v11 != 0);
    }
  }
  return 1;
}

