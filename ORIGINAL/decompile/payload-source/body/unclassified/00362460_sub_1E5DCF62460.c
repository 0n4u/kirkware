// RVA 0x362460  size 1140 B  kind function
// class -
// symbol sub_1E5DCF62460  category unclassified
// body is Hex-Rays output, unmodified: 00362460.c
// RVA 0x362460  EA 0x1E5DCF62460  size 1140
// name sub_1E5DCF62460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF62460(__int64 a1, const void **a2)
{
  const void **v2; // rax
  __int64 v3; // rbx
  _BYTE *v4; // rdx
  size_t v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  __int64 v15; // rsi
  bool v16; // r13
  unsigned __int64 v17; // rax
  __int64 v18; // r14
  bool v19; // bl
  __int64 v20; // rdi
  void *v21; // rcx
  unsigned __int64 v22; // rdx
  _BYTE *v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  _BYTE *v27; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  int i; // [rsp+38h] [rbp-C8h]
  const void **v31; // [rsp+40h] [rbp-C0h]
  _QWORD *v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h]
  __int128 v36; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h]
  unsigned __int64 v38; // [rsp+80h] [rbp-80h]
  _QWORD v39[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v40; // [rsp+A8h] [rbp-58h]
  _QWORD v41[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v42; // [rsp+C8h] [rbp-38h]
  _QWORD v43[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v44; // [rsp+E8h] [rbp-18h]
  bool v45; // [rsp+F0h] [rbp-10h]
  _QWORD v46[3]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v47; // [rsp+110h] [rbp+10h]
  bool v48; // [rsp+118h] [rbp+18h]
  __int64 v49; // [rsp+120h] [rbp+20h]

  v2 = a2;
  v31 = a2;
  v3 = a1;
  v34 = a1;
  v35 = a1;
  *(_BYTE *)a1 = 1;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  for ( i = 1; v2; v31 = v2 )
  {
    v4 = *v2;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v5 = -1;
    do
      ++v5;
    while ( v4[v5] );
    std::string::string(&v36, v4, v5);
    LOBYTE(v6) = 9;
    sub_1E5DCF634B0(&v27, &v36, v6);
    if ( v38 > 0xF )
    {
      v9 = (void *)v36;
      if ( v38 + 1 >= 0x1000 )
      {
        v9 = *(void **)(v36 - 8);
        if ( (unsigned __int64)(v36 - (_QWORD)v9 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v9, v38 + 40);
      }
      operator_delete(v9);
    }
    v10 = v28;
    v11 = (__int64)v27;
    if ( (unsigned __int64)((__int64)(v28 - (_QWORD)v27) >> 5) >= 7 )
    {
      v10 = (__int64)(v28 - (_QWORD)v27) >> 5;
      if ( v10 <= 4 )
        sub_1E5DCCD2C60();
    }
    else
    {
      do
      {
        if ( v10 == v29 )
        {
          sub_1E5DCF61FC0((__int64 *)&v27, v10, byte_1E5DD243C45);
          v10 = v28;
        }
        else
        {
          *(_OWORD *)v10 = 0;
          *(_QWORD *)(v10 + 16) = 0;
          *(_QWORD *)(v10 + 24) = 15;
          *(_BYTE *)v10 = 0;
          v10 = v28 + 32;
          v28 += 32LL;
        }
        v11 = (__int64)v27;
      }
      while ( (unsigned __int64)((__int64)(v10 - (_QWORD)v27) >> 5) < 7 );
    }
    v12 = (_QWORD *)(v11 + 128);
    v13 = (_DWORD *)sub_1E5DD0C5C70(v10, v11, v7, v8);
    v14 = v13;
    if ( v12[3] > 0xFu )
      v12 = (_QWORD *)*v12;
    *v13 = 0;
    v33 = sub_1E5DD0C6B4C(v12, &v32, 10);
    if ( v12 == v32 )
      sub_1E5DD09D61C("invalid stoll argument");
    if ( *v14 == 34 )
      sub_1E5DD09D664("stoll argument out of range");
    v15 = (__int64)v27;
    if ( (unsigned __int64)((__int64)(v28 - (_QWORD)v27) >> 5) <= 6
      || (v16 = sub_1E5DCF62340((__int64)(v27 + 32)), v17 = (__int64)(v28 - (_QWORD)v27) >> 5, v17 <= 2)
      || (v18 = (__int64)(v27 + 64), v17 <= 3) )
    {
      sub_1E5DCCD2C60();
    }
    v19 = sub_1E5DCF62340((__int64)(v27 + 96));
    v20 = 10000000 * v33;
    sub_1E5DCC0F400((__int64)v39, v15 + 160);
    sub_1E5DCC0F400((__int64)v41, v15 + 192);
    sub_1E5DCC0F400((__int64)v43, v15);
    v45 = v16;
    sub_1E5DCC0F400((__int64)v46, v18);
    v48 = v19;
    v49 = v20;
    v3 = v34;
    sub_1E5DCF61720(v34, (__int64)v39);
    if ( v47 > 0xF )
    {
      v21 = (void *)v46[0];
      if ( v47 + 1 >= 0x1000 )
      {
        v22 = v47 + 40;
        v21 = *(void **)(v46[0] - 8LL);
        if ( (unsigned __int64)(v46[0] - (_QWORD)v21 - 8LL) > 0x1F )
LABEL_47:
          sub_1E5DD0C1FF4(v21, v22);
      }
      operator_delete(v21);
    }
    v46[2] = 0;
    v47 = 15;
    LOBYTE(v46[0]) = 0;
    if ( v44 > 0xF )
    {
      v21 = (void *)v43[0];
      if ( v44 + 1 >= 0x1000 )
      {
        v22 = v44 + 40;
        v21 = *(void **)(v43[0] - 8LL);
        if ( (unsigned __int64)(v43[0] - (_QWORD)v21 - 8LL) > 0x1F )
          goto LABEL_47;
      }
      operator_delete(v21);
    }
    v43[2] = 0;
    v44 = 15;
    LOBYTE(v43[0]) = 0;
    if ( v42 > 0xF )
    {
      v21 = (void *)v41[0];
      if ( v42 + 1 >= 0x1000 )
      {
        v22 = v42 + 40;
        v21 = *(void **)(v41[0] - 8LL);
        if ( (unsigned __int64)(v41[0] - (_QWORD)v21 - 8LL) > 0x1F )
          goto LABEL_47;
      }
      operator_delete(v21);
    }
    v41[2] = 0;
    v42 = 15;
    LOBYTE(v41[0]) = 0;
    if ( v40 > 0xF )
    {
      v21 = (void *)v39[0];
      if ( v40 + 1 >= 0x1000 )
      {
        v22 = v40 + 40;
        v21 = *(void **)(v39[0] - 8LL);
        if ( (unsigned __int64)(v39[0] - (_QWORD)v21 - 8LL) > 0x1F )
          goto LABEL_47;
      }
      operator_delete(v21);
    }
    if ( v27 )
    {
      sub_1E5DCC2ACB0((__int64)v27, v28);
      v23 = v27;
      v24 = (v29 - (_QWORD)v27) & 0xFFFFFFFFFFFFFFE0uLL;
      if ( v24 >= 0x1000 )
      {
        v25 = v24 + 39;
        v23 = *((_BYTE **)v27 - 1);
        if ( (unsigned __int64)(v27 - v23 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v23, v25);
      }
      operator_delete(v23);
    }
    v2 = (const void **)v31[1];
  }
  return v3;
}

