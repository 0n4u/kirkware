// RVA 0x4a82d0  size 1324 B  kind function
// class -
// symbol sub_1E5DD0A82D0  category unclassified
// body is Hex-Rays output, unmodified: 004a82d0.c
// RVA 0x4A82D0  EA 0x1E5DD0A82D0  size 1324
// name sub_1E5DD0A82D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0A82D0(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int a5)
{
  void *v8; // rsi
  int v9; // edi
  unsigned __int64 v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  char **v15; // rbx
  void *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rdi
  void *v19; // rbx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  char result; // al
  void *v24; // rcx
  char v25[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v28[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v29; // [rsp+68h] [rbp-98h]
  _QWORD *v30; // [rsp+70h] [rbp-90h]
  __int16 v31; // [rsp+78h] [rbp-88h] BYREF
  __int128 v32; // [rsp+80h] [rbp-80h]
  __m128i v33; // [rsp+90h] [rbp-70h]
  char v34; // [rsp+A0h] [rbp-60h]
  __int16 *v35; // [rsp+A8h] [rbp-58h]
  _BYTE *v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+C8h] [rbp-38h]
  _BYTE v40[40]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v41[80]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v42; // [rsp+148h] [rbp+48h]
  __int128 v43; // [rsp+150h] [rbp+50h] BYREF
  __m128i v44; // [rsp+160h] [rbp+60h]
  char v45; // [rsp+170h] [rbp+70h]
  __int128 v46; // [rsp+178h] [rbp+78h] BYREF
  __m128i v47; // [rsp+188h] [rbp+88h]
  __int128 v48; // [rsp+198h] [rbp+98h] BYREF
  __m128i v49; // [rsp+1A8h] [rbp+A8h]
  __int128 v50; // [rsp+1B8h] [rbp+B8h] BYREF
  __m128i si128; // [rsp+1C8h] [rbp+C8h]
  int v52; // [rsp+1E0h] [rbp+E0h]
  __int64 v53; // [rsp+1E8h] [rbp+E8h]
  int v54; // [rsp+1F0h] [rbp+F0h]
  __int128 v55; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v56; // [rsp+208h] [rbp+108h]
  __int64 v57; // [rsp+210h] [rbp+110h]
  char v58; // [rsp+218h] [rbp+118h]
  char *v59[4]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v60[2]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v61[32]; // [rsp+250h] [rbp+150h] BYREF

  v8 = nullptr;
  v9 = 3;
  if ( a5 < 2 )
  {
    v9 = 0;
  }
  else
  {
    switch ( a5 )
    {
      case 2u:
        v9 = 4;
        break;
      case 3u:
        v9 = 5;
        break;
      case 4u:
        v9 = 6;
        break;
    }
  }
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v10 = 15;
  v57 = 15;
  LOBYTE(v55) = 0;
  v58 = a4;
  v25[0] = a5 == 1;
  v50 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v50) = 0;
  v42 = 0;
  sub_1E5DCC0F400((__int64)&v43, (__int64)&v50);
  v45 = 0;
  v48 = 0;
  v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v48) = 0;
  *(_OWORD *)v28 = 0;
  v11 = (_QWORD *)sub_1E5DD09BEE4(96);
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  v28[0] = v11;
  v46 = 0;
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v46) = 0;
  sub_1E5DCC0F400((__int64)v59, (__int64)&v46);
  v60[0] = 0;
  v60[1] = 0;
  v29 = v60;
  v30 = v60;
  v12 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v12 = v12;
  *(_QWORD *)(v12 + 8) = v12;
  *(_QWORD *)(v12 + 16) = v12;
  *(_WORD *)(v12 + 24) = 257;
  v60[0] = v12;
  sub_1E5DD0A70D0(v60, v28);
  sub_1E5DCC0F400((__int64)v61, (__int64)&v48);
  v26 = sub_1E5DD09BEE4(224);
  if ( v26 )
  {
    v35 = &v31;
    v36 = v41;
    v31 = v42;
    v32 = v43;
    v33 = v44;
    v44 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v43) = 0;
    v34 = 0;
    v13 = sub_1E5DD0A76E0((__int64)v41, (__int64)v59);
    v37 = 0;
    v38 = 0;
    v39 = 0;
    sub_1E5DCC0F400((__int64)v40, (__int64)&v55);
    v40[32] = v58;
    v8 = (void *)sub_1E5DD0A7570(v26, v9, a2, a3, (__int64)&v37, v13, (__int64)&v31, v25[0]);
    v10 = v57;
  }
  lpMem = v8;
  v14 = *(_QWORD *)(*(_QWORD *)a1 + 1472LL);
  if ( !v14 )
    sub_1E5DD09D5FC();
  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 16LL))(v14, &lpMem);
  v15 = (char **)lpMem;
  if ( lpMem )
  {
    sub_1E5DD0A7BE0((_QWORD *)lpMem + 21);
    sub_1E5DD0A7DD0(v15 + 11);
    sub_1E5DD0A7C40(v15 + 3);
    operator_delete(v15);
  }
  sub_1E5DD0A7DD0(v59);
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v16 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v16, v47.m128i_i64[1] + 40);
    }
    operator_delete(v16);
  }
  v17 = v28[0];
  v18 = *((_QWORD **)v28[0] + 1);
  if ( !*((_BYTE *)v18 + 25) )
  {
    do
    {
      sub_1E5DCD0B010((__int64)v28, (__int64)v28, v18[2]);
      v19 = v18;
      v18 = (_QWORD *)*v18;
      sub_1E5DCC06540((__int64)v19 + 32);
      operator_delete(v19);
    }
    while ( !*((_BYTE *)v18 + 25) );
    v17 = v28[0];
  }
  operator_delete(v17);
  if ( v49.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v48;
    if ( (unsigned __int64)(v49.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v20 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v20, v49.m128i_i64[1] + 40);
    }
    operator_delete(v20);
  }
  if ( v44.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v43;
    if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v21 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v21, v44.m128i_i64[1] + 40);
    }
    operator_delete(v21);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v50;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v50 - 8);
      if ( (unsigned __int64)(v50 - (_QWORD)v22 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v22, si128.m128i_i64[1] + 40);
    }
    operator_delete(v22);
  }
  result = qword_1E5DD3E5358 == 0;
  if ( qword_1E5DD3E5358 )
  {
    v25[0] = 1;
    v26 = a3;
    result = (*(__int64 (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)qword_1E5DD3E5358 + 16LL))(
               qword_1E5DD3E5358,
               &v26,
               v25);
  }
  if ( v10 > 0xF )
  {
    v24 = (void *)v55;
    if ( v10 + 1 >= 0x1000 )
    {
      v24 = *(void **)(v55 - 8);
      if ( (unsigned __int64)(v55 - (_QWORD)v24 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v24, v10 + 40);
    }
    return operator_delete(v24);
  }
  return result;
}

