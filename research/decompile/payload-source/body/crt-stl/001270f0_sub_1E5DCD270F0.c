// RVA 0x1270f0  size 898 B  kind function
// class -
// symbol sub_1E5DCD270F0  category crt-stl
// body is Hex-Rays output, unmodified: 001270f0.c
// RVA 0x1270F0  EA 0x1E5DCD270F0  size 898
// name sub_1E5DCD270F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD270F0(__int64 a1, __int64 **a2)
{
  size_t v2; // r8
  unsigned int v3; // eax
  __int64 v5; // rax
  unsigned int v6; // edx
  char *v7; // rcx
  __m128i v8; // xmm1
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int128 v15; // [rsp+20h] [rbp-49h]
  __int128 v16; // [rsp+30h] [rbp-39h]
  __m128i v17; // [rsp+50h] [rbp-19h] BYREF
  _OWORD v18[6]; // [rsp+60h] [rbp-9h] BYREF

  v2 = (size_t)a2[2];
  v17.m128i_i64[0] = 0xEFCDAB8967452301uLL;
  v3 = 0;
  memset(v18, 0, 72);
  v17.m128i_i64[1] = 0x1032547698BADCFELL;
  if ( v2 )
  {
    if ( (unsigned __int64)a2[3] > 0xF )
      a2 = (__int64 **)*a2;
    sub_1E5DCC931C0(&v17, a2, v2);
    v3 = v18[0];
  }
  v5 = (v3 >> 3) & 0x3F;
  v6 = 63 - v5;
  *((_BYTE *)v18 + v5 + 8) = 0x80;
  v7 = (char *)v18 + v5 + 9;
  if ( (unsigned int)(63 - v5) >= 8 )
  {
    memset(v7, 0, v6 - 8);
  }
  else
  {
    memset(v7, 0, v6);
    sub_1E5DCC929A0(&v17, (_DWORD *)v18 + 2);
    memset((char *)v18 + 8, 0, 56);
  }
  *(_QWORD *)&v18[4] = *(_QWORD *)&v18[0];
  sub_1E5DCC929A0(&v17, (_DWORD *)v18 + 2);
  v8 = v17;
  v9 = v17.m128i_i64[0];
  v10 = v17.m128i_i8[0] & 0xF;
  v11 = (unsigned __int64)v17.m128i_u8[0] >> 4;
  v17 = 0;
  memset(v18, 0, 72);
  LOBYTE(v15) = a0123456789abcd_0[v11];
  BYTE1(v15) = a0123456789abcd_0[v10];
  BYTE2(v15) = a0123456789abcd_0[(unsigned __int64)BYTE1(v9) >> 4];
  BYTE3(v15) = a0123456789abcd_0[BYTE1(v9) & 0xF];
  BYTE4(v15) = a0123456789abcd_0[(unsigned __int64)BYTE2(v9) >> 4];
  BYTE5(v15) = a0123456789abcd_0[BYTE2(v9) & 0xF];
  BYTE6(v15) = a0123456789abcd_0[(unsigned __int64)BYTE3(v9) >> 4];
  BYTE7(v15) = a0123456789abcd_0[BYTE3(v9) & 0xF];
  BYTE8(v15) = a0123456789abcd_0[(unsigned __int64)BYTE4(v9) >> 4];
  BYTE9(v15) = a0123456789abcd_0[BYTE4(v9) & 0xF];
  BYTE10(v15) = a0123456789abcd_0[(unsigned __int64)BYTE5(v9) >> 4];
  BYTE11(v15) = a0123456789abcd_0[BYTE5(v9) & 0xF];
  v12 = BYTE6(v9) & 0xF;
  BYTE12(v15) = a0123456789abcd_0[(unsigned __int64)BYTE6(v9) >> 4];
  v9 >>= 56;
  v8.m128i_i64[0] = _mm_srli_si128(v8, 8).m128i_u64[0];
  BYTE13(v15) = a0123456789abcd_0[v12];
  BYTE14(v15) = a0123456789abcd_0[v9 >> 4];
  HIBYTE(v15) = a0123456789abcd_0[v9 & 0xF];
  LOBYTE(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_u8[0] >> 4];
  BYTE1(v16) = a0123456789abcd_0[v8.m128i_i8[0] & 0xF];
  BYTE2(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_u8[1] >> 4];
  BYTE3(v16) = a0123456789abcd_0[v8.m128i_i8[1] & 0xF];
  BYTE4(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_u8[2] >> 4];
  BYTE5(v16) = a0123456789abcd_0[v8.m128i_i8[2] & 0xF];
  BYTE6(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_u8[3] >> 4];
  BYTE7(v16) = a0123456789abcd_0[v8.m128i_i8[3] & 0xF];
  BYTE8(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_u8[4] >> 4];
  BYTE9(v16) = a0123456789abcd_0[v8.m128i_i8[4] & 0xF];
  BYTE10(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_u8[5] >> 4];
  BYTE11(v16) = a0123456789abcd_0[v8.m128i_i8[5] & 0xF];
  BYTE12(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_u8[6] >> 4];
  BYTE13(v16) = a0123456789abcd_0[v8.m128i_i8[6] & 0xF];
  BYTE14(v16) = a0123456789abcd_0[(unsigned __int64)v8.m128i_i64[0] >> 60];
  LOBYTE(v11) = a0123456789abcd_0[HIBYTE(v8.m128i_i64[0]) & 0xF];
  *(_OWORD *)a1 = 0;
  HIBYTE(v16) = v11;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v13 = operator_new(0x30u);
  *(_QWORD *)a1 = v13;
  *(_QWORD *)(a1 + 16) = 32;
  *(_QWORD *)(a1 + 24) = 47;
  *(_OWORD *)v13 = v15;
  *(_OWORD *)(v13 + 16) = v16;
  *(_BYTE *)(v13 + 32) = 0;
  return a1;
}

