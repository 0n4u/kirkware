// RVA 0x292410  size 1766 B  kind function
// class -
// symbol sub_1E5DCE92410  category unclassified
// body is Hex-Rays output, unmodified: 00292410.c
// RVA 0x292410  EA 0x1E5DCE92410  size 1766
// name sub_1E5DCE92410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCE92410()
{
  __int64 v0; // rbx
  int v1; // xmm12_4^12
  __int128 v2; // xmm13
  __int128 v3; // xmm14
  __int128 v4; // xmm15
  int v5; // xmm6_4
  void *v6; // rcx
  __int64 v7; // rcx
  float v8; // xmm6_4
  int v9; // edi
  void *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  const CHAR *v13; // rdx
  __int64 v14; // rax
  void *v15; // rcx
  float v16; // xmm3_4
  float v17; // xmm0_4
  float *result; // rax
  __int128 v19; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h]
  __m128i v21; // [rsp+48h] [rbp-C0h]
  __m128i si128; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v23; // [rsp+68h] [rbp-A0h]
  char *v24; // [rsp+78h] [rbp-90h] BYREF
  int v25; // [rsp+80h] [rbp-88h]
  int v26; // [rsp+84h] [rbp-84h]
  __int128 v27; // [rsp+88h] [rbp-80h]
  __int128 v28; // [rsp+98h] [rbp-70h]
  __int128 v29; // [rsp+A8h] [rbp-60h]
  __int128 v30; // [rsp+B8h] [rbp-50h]
  __int128 v31; // [rsp+C8h] [rbp-40h]
  __int128 v32; // [rsp+D8h] [rbp-30h]
  __int128 v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F8h] [rbp-10h]
  __int128 v35; // [rsp+108h] [rbp+0h] BYREF
  __int128 v36; // [rsp+118h] [rbp+10h]
  __int128 v37; // [rsp+128h] [rbp+20h]
  __int128 v38; // [rsp+138h] [rbp+30h]
  __int128 v39; // [rsp+148h] [rbp+40h]
  __int128 v40; // [rsp+158h] [rbp+50h]
  __int128 v41; // [rsp+168h] [rbp+60h]
  __int128 v42; // [rsp+178h] [rbp+70h]
  __int64 v43; // [rsp+188h] [rbp+80h]
  _BYTE v44[16]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v45; // [rsp+1A8h] [rbp+A0h]
  __int128 v46; // [rsp+1B8h] [rbp+B0h]
  __int128 v47; // [rsp+1C8h] [rbp+C0h]
  __int128 v48; // [rsp+1E8h] [rbp+E0h]
  __int128 v49; // [rsp+1F8h] [rbp+F0h]
  __int64 v50; // [rsp+228h] [rbp+120h]

  v0 = qword_1E5DD3EA8C8;
  sub_1E5DCDFD000(*(_QWORD *)(qword_1E5DD3EA8C8 + 56));
  v35 = 0;
  *(_QWORD *)&v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  *((_QWORD *)&v36 + 1) = 0x100000002LL;
  DWORD1(v39) = 2139095039;
  LODWORD(v40) = 1065353216;
  WORD2(v40) = -1;
  BYTE12(v35) = 0;
  HIDWORD(v39) = 144;
  v45 = 0;
  *(_QWORD *)&v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  *((_QWORD *)&v46 + 1) = 0x100000002LL;
  DWORD1(v48) = 2139095039;
  LODWORD(v49) = 1065353216;
  WORD2(v49) = -1;
  BYTE8(v48) = 1;
  LOBYTE(v47) = 1;
  BYTE12(v45) = 0;
  sub_1E5DCDFD710(
    *(_QWORD *)(v0 + 56),
    "C:\\Windows\\Fonts\\tahoma.ttf",
    *(float *)&dword_1E5DD2FAA50 * 13.0,
    &v35,
    (__int64)" ");
  v1 = HIDWORD(v45);
  v26 = HIDWORD(v45);
  v2 = v46;
  v27 = v46;
  v3 = v47;
  v28 = v47;
  v29 = 0;
  v4 = v48;
  v30 = v48;
  v31 = v49;
  v32 = 0;
  v33 = 0;
  v34 = v50;
  v24 = aOtto;
  v25 = 763488;
  if ( (float)(*(float *)&dword_1E5DD2FAA50 * 12.0) > 0.0 )
    *((float *)&v27 + 1) = *(float *)&dword_1E5DD2FAA50 * 12.0;
  *((_QWORD *)&v29 + 1) = &unk_1E5DD278EC8;
  sub_1E5DCDFD380(*(_QWORD *)(v0 + 56), (__int64)&v24);
  sub_1E5DCDFD710(
    *(_QWORD *)(v0 + 56),
    "C:\\Windows\\Fonts\\tahoma.ttf",
    *(float *)&dword_1E5DD2FAA50 * 14.0,
    &v35,
    (__int64)" ");
  v26 = v1;
  v27 = v2;
  v28 = v3;
  v29 = 0;
  v30 = v4;
  v31 = v49;
  v32 = 0;
  v33 = 0;
  v34 = v50;
  v24 = aOtto;
  v25 = 763488;
  if ( (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) > 0.0 )
    *((float *)&v27 + 1) = *(float *)&dword_1E5DD2FAA50 * 10.0;
  *((_QWORD *)&v29 + 1) = &unk_1E5DD278EC8;
  sub_1E5DCDFD380(*(_QWORD *)(v0 + 56), (__int64)&v24);
  sub_1E5DCDFD710(
    *(_QWORD *)(v0 + 56),
    "C:\\Windows\\Fonts\\tahomabd.ttf",
    *(float *)&dword_1E5DD2FAA50 * 12.0,
    &v35,
    (__int64)" ");
  v26 = HIDWORD(v35);
  v27 = v36;
  v28 = 0;
  v29 = 0;
  v30 = v39;
  v31 = v40;
  v32 = 0;
  v33 = 0;
  v34 = v43;
  v24 = (char *)&unk_1E5DD3B5450;
  v25 = 25600;
  if ( (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) > 0.0 )
    *((float *)&v27 + 1) = *(float *)&dword_1E5DD2FAA50 * 10.0;
  *((_QWORD *)&v29 + 1) = " ";
  sub_1E5DCDFD380(*(_QWORD *)(v0 + 56), (__int64)&v24);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283FB0);
  v23.m128i_i32[0] = 1067450368;
  v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  *((_QWORD *)&v19 + 1) = 0x746E6F665F707365LL;
  v20 = 0x657A69735FLL;
  v5 = si128.m128i_i32[*(int *)(*(_QWORD *)sub_1E5DCC10150(
                                             (__int64)&qword_1E5DD76CA70,
                                             (__int64)v44,
                                             (_QWORD *)&v19 + 1)
                              + 48LL)];
  dword_1E5DD3B53B8 = v5;
  if ( v21.m128i_i64[1] > 0xFuLL )
  {
    v6 = *((void **)&v19 + 1);
    if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(*((_QWORD *)&v19 + 1) - 8LL);
      if ( (unsigned __int64)(*((_QWORD *)&v19 + 1) - (_QWORD)v6 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v6);
    v5 = dword_1E5DD3B53B8;
  }
  if ( *(float *)&v5 == 1.0 )
    v5 = dword_1E5DD2FAA50;
  v7 = *(_QWORD *)(v0 + 56);
  qword_1E5DD40A958 = *(_QWORD *)(*(_QWORD *)(v7 + 96) + 8LL);
  v8 = *(float *)&v5 * 14.0;
  qword_1E5DD40A978 = sub_1E5DCDFD710(v7, "C:\\Windows\\Fonts\\tahoma.ttf", v8, &v35, (__int64)" ");
  v23 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  si128 = (__m128i)0x746E6F665F707365uLL;
  v9 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v44, &si128) + 48LL);
  if ( v23.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)si128.m128i_i64[0];
    if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(si128.m128i_i64[0] - 8);
      if ( (unsigned __int64)(si128.m128i_i64[0] - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  if ( v9 != 1 )
    goto LABEL_26;
  v11 = *(_QWORD *)(v0 + 56);
  v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  *((_QWORD *)&v19 + 1) = 0x746E6F665F707365LL;
  v20 = 0x687461705FLL;
  v12 = sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v44, (size_t *)&v19 + 1);
  v13 = (const CHAR *)(*(_QWORD *)v12 + 48LL);
  if ( *(_QWORD *)(*(_QWORD *)v12 + 72LL) > 0xFu )
    v13 = *(const CHAR **)v13;
  v14 = sub_1E5DCDFD710(v11, v13, v8, &v35, (__int64)" ");
  qword_1E5DD40A980 = v14;
  if ( v21.m128i_i64[1] > 0xFuLL )
  {
    v15 = *((void **)&v19 + 1);
    if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(*((_QWORD *)&v19 + 1) - 8LL);
      if ( (unsigned __int64)(*((_QWORD *)&v19 + 1) - (_QWORD)v15 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
    v14 = qword_1E5DD40A980;
  }
  if ( !v14 )
  {
    sub_1E5DCE826E0("failed to load font, using default!", 2);
LABEL_26:
    qword_1E5DD40A980 = qword_1E5DD40A978;
  }
  v16 = *(float *)&dword_1E5DD2FAA50;
  v17 = *(float *)&dword_1E5DD2FAA50 * 5.0;
  result = (float *)qword_1E5DD3EA8C8;
  *(float *)(qword_1E5DD3EA8C8 + 14592) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  result[3655] = v17;
  result[3663] = v16 * 8.0;
  result[3664] = v16 * 4.0;
  result[3661] = v16 * 3.0;
  result[3659] = v16 * 4.0;
  result[3660] = v16 * 3.0;
  result[3673] = v16 * 7.0;
  result[3674] = v16 * 9.0;
  return result;
}

