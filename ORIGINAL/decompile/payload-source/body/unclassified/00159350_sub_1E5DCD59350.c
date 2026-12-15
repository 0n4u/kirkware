// RVA 0x159350  size 790 B  kind function
// class -
// symbol sub_1E5DCD59350  category unclassified
// body is Hex-Rays output, unmodified: 00159350.c
// RVA 0x159350  EA 0x1E5DCD59350  size 790
// name sub_1E5DCD59350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD59350(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rcx
  __int128 *v4; // rdi
  __int128 *v5; // rcx
  __int128 *i; // rsi
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // xmm1_8
  __int128 *v10; // rdx
  void *v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-188h] BYREF
  __m128i v14; // [rsp+40h] [rbp-178h]
  __int128 v15; // [rsp+50h] [rbp-168h] BYREF
  __m128i v16; // [rsp+60h] [rbp-158h]
  __int128 v17; // [rsp+70h] [rbp-148h] BYREF
  __m128i v18; // [rsp+80h] [rbp-138h]
  _BYTE v19[16]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-108h] BYREF
  _BYTE v21[232]; // [rsp+B8h] [rbp-100h] BYREF

  v13 = 0;
  v14.m128i_i64[0] = 0;
  v14.m128i_i64[1] = 15;
  LOBYTE(v13) = 0;
  v2 = (_DWORD *)sub_1E5DD09C5B0(12);
  sub_1E5DD05A550(v2, 12);
  v15 = 0;
  v16.m128i_i64[0] = 12;
  v16.m128i_i64[1] = 15;
  *(_QWORD *)&v15 = *(_QWORD *)v2;
  DWORD2(v15) = v2[2];
  BYTE12(v15) = 0;
  operator_delete(v2);
  v13 = v15;
  v14 = v16;
  sub_1E5DCC79690((__int64)v19, 1);
  v3 = *(int *)(v20 + 4);
  *(_DWORD *)&v21[v3 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v21[v3 + 16] |= 0x800u;
  v21[*(int *)(v20 + 4) + 80] = 48;
  v4 = &v13;
  if ( v14.m128i_i64[1] > 0xFuLL )
    v4 = (__int128 *)v13;
  v5 = &v13;
  if ( v14.m128i_i64[1] > 0xFuLL )
    v5 = (__int128 *)v13;
  for ( i = (__int128 *)((char *)v5 + v14.m128i_i64[0]); v4 != i; v4 = (__int128 *)((char *)v4 + 1) )
  {
    v7 = sub_1E5DD0A0C5C(&v15, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v7)(&v21[*(int *)(v20 + 4) - 8], *(_QWORD *)(v7 + 8));
    sub_1E5DCC37340(&v20);
  }
  sub_1E5DCC39A80((__int64)v21, (__int64)&v17);
  sub_1E5DCC734C0((__int64)v19);
  if ( v14.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v13;
    if ( (unsigned __int64)(v14.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  v13 = v17;
  v9 = v18.m128i_i64[0];
  v14 = v18;
  v18.m128i_i64[0] = 0;
  v18.m128i_i64[1] = 15;
  LOBYTE(v17) = 0;
  v10 = &v13;
  if ( _mm_srli_si128(v14, 8).m128i_u64[0] > 0xF )
    v10 = (__int128 *)v13;
  qword_1E5DD3EA558(a1, v10, v9);
  if ( v14.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v13;
    if ( (unsigned __int64)(v14.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  return 1;
}

