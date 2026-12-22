// RVA 0x367470  size 518 B  kind function
// class -
// symbol sub_1E5DCF67470  category unclassified
// body is Hex-Rays output, unmodified: 00367470.c
// RVA 0x367470  EA 0x1E5DCF67470  size 518
// name sub_1E5DCF67470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF67470(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r9
  __int64 result; // rax
  unsigned __int64 v10; // r12
  __int64 v11; // r11
  unsigned __int64 v12; // r13
  __int64 v13; // r10
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdi
  bool v17; // cf
  __int64 v18; // rcx
  unsigned __int64 v19; // r10
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  __m128i v27; // [rsp+20h] [rbp-58h]
  unsigned __int64 v28; // [rsp+80h] [rbp+8h]
  unsigned __int64 v29; // [rsp+88h] [rbp+10h]
  __int64 v30; // [rsp+90h] [rbp+18h]
  unsigned __int64 v31; // [rsp+98h] [rbp+20h]

  v2 = a2[1];
  v3 = 0;
  v28 = 0;
  v5 = *a2;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  result = 0;
  v29 = *(_QWORD *)(a1 + 8);
  if ( v29 )
  {
    v10 = HIDWORD(v5);
    v2 = (unsigned int)v2;
    v11 = (unsigned int)v5;
    v12 = HIDWORD(a2[1]);
    v31 = (unsigned int)v2;
    v30 = (unsigned int)v5;
    do
    {
      v13 = *(unsigned int *)(*(_QWORD *)a1 + 4 * v8);
      v14 = v10 * v13;
      v15 = v11 * v13 + ((v10 * v13) << 32);
      v16 = v15 + (unsigned int)v6;
      v17 = v15 < v11 * v13;
      *(_DWORD *)(*(_QWORD *)a1 + 4 * v8) = v16;
      v18 = (unsigned int)v13;
      v19 = v2 * v13;
      v20 = v12 * v18;
      v21 = HIDWORD(v14) + (v16 < v15) + (unsigned __int64)v17;
      v22 = HIDWORD(v21);
      v23 = (v19 + (v20 << 32)) << 32;
      v24 = v23 + (HIDWORD(v16) | (v21 << 32));
      v6 = v24 + (HIDWORD(v6) | (v7 << 32));
      v25 = (((v19 + (v20 << 32)) >> 32)
           | ((v20 & 0xFFFFFFFF00000000uLL) + ((unsigned __int64)(v19 + (v20 << 32) < v19) << 32)))
          + (v24 < v23)
          + (unsigned __int64)(v6 < v24);
      v2 = v31;
      v8 = v28 + 1;
      v28 = v8;
      v7 = v22 + v25 + HIDWORD(v7);
      v11 = v30;
    }
    while ( v8 < v29 );
    v3 = v7;
    result = v6;
  }
  while ( v3 || result )
  {
    v26 = *(_QWORD *)(a1 + 8) + 1LL;
    if ( v26 > *(_QWORD *)(a1 + 16) )
      (*(void (__fastcall **)(__int64, unsigned __int64, unsigned __int64, unsigned __int64))(a1 + 24))(a1, v26, v2, v8);
    *(_DWORD *)(*(_QWORD *)a1 + 4LL * (*(_QWORD *)(a1 + 8))++) = v6;
    result = HIDWORD(v6) | (v7 << 32);
    v3 = HIDWORD(v7);
    v27.m128i_i64[1] = HIDWORD(v7);
    v6 = result;
    v27.m128i_i64[0] = result;
    v7 = _mm_srli_si128(v27, 8).m128i_u64[0];
  }
  return result;
}

