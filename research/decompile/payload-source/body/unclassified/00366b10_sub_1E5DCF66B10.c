// RVA 0x366b10  size 756 B  kind function
// class -
// symbol sub_1E5DCF66B10  category unclassified
// body is Hex-Rays output, unmodified: 00366b10.c
// RVA 0x366B10  EA 0x1E5DCF66B10  size 756
// name sub_1E5DCF66B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF66B10(double a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // r9
  __int64 v7; // r14
  bool v8; // zf
  signed int v9; // r14d
  signed int v10; // esi
  int v11; // edi
  unsigned __int64 v12; // rdx
  char v13; // di
  char v14; // bp
  const char *v15; // r8
  __int8 *v16; // rcx
  unsigned __int64 v17; // rax
  __int64 i; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  __int64 v24; // rdi
  char v25; // bp
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v31; // [rsp+28h] [rbp-50h] BYREF
  __m128i si128; // [rsp+38h] [rbp-40h] BYREF

  v4 = *(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL;
  v6 = 1;
  v7 = (*(_QWORD *)&a1 >> 52) & 0x7FFLL;
  if ( ((*(_QWORD *)&a1 >> 52) & 0x7FF) != 0 )
  {
    if ( (_DWORD)v7 )
      v4 = (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) + 0x10000000000000LL;
    v9 = v7 - 1023;
  }
  else
  {
    v8 = (_DWORD)v7 == 0;
    v9 = -1022;
    if ( !v8 )
      v4 = (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) + 0x10000000000000LL;
  }
  v10 = *(_DWORD *)(a2 + 4);
  v11 = 13;
  v12 = v4;
  if ( (unsigned int)v10 <= 0xC )
  {
    v13 = 4 * (13 - v10);
    if ( (unsigned int)((v4 & (unsigned __int64)(15LL << (v13 - 4))) >> (v13 - 4)) >= 8 )
    {
      v6 = 1LL << v13;
      v12 = ~((1LL << v13) - 1) & (v4 + (1LL << v13));
    }
    v11 = v10;
  }
  v14 = *(_BYTE *)(a2 + 9);
  v15 = "0123456789abcdef";
  v16 = &si128.m128i_i8[14];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192620);
  if ( v14 < 0 )
    v15 = "0123456789ABCDEF";
  do
  {
    --v16;
    v17 = v12 & 0xF;
    v12 >>= 4;
    *v16 = v15[v17];
  }
  while ( v12 );
  for ( i = v11; i > 0; --i )
  {
    if ( si128.m128i_i8[i] != 48 )
      break;
    --v11;
  }
  v19 = *(_QWORD *)(a3 + 8) + 1LL;
  if ( v19 > *(_QWORD *)(a3 + 16) )
    (*(void (__fastcall **)(__int64, unsigned __int64, const char *, __int64))(a3 + 24))(a3, v19, v15, v6);
  *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = 48;
  v20 = ++*(_QWORD *)(a3 + 8) + 1LL;
  if ( v20 > *(_QWORD *)(a3 + 16) )
    (*(void (__fastcall **)(__int64, unsigned __int64, const char *, __int64))(a3 + 24))(a3, v20, v15, v6);
  *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = ((v14 >> 7) & 0xE0) + 120;
  v21 = ++*(_QWORD *)(a3 + 8) + 1LL;
  if ( v21 > *(_QWORD *)(a3 + 16) )
    (*(void (__fastcall **)(__int64, unsigned __int64, const char *, __int64))(a3 + 24))(a3, v21, v15, v6);
  *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = si128.m128i_i8[0];
  v22 = *(_QWORD *)(a3 + 8) + 1LL;
  v8 = (*(_BYTE *)(a2 + 10) & 1) == 0;
  *(_QWORD *)(a3 + 8) = v22;
  if ( !v8 || v11 > 0 || v11 < v10 )
  {
    v23 = v22 + 1;
    if ( v23 > *(_QWORD *)(a3 + 16) )
      (*(void (__fastcall **)(__int64, unsigned __int64, const char *, __int64))(a3 + 24))(a3, v23, v15, v6);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = 46;
    ++*(_QWORD *)(a3 + 8);
  }
  sub_1E5DCF63E60(a3, (__int64)si128.m128i_i64 + 1, (__int64)si128.m128i_i64 + v11 + 1);
  if ( v11 < v10 )
  {
    v24 = (unsigned int)(v10 - v11);
    do
    {
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
        (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
      *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = 48;
      ++*(_QWORD *)(a3 + 8);
      --v24;
    }
    while ( v24 );
  }
  v25 = ((v14 >> 7) & 0xE0) + 112;
  if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
    (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
  *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v25;
  v26 = *(_QWORD *)(a3 + 8) + 1LL;
  *(_QWORD *)(a3 + 8) = v26;
  v27 = v26 + 1;
  v28 = *(_QWORD *)(a3 + 16);
  if ( v9 >= 0 )
  {
    if ( v27 > v28 )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = 43;
    ++*(_QWORD *)(a3 + 8);
  }
  else
  {
    if ( v27 > v28 )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = 45;
    ++*(_QWORD *)(a3 + 8);
    v9 = -v9;
  }
  _BitScanReverse(&v29, v9 | 1);
  return sub_1E5DCF66330(&v31, a3, v9, ((unsigned __int64)(unsigned int)v9 + qword_1E5DD1917E0[v29]) >> 32);
}

