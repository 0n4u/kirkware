// RVA 0x15d6d0  size 803 B  kind function
// class -
// symbol sub_1E5DCD5D6D0  category unclassified
// body is Hex-Rays output, unmodified: 0015d6d0.c
// RVA 0x15D6D0  EA 0x1E5DCD5D6D0  size 803
// name sub_1E5DCD5D6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD5D6D0(__int64 a1)
{
  _OWORD *v2; // rbx
  unsigned __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rcx
  __int128 *v6; // rdi
  __int128 *v7; // rcx
  __int128 *i; // rsi
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // xmm1_8
  __int128 *v12; // rdx
  void *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-188h] BYREF
  __m128i v16; // [rsp+40h] [rbp-178h]
  __int128 v17; // [rsp+50h] [rbp-168h] BYREF
  __m128i v18; // [rsp+60h] [rbp-158h]
  __int128 v19; // [rsp+70h] [rbp-148h] BYREF
  __m128i v20; // [rsp+80h] [rbp-138h]
  _BYTE v21[16]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-108h] BYREF
  _BYTE v23[232]; // [rsp+B8h] [rbp-100h] BYREF

  v15 = 0;
  v16.m128i_i64[0] = 0;
  v16.m128i_i64[1] = 15;
  LOBYTE(v15) = 0;
  v2 = (_OWORD *)sub_1E5DD09C5B0(32);
  sub_1E5DD05A550(v2, 32);
  v3 = operator_new(0x30u);
  v17 = v3;
  v18.m128i_i64[0] = 32;
  v18.m128i_i64[1] = 47;
  *(_OWORD *)v3 = *v2;
  *(_OWORD *)(v3 + 16) = v2[1];
  *(_BYTE *)(v3 + 32) = 0;
  operator_delete(v2);
  if ( v16.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v15;
    if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v15 - 8);
      if ( (unsigned __int64)(v15 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  v15 = v17;
  v16 = v18;
  sub_1E5DCC79690((__int64)v21, 1);
  v5 = *(int *)(v22 + 4);
  *(_DWORD *)&v23[v5 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v23[v5 + 16] |= 0x800u;
  v23[*(int *)(v22 + 4) + 80] = 48;
  v6 = &v15;
  if ( v16.m128i_i64[1] > 0xFuLL )
    v6 = (__int128 *)v15;
  v7 = &v15;
  if ( v16.m128i_i64[1] > 0xFuLL )
    v7 = (__int128 *)v15;
  for ( i = (__int128 *)((char *)v7 + v16.m128i_i64[0]); v6 != i; v6 = (__int128 *)((char *)v6 + 1) )
  {
    v9 = sub_1E5DD0A0C5C(&v17, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v9)(&v23[*(int *)(v22 + 4) - 8], *(_QWORD *)(v9 + 8));
    sub_1E5DCC37340(&v22);
  }
  sub_1E5DCC39A80((__int64)v23, (__int64)&v19);
  sub_1E5DCC734C0((__int64)v21);
  if ( v16.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v15;
    if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v15 - 8);
      if ( (unsigned __int64)(v15 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  v15 = v19;
  v11 = v20.m128i_i64[0];
  v16 = v20;
  v20.m128i_i64[0] = 0;
  v20.m128i_i64[1] = 15;
  LOBYTE(v19) = 0;
  v12 = &v15;
  if ( _mm_srli_si128(v16, 8).m128i_u64[0] > 0xF )
    v12 = (__int128 *)v15;
  qword_1E5DD3EA558(a1, v12, v11);
  if ( v16.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v15;
    if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v15 - 8);
      if ( (unsigned __int64)(v15 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  return 1;
}

