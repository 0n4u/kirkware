// RVA 0x9740  size 372 B  kind function
// class -
// symbol sub_1E5DCC09740  category unknown
// body is Hex-Rays output, unmodified: 00009740.c
// RVA 0x9740  EA 0x1E5DCC09740  size 372
// name sub_1E5DCC09740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC09740(__int64 a1, __int64 a2, unsigned __int64 *a3, __int64 a4, __int64 a5)
{
  __m128 v6; // xmm3
  __m128i v7; // xmm1
  unsigned __int64 v8; // xmm1_8
  unsigned __int64 v10; // [rsp+30h] [rbp-108h] BYREF
  int v11; // [rsp+38h] [rbp-100h]
  float v12; // [rsp+40h] [rbp-F8h]
  float v13; // [rsp+44h] [rbp-F4h]
  float v14; // [rsp+48h] [rbp-F0h]
  __int64 v15; // [rsp+50h] [rbp-E8h]
  int v16; // [rsp+58h] [rbp-E0h]
  __int64 v17; // [rsp+60h] [rbp-D8h]
  int v18; // [rsp+68h] [rbp-D0h]
  __int16 v19; // [rsp+78h] [rbp-C0h]
  _QWORD v20[3]; // [rsp+90h] [rbp-A8h] BYREF
  int v21; // [rsp+A8h] [rbp-90h]
  __int128 v22; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-78h]
  __int128 v24; // [rsp+D0h] [rbp-68h]
  __int128 v25; // [rsp+E0h] [rbp-58h]
  __int128 v26; // [rsp+F0h] [rbp-48h]
  __m128i v27; // [rsp+100h] [rbp-38h]
  __int64 v28; // [rsp+110h] [rbp-28h]

  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v22 = 0;
  v23 = 0;
  LODWORD(v24) = 0;
  v20[0] = CTraceFilter::vtable;
  v21 = 0;
  v20[1] = a1;
  v6 = (__m128)*a3;
  v10 = v6.m128_u64[0];
  v11 = *((_DWORD *)a3 + 2);
  v12 = COERCE_FLOAT(*(_QWORD *)a4) - v6.m128_f32[0];
  v13 = *(float *)(a4 + 4) - _mm_shuffle_ps(v6, v6, 85).m128_f32[0];
  v14 = *(float *)(a4 + 8) - *((float *)a3 + 2);
  v19 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                     + 32LL))(
    qword_1E5DD3EA898,
    &v10,
    1174421507,
    v20,
    &v22);
  *(_OWORD *)a5 = v22;
  *(_OWORD *)(a5 + 16) = v23;
  *(_OWORD *)(a5 + 32) = v24;
  *(_OWORD *)(a5 + 48) = v25;
  *(_OWORD *)(a5 + 64) = v26;
  v7 = v27;
  *(__m128i *)(a5 + 80) = v27;
  *(_QWORD *)(a5 + 96) = v28;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  return v8 && (!a2 || v8 == a2);
}

