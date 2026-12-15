// RVA 0x18F520  EA 0x1E5DCD8F520  size 867
// name sub_1E5DCD8F520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8F520(_QWORD *a1, __int64 a2, __int64 a3, float a4, __int64 *a5)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // r15
  _DWORD *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rbx
  _QWORD *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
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
  void *v36; // [rsp+C8h] [rbp+Fh]

  v7 = a1;
  v36 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v8 = v7;
  v27 = v7;
  v9 = (_QWORD *)a2;
  v28[0] = a2;
  v10 = qword_1E5DD3D5F90;
  v11 = qword_1E5DD3D5F88;
  if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
  {
    do
    {
      if ( (unsigned __int8)sub_1E5DCD8F890(&v27, v11) )
        break;
      v11 += 34;
    }
    while ( v11 != (_DWORD *)v10 );
    if ( v11 != (_DWORD *)v10 )
    {
      v13 = (__int64)(v11 + 34);
      if ( v11 + 34 != (_DWORD *)v10 )
      {
        do
        {
          v14 = v8;
          if ( v8[3] > 0xFu )
            v14 = (_QWORD *)*v8;
          v15 = *(_QWORD *)(v13 + 16);
          v16 = v13;
          if ( *(_QWORD *)(v13 + 24) > 0xFu )
            v16 = *(_QWORD *)v13;
          if ( v15 != v8[2] || v15 && (unsigned int)sub_1E5DD16BBF0(v16, v14, v15, v12) )
            goto LABEL_22;
          v17 = v9;
          if ( v9[3] > 0xFu )
            v17 = (_QWORD *)*v9;
          v18 = *(_QWORD *)(v13 + 48);
          v19 = (_QWORD *)(v13 + 32);
          if ( *(_QWORD *)(v13 + 56) > 0xFu )
            v19 = (_QWORD *)*v19;
          if ( v18 != v9[2] || v18 && (unsigned int)sub_1E5DD16BBF0(v19, v17, v18, v12) )
          {
LABEL_22:
            sub_1E5DCC1EB30((__int64)v11, v13);
            sub_1E5DCC1EB30((__int64)(v11 + 8), v13 + 32);
            sub_1E5DCC1EB30((__int64)(v11 + 16), v13 + 64);
            v11[24] = *(_DWORD *)(v13 + 96);
            sub_1E5DCC1EB30((__int64)(v11 + 26), v13 + 104);
            v11 += 34;
            v9 = (_QWORD *)v28[0];
            v8 = v27;
          }
          v13 += 136;
        }
        while ( v13 != v10 );
        v10 = qword_1E5DD3D5F90;
      }
      v7 = a1;
    }
  }
  sub_1E5DCCCEA80((__int64)&qword_1E5DD3D5F88, (__int64 *)&v27, (__int64)v11, v10);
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
    sub_1E5DCC2A700((__int64)&v28[1], (__int64)v7, v21);
  }
  if ( v30 != (_OWORD *)a2 )
  {
    v22 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(a2 + 24) > 0xFu )
      a2 = *(_QWORD *)a2;
    sub_1E5DCC2A700((__int64)v30, a2, v22);
  }
  if ( v31 != (_OWORD *)a3 )
  {
    v23 = *(_QWORD *)(a3 + 16);
    if ( *(_QWORD *)(a3 + 24) > 0xFu )
      a3 = *(_QWORD *)a3;
    sub_1E5DCC2A700((__int64)v31, a3, v23);
  }
  v32 = a4;
  v24 = (__int64)a5;
  if ( &v33 != (__int128 *)a5 )
  {
    if ( (unsigned __int64)a5[3] > 0xF )
      v24 = *a5;
    sub_1E5DCC2A700((__int64)&v33, v24, a5[2]);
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
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

