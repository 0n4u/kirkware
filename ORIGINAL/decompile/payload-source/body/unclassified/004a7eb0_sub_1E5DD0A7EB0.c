// RVA 0x4a7eb0  size 1050 B  kind function
// class -
// symbol sub_1E5DD0A7EB0  category unclassified
// body is Hex-Rays output, unmodified: 004a7eb0.c
// RVA 0x4A7EB0  EA 0x1E5DD0A7EB0  size 1050
// name sub_1E5DD0A7EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A7EB0(__int64 a1, __int16 a2, __int64 a3, __int64 a4, char a5)
{
  void *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  char **v13; // rbx
  void *v14; // rcx
  void *v15; // rcx
  _QWORD *v16; // rdi
  void *v17; // rbx
  __int64 result; // rax
  void *v19; // rcx
  void *v20; // rcx
  LPVOID lpMem; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v22[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  _QWORD *v24; // [rsp+60h] [rbp-A0h]
  _QWORD *v25; // [rsp+68h] [rbp-98h]
  __int16 v26; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+78h] [rbp-88h]
  __m128i v28; // [rsp+88h] [rbp-78h]
  char v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+B0h] [rbp-50h]
  __int128 v33; // [rsp+B8h] [rbp-48h]
  __int128 v34; // [rsp+C8h] [rbp-38h]
  char v35; // [rsp+D8h] [rbp-28h]
  __int16 *v36; // [rsp+E0h] [rbp-20h]
  _BYTE v37[88]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v38; // [rsp+140h] [rbp+40h]
  _OWORD v39[3]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v40; // [rsp+180h] [rbp+80h]
  __int128 v41; // [rsp+188h] [rbp+88h] BYREF
  __m128i v42; // [rsp+198h] [rbp+98h]
  char v43; // [rsp+1A8h] [rbp+A8h]
  __int128 v44; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v45; // [rsp+1C0h] [rbp+C0h]
  __int128 v46; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i si128; // [rsp+1E0h] [rbp+E0h]
  char *v48[4]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v49[2]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v50[32]; // [rsp+220h] [rbp+120h] BYREF

  v7 = nullptr;
  v38 = 0;
  memset(v39, 0, sizeof(v39));
  v40 = a2;
  sub_1E5DCC0F400((__int64)&v41, a3);
  v43 = a5;
  v46 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v46) = 0;
  *(_OWORD *)v22 = 0;
  v8 = (_QWORD *)sub_1E5DD09BEE4(96);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  v22[0] = v8;
  v44 = 0;
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v44) = 0;
  sub_1E5DCC0F400((__int64)v48, (__int64)&v44);
  v49[0] = 0;
  v49[1] = 0;
  v24 = v49;
  v25 = v49;
  v9 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v9 = v9;
  *(_QWORD *)(v9 + 8) = v9;
  *(_QWORD *)(v9 + 16) = v9;
  *(_WORD *)(v9 + 24) = 257;
  v49[0] = v9;
  sub_1E5DD0A70D0(v49, v22);
  sub_1E5DCC0F400((__int64)v50, (__int64)&v46);
  LODWORD(v38) = 0;
  *((_QWORD *)&v38 + 1) = 0;
  LODWORD(v39[0]) = 0;
  memset((char *)v39 + 8, 0, 24);
  *(_QWORD *)&v39[2] = 15;
  BYTE8(v39[0]) = 0;
  BYTE8(v39[2]) = 0;
  v10 = sub_1E5DD09BEE4(224);
  v23 = v10;
  if ( v10 )
  {
    v36 = &v26;
    v26 = v40;
    v27 = v41;
    v28 = v42;
    v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v41) = 0;
    v29 = a5;
    v11 = sub_1E5DD0A76E0((__int64)v37, (__int64)v48);
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = *(_OWORD *)((char *)v39 + 8);
    v34 = *(_OWORD *)((char *)&v39[1] + 8);
    *((_QWORD *)&v39[1] + 1) = 0;
    *(_QWORD *)&v39[2] = 15;
    BYTE8(v39[0]) = 0;
    v35 = 0;
    v7 = (void *)sub_1E5DD0A7570(v10, 2, (__int64)&qword_1E5DD2F8F28, a4, (__int64)&v30, v11, (__int64)&v26, 0);
  }
  lpMem = v7;
  v12 = *(_QWORD *)(*(_QWORD *)a1 + 1472LL);
  if ( !v12 )
    sub_1E5DD09D5FC();
  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 16LL))(v12, &lpMem);
  v13 = (char **)lpMem;
  if ( lpMem )
  {
    sub_1E5DD0A7BE0((_QWORD *)lpMem + 21);
    sub_1E5DD0A7DD0(v13 + 11);
    sub_1E5DD0A7C40(v13 + 3);
    operator_delete(v13);
  }
  sub_1E5DD0A7DD0(v48);
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v14 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v14, v45.m128i_i64[1] + 40);
    }
    operator_delete(v14);
  }
  v15 = v22[0];
  v16 = *((_QWORD **)v22[0] + 1);
  if ( !*((_BYTE *)v16 + 25) )
  {
    do
    {
      sub_1E5DCD0B010((__int64)v22, (__int64)v22, v16[2]);
      v17 = v16;
      v16 = (_QWORD *)*v16;
      sub_1E5DCC06540((__int64)v17 + 32);
      operator_delete(v17);
    }
    while ( !*((_BYTE *)v16 + 25) );
    v15 = v22[0];
  }
  result = operator_delete(v15);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v46;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v19 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v19, si128.m128i_i64[1] + 40);
    }
    result = operator_delete(v19);
  }
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v20 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v20, v42.m128i_i64[1] + 40);
    }
    return operator_delete(v20);
  }
  return result;
}

