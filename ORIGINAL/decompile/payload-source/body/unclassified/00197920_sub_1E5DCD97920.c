// RVA 0x197920  size 606 B  kind function
// class -
// symbol sub_1E5DCD97920  category unclassified
// body is Hex-Rays output, unmodified: 00197920.c
// RVA 0x197920  EA 0x1E5DCD97920  size 606
// name sub_1E5DCD97920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD97920(_DWORD *a1, _QWORD *a2)
{
  size_t v2; // rbx
  _BYTE *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // r14
  __m128 v9; // xmm7
  float v10; // xmm8_4
  int v11; // eax
  __int64 v12; // rcx
  _BYTE *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  float v16; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  float v18; // [rsp+48h] [rbp-B8h]
  float v19; // [rsp+50h] [rbp-B0h]
  float v20; // [rsp+54h] [rbp-ACh]
  float v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  __int16 v26; // [rsp+88h] [rbp-78h]
  _QWORD v27[3]; // [rsp+90h] [rbp-70h] BYREF
  int v28; // [rsp+A8h] [rbp-58h]
  _OWORD v29[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+108h] [rbp+8h]

  v2 = -1;
  *a1 = -1;
  a2[2] = 0;
  v5 = a2;
  if ( a2[3] > 0xFu )
    v5 = (_BYTE *)*a2;
  v6 = qword_1E5DD3EA8A8;
  *v5 = 0;
  if ( !v6 )
    return 0;
  if ( !qword_1E5DD3EA8A0 )
    return 0;
  if ( !qword_1E5DD3EA898 )
    return 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 208LL))(v6) )
    return 0;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v7);
  if ( !v8 )
    return 0;
  v9 = (__m128)HIDWORD(qword_1E5DD3D4A44);
  v10 = *(float *)&dword_1E5DD3D4A4C;
  v15 = 0;
  v16 = 0.0;
  sub_1E5DCC05F00((__int64)&qword_1E5DD3D4A50, (float *)&v15);
  v17 = _mm_unpacklo_ps((__m128)(unsigned int)qword_1E5DD3D4A44, v9).m128_u64[0];
  v27[0] = CTraceFilter::vtable;
  v22 = 0;
  v18 = v10;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 257;
  v28 = 0;
  v27[1] = v8;
  v30 = 0;
  v19 = (float)((float)(*(float *)&v15 * 8192.0) + *(float *)&qword_1E5DD3D4A44) - *(float *)&qword_1E5DD3D4A44;
  v21 = (float)((float)(v16 * 8192.0) + v10) - v10;
  v20 = (float)((float)(*((float *)&v15 + 1) * 8192.0) + v9.m128_f32[0]) - v9.m128_f32[0];
  memset(v29, 0, sizeof(v29));
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
    qword_1E5DD3EA898,
    &v17,
    33570827,
    v27,
    v29);
  if ( !v31 )
    return 0;
  v11 = sub_1E5DCC07330(v31);
  v12 = v31;
  *a1 = v11;
  v13 = (_BYTE *)sub_1E5DCF2DE20(v12);
  if ( v13 && *v13 )
  {
    do
      ++v2;
    while ( v13[v2] );
    sub_1E5DCC2A700((__int64)a2, v13, v2);
  }
  return 1;
}

