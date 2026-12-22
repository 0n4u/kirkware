// RVA 0x3c0ce0  size 669 B  kind function
// class -
// symbol sub_1E5DCFC0CE0  category unclassified
// body is Hex-Rays output, unmodified: 003c0ce0.c
// RVA 0x3C0CE0  EA 0x1E5DCFC0CE0  size 669
// name sub_1E5DCFC0CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC0CE0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rsi
  __int64 result; // rax
  __int16 *v8; // rdx
  _DWORD *v9; // rcx
  int v10; // r8d
  int v11; // eax
  _DWORD *v12; // rcx
  __int16 *v13; // rdx
  int v14; // r8d
  int v15; // eax
  __int16 v16; // bx
  unsigned int i; // r8d
  __int16 v18; // dx
  unsigned int j; // r8d
  __int16 v20; // dx
  unsigned int k; // r8d
  __int16 v22; // dx
  unsigned int m; // r8d
  __int16 v24; // dx
  int v25; // eax
  unsigned int v27; // [rsp+98h] [rbp+20h] BYREF

  v6 = sub_1E5DCF7CD20(a1, 2504, (int *)&v27);
  result = v27;
  if ( v27 )
  {
    *a3 = v6;
  }
  else
  {
    v8 = (__int16 *)(a2 + 128);
    *(_QWORD *)v6 = a1;
    *(_DWORD *)(v6 + 216) = *(unsigned __int16 *)(a2 + 120);
    v9 = (_DWORD *)(v6 + 228);
    v10 = *(unsigned __int8 *)(a2 + 124);
    if ( *(_BYTE *)(a2 + 124) )
    {
      do
      {
        v11 = *v8++;
        *v9 = v11;
        v9 += 3;
        --v10;
      }
      while ( v10 );
    }
    v12 = (_DWORD *)(v6 + 24);
    v13 = (__int16 *)(a2 + 154);
    *(_DWORD *)(v6 + 212) = *(unsigned __int8 *)(a2 + 124) + 1;
    *(_DWORD *)(v6 + 12) = *(unsigned __int16 *)(a2 + 122);
    v14 = *(unsigned __int8 *)(a2 + 125);
    if ( *(_BYTE *)(a2 + 125) )
    {
      do
      {
        v15 = *v13++;
        *v12 = v15;
        v12 += 3;
        --v14;
      }
      while ( v14 );
    }
    *(_DWORD *)(v6 + 8) = *(unsigned __int8 *)(a2 + 125) + 1;
    sub_1E5DCFC09C0(
      (unsigned int *)(v6 + 416),
      *(unsigned __int8 *)(a2 + 8),
      a2 + 12,
      *(unsigned __int8 *)(a2 + 9),
      a2 + 40,
      *(_DWORD *)(a2 + 116),
      0);
    v16 = 1;
    sub_1E5DCFC09C0(
      (unsigned int *)(v6 + 416),
      *(unsigned __int8 *)(a2 + 10),
      a2 + 60,
      *(unsigned __int8 *)(a2 + 11),
      a2 + 88,
      *(_DWORD *)(a2 + 116),
      1);
    for ( i = 0; i < *(unsigned __int8 *)(a2 + 8); v16 = v18 )
    {
      v18 = *(_WORD *)(a2 + 2LL * (i + 1) + 12) - *(_WORD *)(a2 + 2LL * i + 12);
      if ( v18 <= v16 )
        v18 = v16;
      i += 2;
    }
    for ( j = 0; j < *(unsigned __int8 *)(a2 + 9); v16 = v20 )
    {
      v20 = *(_WORD *)(a2 + 40 + 2LL * (j + 1)) - *(_WORD *)(a2 + 40 + 2LL * j);
      if ( v20 <= v16 )
        v20 = v16;
      j += 2;
    }
    for ( k = 0; k < *(unsigned __int8 *)(a2 + 10); v16 = v22 )
    {
      v22 = *(_WORD *)(a2 + 2LL * (k + 1) + 60) - *(_WORD *)(a2 + 2LL * k + 60);
      if ( v22 <= v16 )
        v22 = v16;
      k += 2;
    }
    for ( m = 0; m < *(unsigned __int8 *)(a2 + 11); v16 = v24 )
    {
      v24 = *(_WORD *)(a2 + 88 + 2LL * (m + 1)) - *(_WORD *)(a2 + 88 + 2LL * m);
      if ( v24 <= v16 )
        v24 = v16;
      m += 2;
    }
    v25 = sub_1E5DCF753E0(1000, v16);
    if ( *(_DWORD *)(a2 + 108) < v25 )
      v25 = *(_DWORD *)(a2 + 108);
    *(_DWORD *)(v6 + 2480) = v25;
    *(_DWORD *)(v6 + 2484) = *(_DWORD *)(a2 + 112);
    *(_DWORD *)(v6 + 2492) = *(_DWORD *)(a2 + 116);
    *(_QWORD *)(v6 + 204) = 0;
    *(_QWORD *)(v6 + 408) = 0;
    *a3 = v6;
    return v27;
  }
  return result;
}

