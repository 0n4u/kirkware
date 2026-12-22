// RVA 0x18F520  EA 0x1E5DCD8F520  size 867
// name sub_1E5DCD8F520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD8F520(_QWORD *a1, const void **a2, _QWORD *a3, float a4, size_t *a5)
{
  _QWORD *v7; // rbx
  int v8; // eax
  __int64 v9; // rsi
  const void **v10; // r14
  __int64 v11; // r15
  _DWORD *v12; // rdi
  __int64 v13; // rbx
  const void *v14; // rdx
  size_t v15; // r8
  const void *v16; // rcx
  const void *v17; // rdx
  size_t v18; // r8
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  size_t v21; // r8
  size_t v22; // r8
  size_t v23; // r8
  void *v24; // rdx
  __int64 v25; // rbx
  _QWORD *v27; // [rsp+28h] [rbp-91h] BYREF
  _QWORD v28[3]; // [rsp+30h] [rbp-89h] BYREF
  __m128i si128; // [rsp+48h] [rbp-71h]
  _OWORD v30[2]; // [rsp+58h] [rbp-61h] BYREF
  _OWORD v31[2]; // [rsp+78h] [rbp-41h] BYREF
  float v32; // [rsp+98h] [rbp-21h]
  __int128 v33; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-9h]
  __int64 v35; // [rsp+B8h] [rbp-1h]
  _DWORD *v36; // [rsp+C8h] [rbp+Fh]

  v7 = a1;
  v36 = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v8 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v9 = (__int64)v7;
  v27 = v7;
  v10 = a2;
  v28[0] = a2;
  v11 = qword_1E5DD3D5F90;
  v12 = qword_1E5DD3D5F88;
  if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
  {
    do
    {
      if ( (unsigned __int8)sub_1E5DCD8F890(&v27, v12) )
        break;
      v12 += 34;
    }
    while ( v12 != (_DWORD *)v11 );
    if ( v12 != (_DWORD *)v11 )
    {
      v13 = (__int64)(v12 + 34);
      if ( v12 + 34 != (_DWORD *)v11 )
      {
        do
        {
          v14 = (const void *)v9;
          if ( *(_QWORD *)(v9 + 24) > 0xFu )
            v14 = *(const void **)v9;
          v15 = *(_QWORD *)(v13 + 16);
          v16 = (const void *)v13;
          if ( *(_QWORD *)(v13 + 24) > 0xFu )
            v16 = *(const void **)v13;
          if ( v15 != *(_QWORD *)(v9 + 16) || v15 && memcmp(v16, v14, v15) )
            goto LABEL_22;
          v17 = v10;
          if ( (unsigned __int64)v10[3] > 0xF )
            v17 = *v10;
          v18 = *(_QWORD *)(v13 + 48);
          v19 = (_QWORD *)(v13 + 32);
          if ( *(_QWORD *)(v13 + 56) > 0xFu )
            v19 = (_QWORD *)*v19;
          if ( (const void *)v18 != v10[2] || v18 && memcmp(v19, v17, v18) )
          {
LABEL_22:
            sub_1E5DCC1EB30((__int64)v12, v13);
            sub_1E5DCC1EB30((__int64)(v12 + 8), v13 + 32);
            sub_1E5DCC1EB30((__int64)(v12 + 16), v13 + 64);
            v12[24] = *(_DWORD *)(v13 + 96);
            sub_1E5DCC1EB30((__int64)(v12 + 26), v13 + 104);
            v12 += 34;
            v10 = (const void **)v28[0];
            v9 = (__int64)v27;
          }
          v13 += 136;
        }
        while ( v13 != v11 );
        v11 = qword_1E5DD3D5F90;
      }
      v7 = a1;
    }
  }
  sub_1E5DCCCEA80((__int64)&qword_1E5DD3D5F88, (__int64 *)&v27, (__int64)v12, v11);
  *(_OWORD *)&v28[1] = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v28[1]) = 0;
  v30[0] = 0;
  v30[1] = si128;
  LOBYTE(v30[0]) = 0;
  v31[0] = 0;
  v31[1] = si128;
  LOBYTE(v31[0]) = 0;
  v32 = 0.0;
  v33 = 0;
  v34 = 0;
  v35 = 15;
  LOBYTE(v33) = 0;
  if ( &v28[1] != v7 )
  {
    v21 = v7[2];
    if ( v7[3] > 0xFu )
      v7 = (_QWORD *)*v7;
    sub_1E5DCC2A700((void **)&v28[1], v7, v21);
  }
  if ( v30 != (_OWORD *)a2 )
  {
    v22 = (size_t)a2[2];
    if ( (unsigned __int64)a2[3] > 0xF )
      a2 = (const void **)*a2;
    sub_1E5DCC2A700((void **)v30, a2, v22);
  }
  if ( v31 != (_OWORD *)a3 )
  {
    v23 = a3[2];
    if ( a3[3] > 0xFu )
      a3 = (_QWORD *)*a3;
    sub_1E5DCC2A700((void **)v31, a3, v23);
  }
  v32 = a4;
  v24 = a5;
  if ( &v33 != (__int128 *)a5 )
  {
    if ( a5[3] > 0xF )
      v24 = (void *)*a5;
    sub_1E5DCC2A700((void **)&v33, v24, a5[2]);
  }
  v25 = qword_1E5DD3D5F90;
  if ( qword_1E5DD3D5F90 == qword_1E5DD3D5F98 )
  {
    sub_1E5DCD90660(v20, qword_1E5DD3D5F90, &v28[1]);
  }
  else
  {
    v27 = (_QWORD *)qword_1E5DD3D5F90;
    sub_1E5DCC0F400(qword_1E5DD3D5F90, (__int64)&v28[1]);
    sub_1E5DCC0F400(v25 + 32, (__int64)v30);
    sub_1E5DCC0F400(v25 + 64, (__int64)v31);
    *(float *)(v25 + 96) = v32;
    sub_1E5DCC0F400(v25 + 104, (__int64)&v33);
    qword_1E5DD3D5F90 += 136;
  }
  sub_1E5DCC9D6F0((__int64)&v28[1]);
  return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
}

