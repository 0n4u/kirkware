// RVA 0x98c0  size 419 B  kind function
// class -
// symbol sub_1E5DCC098C0  category engine-netvar
// body is Hex-Rays output, unmodified: 000098c0.c
// RVA 0x98C0  EA 0x1E5DCC098C0  size 419
// name sub_1E5DCC098C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC098C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  float v6; // xmm6_4
  float *v7; // rdi
  __int64 v8; // rax
  float v9; // xmm9_4
  float v10; // xmm8_4
  unsigned __int64 v11; // xmm7_8
  float v12; // xmm8_4
  float v13; // xmm9_4
  float v14; // xmm7_4
  float *v15; // rdi
  __int64 v16; // rax
  float v17; // xmm2_4
  unsigned __int64 v18; // xmm1_8
  unsigned __int64 v20; // [rsp+30h] [rbp-E8h] BYREF
  float v21; // [rsp+38h] [rbp-E0h]
  unsigned __int64 v22; // [rsp+40h] [rbp-D8h] BYREF
  float v23; // [rsp+48h] [rbp-D0h]
  _BYTE v24[192]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = 0.0;
  v20 = 0;
  v21 = 0.0;
  sub_1E5DCC05F00(a3, (float *)&v20);
  v7 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  v8 = LookupNetvarOffset(a2, (__int64)"m_vecViewOffset[0]");
  if ( v8 )
  {
    v11 = *(_QWORD *)(v8 + a2);
    v10 = *(float *)(v8 + a2 + 8);
    v9 = _mm_shuffle_ps((__m128)v11, (__m128)v11, 85).m128_f32[0];
    v22 = v11;
  }
  else
  {
    v9 = 0.0;
    v10 = 0.0;
    LODWORD(v11) = 0;
  }
  v12 = (float)(v10 + v7[2]) + (float)(v21 * 8192.0);
  v13 = (float)(v9 + v7[1]) + (float)(*((float *)&v20 + 1) * 8192.0);
  v14 = (float)(*(float *)&v11 + *v7) + (float)(*(float *)&v20 * 8192.0);
  v15 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  v16 = LookupNetvarOffset(a2, (__int64)"m_vecViewOffset[0]");
  if ( v16 )
  {
    v18 = *(_QWORD *)(v16 + a2);
    v17 = *(float *)(v16 + a2 + 8);
    LODWORD(v6) = _mm_shuffle_ps((__m128)v18, (__m128)v18, 85).m128_u32[0];
    v22 = v18;
  }
  else
  {
    v17 = 0.0;
    LODWORD(v18) = 0;
  }
  v20 = __PAIR64__(LODWORD(v13), LODWORD(v14));
  v21 = v12;
  *(float *)&v22 = *(float *)&v18 + *v15;
  *((float *)&v22 + 1) = v6 + v15[1];
  v23 = v17 + v15[2];
  return sub_1E5DCC09740(a2, a4, &v22, (__int64)&v20, (__int64)v24);
}

