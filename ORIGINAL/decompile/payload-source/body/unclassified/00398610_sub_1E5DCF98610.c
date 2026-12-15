// RVA 0x398610  size 236 B  kind function
// class -
// symbol sub_1E5DCF98610  category unclassified
// body is Hex-Rays output, unmodified: 00398610.c
// RVA 0x398610  EA 0x1E5DCF98610  size 236
// name sub_1E5DCF98610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98610(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // r14
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r12d
  _DWORD *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  int v13; // eax
  _BYTE v14[16]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 736);
  if ( !v3 )
    return 6;
  sub_1E5DCF9C330(*(_QWORD *)(v3 + 264), v14, *(unsigned int *)(v3 + 4));
  v8 = a2;
  if ( a2 > v7 )
    v8 = v7;
  v9 = 0;
  if ( v8 )
  {
    v10 = a3;
    v11 = 0;
    v9 = v8;
    v12 = v8;
    do
    {
      v13 = sub_1E5DCF9C290(v11 + v3 + 168, *(unsigned int *)((char *)v10 + v14 - (_BYTE *)a3));
      v11 += 24;
      *v10++ = v13;
      --v12;
    }
    while ( v12 );
  }
  if ( v9 < a2 )
    memset(&a3[v9], 0, 4LL * (a2 - v9));
  return 0;
}

