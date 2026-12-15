// RVA 0x197700  size 541 B  kind function
// class -
// symbol sub_1E5DCD97700  category unclassified
// body is Hex-Rays output, unmodified: 00197700.c
// RVA 0x197700  EA 0x1E5DCD97700  size 541
// name sub_1E5DCD97700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD97700(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rdi
  __m128 v4; // xmm7
  float v5; // xmm8_4
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  float v9; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  float v11; // [rsp+48h] [rbp-B8h]
  float v12; // [rsp+50h] [rbp-B0h]
  float v13; // [rsp+54h] [rbp-ACh]
  float v14; // [rsp+58h] [rbp-A8h]
  __int64 v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  int v18; // [rsp+78h] [rbp-88h]
  __int16 v19; // [rsp+88h] [rbp-78h]
  _QWORD v20[3]; // [rsp+90h] [rbp-70h] BYREF
  int v21; // [rsp+A8h] [rbp-58h]
  _OWORD v22[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v23; // [rsp+D0h] [rbp-30h]

  if ( qword_1E5DD3EA8A8 && qword_1E5DD3EA8A0 && qword_1E5DD3EA898 )
  {
    if ( (*(unsigned __int8 (**)(void))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))()
      && (v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8),
          (v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                  qword_1E5DD3EA8A0,
                  v2)) != 0) )
    {
      v4 = (__m128)HIDWORD(qword_1E5DD3D4A44);
      v5 = *(float *)&dword_1E5DD3D4A4C;
      v8 = 0;
      v9 = 0.0;
      sub_1E5DCC05F00((__int64)&qword_1E5DD3D4A50, (float *)&v8);
      v10 = _mm_unpacklo_ps((__m128)(unsigned int)qword_1E5DD3D4A44, v4).m128_u64[0];
      v20[0] = CTraceFilter::vtable;
      v21 = 0;
      v23 = 0;
      v11 = v5;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 257;
      v20[1] = v3;
      v12 = (float)((float)(*(float *)&v8 * 8192.0) + *(float *)&qword_1E5DD3D4A44) - *(float *)&qword_1E5DD3D4A44;
      v14 = (float)((float)(v9 * 8192.0) + v5) - v5;
      v13 = (float)((float)(*((float *)&v8 + 1) * 8192.0) + v4.m128_f32[0]) - v4.m128_f32[0];
      memset(v22, 0, sizeof(v22));
      (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                       + 32LL))(
        qword_1E5DD3EA898,
        &v10,
        33570827,
        v20,
        v22);
      v6 = DWORD1(v22[1]);
      *(_QWORD *)a1 = *(_QWORD *)((char *)v22 + 12);
      *(_DWORD *)(a1 + 8) = v6;
      return a1;
    }
    else
    {
      *(_QWORD *)a1 = 0;
      *(_DWORD *)(a1 + 8) = 0;
      return a1;
    }
  }
  else
  {
    *(_QWORD *)a1 = 0;
    *(_DWORD *)(a1 + 8) = 0;
    return a1;
  }
}

