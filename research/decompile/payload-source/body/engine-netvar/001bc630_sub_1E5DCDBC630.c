// RVA 0x1bc630  size 195 B  kind function
// class -
// symbol sub_1E5DCDBC630  category engine-netvar
// body is Hex-Rays output, unmodified: 001bc630.c
// RVA 0x1BC630  EA 0x1E5DCDBC630  size 195
// name sub_1E5DCDBC630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCDBC630(__int64 a1, __int64 a2)
{
  float *v3; // rdi
  __int64 v4; // rax
  float v5; // xmm0_4
  float v6; // xmm2_4
  unsigned __int64 v7; // xmm1_8
  float v8; // xmm0_4
  float v9; // xmm1_4
  _DWORD v11[10]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 || !qword_1E5DD3EA898 )
    return 3500.0;
  v3 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  v4 = LookupNetvarOffset(a2, (__int64)"m_vecViewOffset[0]");
  if ( v4 )
  {
    v7 = *(_QWORD *)(v4 + a2);
    v6 = *(float *)(v4 + a2 + 8);
    v5 = _mm_shuffle_ps((__m128)v7, (__m128)v7, 85).m128_f32[0];
  }
  else
  {
    v5 = 0.0;
    v6 = 0.0;
    LODWORD(v7) = 0;
  }
  v8 = v5 + v3[1];
  v9 = *(float *)&v7 + *v3;
  *(float *)&v11[2] = v6 + v3[2];
  *(float *)&v11[1] = v8;
  *(float *)v11 = v9;
  if ( ((**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD))qword_1E5DD3EA898)(qword_1E5DD3EA898, v11, 0) & 0x20) != 0 )
    return 1500.0;
  else
    return 3500.0;
}

