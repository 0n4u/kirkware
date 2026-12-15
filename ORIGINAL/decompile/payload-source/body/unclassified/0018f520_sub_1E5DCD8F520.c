// RVA 0x18f520  size 867 B  kind function
// class -
// symbol sub_1E5DCD8F520  category unclassified
// body is Hex-Rays output, unmodified: 0018f520.c
// RVA 0x18F520  EA 0x1E5DCD8F520  size 867
// name sub_1E5DCD8F520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8F520(_QWORD *a1, const void **a2, _QWORD *a3, float a4, size_t *a5)
{
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  const void **v9; // r14
  __int64 v10; // r15
  _DWORD *v11; // rdi
  __int64 v12; // rbx
  const void *v13; // rdx
  size_t v14; // r8
  const void *v15; // rcx
  const void *v16; // rdx
  size_t v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  size_t v20; // r8
  size_t v21; // r8
  size_t v22; // r8
  const void *v23; // rdx
  __int64 v24; // rbx
  _QWORD *v26; // [rsp+28h] [rbp-91h] BYREF
  _QWORD v27[3]; // [rsp+30h] [rbp-89h] BYREF
  __m128i si128; // [rsp+48h] [rbp-71h]
  _OWORD v29[2]; // [rsp+58h] [rbp-61h] BYREF
  _OWORD v30[2]; // [rsp+78h] [rbp-41h] BYREF
  float v31; // [rsp+98h] [rbp-21h]
  __int128 v32; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-9h]
  __int64 v34; // [rsp+B8h] [rbp-1h]
  void *v35; // [rsp+C8h] [rbp+Fh]

  v7 = a1;
  v35 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v8 = (__int64)v7;
  v26 = v7;
  v9 = a2;
  v27[0] = a2;
  v10 = qword_1E5DD3D5F90;
  v11 = qword_1E5DD3D5F88;
  if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
  {
    do
    {
      if ( (unsigned __int8)sub_1E5DCD8F890(&v26, v11) )
        break;
      v11 += 34;
    }
    while ( v11 != (_DWORD *)v10 );
    if ( v11 != (_DWORD *)v10 )
    {
      v12 = (__int64)(v11 + 34);
      if ( v11 + 34 != (_DWORD *)v10 )
      {
        do
        {
          v13 = (const void *)v8;
          if ( *(_QWORD *)(v8 + 24) > 0xFu )
            v13 = *(const void **)v8;
          v14 = *(_QWORD *)(v12 + 16);
          v15 = (const void *)v12;
          if ( *(_QWORD *)(v12 + 24) > 0xFu )
            v15 = *(const void **)v12;
          if ( v14 != *(_QWORD *)(v8 + 16) || v14 && memcmp(v15, v13, v14) )
            goto LABEL_22;
          v16 = v9;
          if ( (unsigned __int64)v9[3] > 0xF )
            v16 = *v9;
          v17 = *(_QWORD *)(v12 + 48);
          v18 = (_QWORD *)(v12 + 32);
          if ( *(_QWORD *)(v12 + 56) > 0xFu )
            v18 = (_QWORD *)*v18;
          if ( (const void *)v17 != v9[2] || v17 && memcmp(v18, v16, v17) )
          {
LABEL_22:
            sub_1E5DCC1EB30((__int64)v11, v12);
            sub_1E5DCC1EB30((__int64)(v11 + 8), v12 + 32);
            sub_1E5DCC1EB30((__int64)(v11 + 16), v12 + 64);
            v11[24] = *(_DWORD *)(v12 + 96);
            sub_1E5DCC1EB30((__int64)(v11 + 26), v12 + 104);
            v11 += 34;
            v9 = (const void **)v27[0];
            v8 = (__int64)v26;
          }
          v12 += 136;
        }
        while ( v12 != v10 );
        v10 = qword_1E5DD3D5F90;
      }
      v7 = a1;
    }
  }
  sub_1E5DCCCEA80((__int64)&qword_1E5DD3D5F88, (__int64 *)&v26, (__int64)v11, v10);
  *(_OWORD *)&v27[1] = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v27[1]) = 0;
  v29[0] = 0;
  v29[1] = si128;
  LOBYTE(v29[0]) = 0;
  v30[0] = 0;
  v30[1] = si128;
  LOBYTE(v30[0]) = 0;
  v31 = 0.0;
  v32 = 0;
  v33 = 0;
  v34 = 15;
  LOBYTE(v32) = 0;
  if ( &v27[1] != v7 )
  {
    v20 = v7[2];
    if ( v7[3] > 0xFu )
      v7 = (_QWORD *)*v7;
    sub_1E5DCC2A700((__int64)&v27[1], v7, v20);
  }
  if ( v29 != (_OWORD *)a2 )
  {
    v21 = (size_t)a2[2];
    if ( (unsigned __int64)a2[3] > 0xF )
      a2 = (const void **)*a2;
    sub_1E5DCC2A700((__int64)v29, a2, v21);
  }
  if ( v30 != (_OWORD *)a3 )
  {
    v22 = a3[2];
    if ( a3[3] > 0xFu )
      a3 = (_QWORD *)*a3;
    sub_1E5DCC2A700((__int64)v30, a3, v22);
  }
  v31 = a4;
  v23 = a5;
  if ( &v32 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v23 = (const void *)*a5;
    sub_1E5DCC2A700((__int64)&v32, v23, a5[2]);
  }
  v24 = qword_1E5DD3D5F90;
  if ( qword_1E5DD3D5F90 == qword_1E5DD3D5F98 )
  {
    sub_1E5DCD90660(v19, qword_1E5DD3D5F90, &v27[1]);
  }
  else
  {
    v26 = (_QWORD *)qword_1E5DD3D5F90;
    sub_1E5DCC0F400(qword_1E5DD3D5F90, (__int64)&v27[1]);
    sub_1E5DCC0F400(v24 + 32, (__int64)v29);
    sub_1E5DCC0F400(v24 + 64, (__int64)v30);
    *(float *)(v24 + 96) = v31;
    sub_1E5DCC0F400(v24 + 104, (__int64)&v32);
    qword_1E5DD3D5F90 += 136;
  }
  sub_1E5DCC9D6F0((__int64)&v27[1]);
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

