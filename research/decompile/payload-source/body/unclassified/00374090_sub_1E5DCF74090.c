// RVA 0x374090  size 443 B  kind function
// class -
// symbol sub_1E5DCF74090  category unclassified
// body is Hex-Rays output, unmodified: 00374090.c
// RVA 0x374090  EA 0x1E5DCF74090  size 443
// name sub_1E5DCF74090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF74090(_QWORD *a1, __int128 *a2, __m128i *a3)
{
  __m128i v4; // xmm0
  unsigned __int64 v5; // rax
  int v6; // ecx
  _BYTE *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D0h]
  __int128 v11; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-B0h] BYREF
  const void **v13; // [rsp+68h] [rbp-98h]
  __m128i v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+80h] [rbp-80h]
  _BYTE *v16; // [rsp+90h] [rbp-70h] BYREF
  size_t v17; // [rsp+98h] [rbp-68h]
  unsigned __int64 v18; // [rsp+A0h] [rbp-60h]
  __int64 (__fastcall *v19)(__int64, unsigned __int64); // [rsp+A8h] [rbp-58h]
  _BYTE v20[512]; // [rsp+B0h] [rbp-50h] BYREF

  *(_QWORD *)&v11 = a1;
  v17 = 0;
  v19 = sub_1E5DCF73010;
  v16 = v20;
  v18 = 500;
  v4 = *a3;
  if ( *((_QWORD *)a2 + 1) != 2 || **(_WORD **)a2 != 32123 )
  {
    v11 = *a2;
    *(_OWORD *)v12 = v11;
    *(_DWORD *)&v12[16] = 0;
    v13 = (const void **)&v16;
    v14 = *a3;
    v15 = 0;
    sub_1E5DCF68290((__int64)&v11, (__int64)v12);
    goto LABEL_13;
  }
  LODWORD(v10) = 0;
  if ( v4.m128i_i64[0] < 0 )
  {
    if ( v4.m128i_i32[0] <= 0 )
      goto LABEL_10;
    v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
    v10 = *(_QWORD *)(v5 + 16);
    v6 = v10;
    goto LABEL_8;
  }
  v6 = v4.m128i_i8[0] & 0xF;
  LODWORD(v10) = v6;
  if ( (v4.m128i_i8[0] & 0xF) != 0 )
  {
    v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
LABEL_8:
    v9 = *(_OWORD *)v5;
  }
  if ( !v6 )
LABEL_10:
    sub_1E5DCF73D10((__int64)"argument not found");
  *(_QWORD *)v12 = &v16;
  *(__m128i *)&v12[8] = *a3;
  v13 = nullptr;
  sub_1E5DCF699C0((__int64 *)&v9, (__int64 *)&v11, v12);
LABEL_13:
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  std::string::string(a1, v16, v17);
  v7 = v16;
  if ( v16 != v20 )
  {
    if ( v18 >= 0x1000 )
    {
      v7 = *((_BYTE **)v16 - 1);
      if ( (unsigned __int64)(v16 - v7 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v7, v18 + 39);
    }
    operator_delete(v7);
  }
  return a1;
}

