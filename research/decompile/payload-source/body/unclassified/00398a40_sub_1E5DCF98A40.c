// RVA 0x398a40  size 340 B  kind function
// class -
// symbol sub_1E5DCF98A40  category unclassified
// body is Hex-Rays output, unmodified: 00398a40.c
// RVA 0x398A40  EA 0x1E5DCF98A40  size 340
// name sub_1E5DCF98A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98A40(__int64 a1, unsigned int a2, char *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned int v8; // ebp
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx

  v3 = *(_QWORD *)(a1 + 736);
  if ( !v3 )
    return 6;
  if ( a3 )
  {
    v8 = *(_DWORD *)v3;
    if ( a2 < *(_DWORD *)v3 )
      v8 = a2;
    v9 = 0;
    if ( v8 )
    {
      if ( v8 < 4
        || (v10 = v8 - 1,
            v11 = v3 + 264,
            v12 = *(_QWORD *)(v3 + 264),
            v13 = v12 + 4 * v10,
            v12 <= (unsigned __int64)&a3[4 * v10])
        && v13 >= (unsigned __int64)a3
        || v12 <= v11 && v13 >= v11 )
      {
        v14 = v8;
        v9 = v8;
        v15 = 0;
        do
        {
          v16 = *(_DWORD *)&a3[v15];
          v15 += 4;
          *(_DWORD *)(v15 + *(_QWORD *)(v3 + 264) - 4) = v16;
          --v14;
        }
        while ( v14 );
      }
      else
      {
        memmove(*(void **)(v3 + 264), a3, 4LL * v8);
        do
          ++v9;
        while ( v9 < v8 );
      }
    }
    for ( ; v9 < *(_DWORD *)v3; *(_DWORD *)(*(_QWORD *)(v3 + 264) + 4 * v17) = 0 )
      v17 = v9++;
    return 0;
  }
  if ( a2 )
    return 6;
  v5 = 0;
  if ( !*(_DWORD *)v3 )
    return 0;
  do
  {
    v6 = 4 * v5;
    v5 = (unsigned int)(v5 + 1);
    *(_DWORD *)(v6 + *(_QWORD *)(v3 + 264)) = *(_DWORD *)(v6 + *(_QWORD *)(v3 + 272));
  }
  while ( (unsigned int)v5 < *(_DWORD *)v3 );
  return 0;
}

