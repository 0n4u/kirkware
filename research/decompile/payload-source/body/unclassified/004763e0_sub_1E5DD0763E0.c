// RVA 0x4763e0  size 512 B  kind function
// class -
// symbol sub_1E5DD0763E0  category unclassified
// body is Hex-Rays output, unmodified: 004763e0.c
// RVA 0x4763E0  EA 0x1E5DD0763E0  size 512
// name sub_1E5DD0763E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0763E0(_DWORD *a1, int *a2, __m128i *a3)
{
  __m128i v4; // xmm2
  __int64 v5; // r10
  int v6; // r15d
  __int64 v7; // rcx
  __m128i v8; // xmm4
  int v9; // r12d
  int v10; // r13d
  __m128i v11; // xmm5
  int v12; // ebx
  int v13; // edi
  int v14; // esi
  int v15; // ebp
  int v16; // r11d
  __m128i v17; // xmm7
  __int64 v18; // rdx
  __m128i v19; // xmm6
  __int64 v20; // r8
  int v21; // r9d
  unsigned __int64 v22; // xmm3_8
  __int32 v23; // rax^4
  __int64 v24; // rdx
  __int32 v25; // r11d
  int v26; // r11d
  _DWORD v28[4]; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v29[4]; // [rsp+30h] [rbp-68h] BYREF
  int v30; // [rsp+A0h] [rbp+8h]

  v4 = a3[1];
  v5 = a3[2].m128i_i64[0];
  v6 = *a2;
  v7 = a3[6].m128i_i64[0];
  v8 = a3[7];
  v9 = a2[1];
  v10 = a2[2];
  v11 = a3[6];
  v12 = a2[4];
  v13 = a2[5];
  v14 = a2[6];
  v15 = a2[7];
  v30 = a2[3];
  v16 = v5 & a3[3].m128i_i64[0];
  v17 = a3[5];
  LODWORD(v5) = HIDWORD(a3[3].m128i_i64[0]) & HIDWORD(v5);
  v18 = a3[3].m128i_i64[1];
  v19 = a3[2];
  v20 = a3[2].m128i_i64[1];
  v21 = v20 & v18;
  LODWORD(v20) = HIDWORD(v18) & HIDWORD(v20);
  v22 = _mm_srli_si128(v11, 8).m128i_u64[0];
  v23 = v4.m128i_i32[1];
  v24 = v8.m128i_i64[0];
  v25 = v4.m128i_i32[0] ^ v6 ^ v16;
  v4.m128i_i64[0] = _mm_srli_si128(v4, 8).m128i_u64[0];
  *a1 = v7 ^ v25;
  v8.m128i_i64[0] = _mm_srli_si128(v8, 8).m128i_u64[0];
  a1[1] = v9 ^ HIDWORD(v7) ^ v23 ^ v5;
  a1[2] = v22 ^ v4.m128i_i32[0] ^ v10 ^ v21;
  a1[3] = v30 ^ HIDWORD(v22) ^ v4.m128i_i32[1] ^ v20;
  v26 = v17.m128i_i32[0] ^ v19.m128i_i32[0] ^ v12 ^ v11.m128i_i32[0] & v24;
  LODWORD(v5) = v13 ^ v17.m128i_i32[1] ^ v19.m128i_i32[1] ^ HIDWORD(v24) & v11.m128i_i32[1];
  v19.m128i_i64[0] = _mm_srli_si128(v19, 8).m128i_u64[0];
  v17.m128i_i64[0] = _mm_srli_si128(v17, 8).m128i_u64[0];
  a1[4] = v26;
  a1[5] = v5;
  v28[0] = v12;
  a1[6] = v17.m128i_i32[0] ^ v19.m128i_i32[0] ^ v14 ^ v22 & v8.m128i_i32[0];
  a1[7] = v15 ^ v17.m128i_i32[1] ^ v19.m128i_i32[1] ^ v8.m128i_i32[1] & HIDWORD(v22);
  v28[1] = v13;
  v28[2] = v14;
  v28[3] = v15;
  v29[0] = v6;
  v29[1] = v9;
  v29[2] = v10;
  v29[3] = v30;
  return sub_1E5DD076DB0(a3, v29, v28);
}

