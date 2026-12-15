// RVA 0x3a6ac0  size 152 B  kind function
// class -
// symbol sub_1E5DCFA6AC0  category unclassified
// body is Hex-Rays output, unmodified: 003a6ac0.c
// RVA 0x3A6AC0  EA 0x1E5DCFA6AC0  size 152
// name sub_1E5DCFA6AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6AC0(__int64 a1, _DWORD *a2, int *a3, int *a4, int *a5)
{
  __int64 v5; // rbp
  int *v7; // rbx
  int v8; // edi
  int v9; // eax

  v5 = *(_QWORD *)(a1 + 128);
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 392);
  v7 = (int *)(a1 + 396);
  if ( a3 )
    *a3 = *v7;
  v8 = 0x10000;
  v9 = 0x10000;
  if ( v5 )
  {
    v8 = sub_1E5DCF753E0(*(unsigned __int16 *)(v5 + 24) << 6, *v7);
    v9 = sub_1E5DCF753E0(*(unsigned __int16 *)(v5 + 26) << 6, *v7);
  }
  if ( a4 )
    *a4 = v8;
  if ( a5 )
    *a5 = v9;
  return 0;
}

