// RVA 0x4b7d40  size 1003 B  kind function
// class -
// symbol sub_1E5DD0B7D40  category unclassified
// body is Hex-Rays output, unmodified: 004b7d40.c
// RVA 0x4B7D40  EA 0x1E5DD0B7D40  size 1003
// name sub_1E5DD0B7D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B7D40(
        const void **a1,
        const void **a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        int *a6,
        bool *a7)
{
  __int64 v10; // rdx
  unsigned __int8 v11; // bl
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  const void **v16; // rcx
  unsigned __int64 v17; // r14
  const void *v18; // rsi
  const void *v19; // rcx
  int v20; // edi
  const void *v21; // rcx
  _QWORD *v22; // rcx
  int v23; // eax
  size_t v24; // r14
  _BYTE *v25; // rax
  unsigned __int64 v26; // rcx
  const void *v27; // r13
  size_t v28; // r12
  unsigned __int64 v29; // rdi
  __int128 *v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  void *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  _QWORD *v38; // rax
  _QWORD *v39; // rdx
  __int128 v41; // [rsp+38h] [rbp-C8h] BYREF
  size_t v42; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v45[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v46[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v47[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v48[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v49[17]; // [rsp+E8h] [rbp-18h] BYREF

  sub_1E5DD0B72F0((__int64)&v44, a1);
  if ( (_DWORD)v44 )
  {
    v11 = 0;
    goto LABEL_81;
  }
  if ( a2 != v45 )
  {
    v12 = v45;
    if ( v45[3] > 0xFu )
      v12 = (_QWORD *)v45[0];
    sub_1E5DCC2A700((__int64)a2, v12, v45[2]);
  }
  if ( a3 != v46 )
  {
    v13 = v46;
    if ( v46[3] > 0xFu )
      v13 = (_QWORD *)v46[0];
    sub_1E5DCC2A700((__int64)a3, v13, v46[2]);
  }
  if ( a4 != v48 )
  {
    v14 = v48;
    if ( v48[3] > 0xFu )
      v14 = (_QWORD *)v48[0];
    sub_1E5DCC2A700((__int64)a4, v14, v48[2]);
  }
  if ( a5 != v49 )
  {
    v15 = v49;
    if ( v49[3] > 0xFu )
      v15 = (_QWORD *)v49[0];
    sub_1E5DCC2A700((__int64)a5, v15, v49[2]);
  }
  v16 = a2;
  v17 = (unsigned __int64)a2[3];
  if ( v17 > 0xF )
    v16 = (const void **)*a2;
  v18 = a2[2];
  if ( v18 == (const void *)2 && !memcmp(v16, "ws", 2u) )
    goto LABEL_27;
  v19 = a2;
  if ( v17 > 0xF )
    v19 = *a2;
  if ( v18 == (const void *)4 && !memcmp(v19, "http", 4u) )
  {
LABEL_27:
    v20 = 80;
  }
  else
  {
    v21 = a2;
    if ( v17 > 0xF )
      v21 = *a2;
    if ( v18 == (const void *)3 && !memcmp(v21, byte_1E5DD2692E8, 3u) )
      goto LABEL_36;
    if ( v17 > 0xF )
      a2 = (const void **)*a2;
    if ( v18 == (const void *)5 && !memcmp(a2, "https", 5u) )
LABEL_36:
      v20 = 443;
    else
      v20 = -1;
  }
  if ( (_DWORD)v44 )
    goto LABEL_44;
  v22 = v47;
  if ( v47[3] > 0xFu )
    v22 = (_QWORD *)v47[0];
  v23 = sub_1E5DD0D3494(v22);
  if ( (unsigned int)(v23 - 1) > 0xFFFE )
  {
LABEL_44:
    *a6 = v20;
  }
  else if ( a6 )
  {
    *a6 = v23;
  }
  *a7 = *a6 == v20;
  v24 = a4[2];
  if ( v24 )
  {
    v25 = a4;
    v26 = a4[3];
    if ( v26 > 0xF )
      v25 = (_BYTE *)*a4;
    if ( *v25 == 47 )
      goto LABEL_71;
    if ( v24 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v27 = a4;
    if ( v26 > 0xF )
      v27 = (const void *)*a4;
    v41 = 0;
    v28 = v24 + 1;
    v29 = 15;
    v30 = &v41;
    if ( v24 + 1 <= 0xF )
      goto LABEL_67;
    v29 = v28 | 0xF;
    if ( (v28 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v29 < 0x16 )
        v29 = 22;
      v35 = v29 + 1;
      if ( v29 + 1 < 0x1000 )
      {
        if ( v29 == -1 )
          v30 = nullptr;
        else
          v30 = (__int128 *)sub_1E5DD09BEE4(v35);
LABEL_66:
        *(_QWORD *)&v41 = v30;
LABEL_67:
        v42 = v24 + 1;
        v43 = v29;
        *(_BYTE *)v30 = 47;
        memmove((char *)v30 + 1, v27, v24);
        *((_BYTE *)v30 + v28) = 0;
        sub_1E5DCC1EB30((__int64)a4, (__int64)&v41);
        if ( v43 <= 0xF )
          goto LABEL_71;
        v34 = (void *)v41;
        if ( v43 + 1 < 0x1000
          || (v33 = v43 + 40, v34 = *(void **)(v41 - 8), (unsigned __int64)(v41 - (_QWORD)v34 - 8) <= 0x1F) )
        {
          operator_delete(v34);
          goto LABEL_71;
        }
LABEL_82:
        sub_1E5DD0C1FF4(v34, v33);
      }
      v31 = v29 + 40;
      if ( v29 + 40 < v29 + 1 )
        sub_1E5DCC05B10(v35, v10);
    }
    else
    {
      v29 = 0x7FFFFFFFFFFFFFFFLL;
      v31 = 0x8000000000000027uLL;
    }
    v32 = sub_1E5DD09BEE4(v31);
    if ( !v32 )
      goto LABEL_82;
    v30 = (__int128 *)((v32 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v30 - 1) = v32;
    goto LABEL_66;
  }
  sub_1E5DCC2A700((__int64)a4, "/", 1u);
LABEL_71:
  if ( a5[2] )
  {
    v36 = a4[2];
    v37 = a4[3];
    if ( v37 == v36 )
    {
      sub_1E5DCF5C720((void **)a4, 1u, 0, "?", 1u);
    }
    else
    {
      a4[2] = v36 + 1;
      v38 = a4;
      if ( v37 > 0xF )
        v38 = (_QWORD *)*a4;
      *(_WORD *)((char *)v38 + v36) = 63;
    }
    v39 = a5;
    if ( a5[3] > 0xFu )
      v39 = (_QWORD *)*a5;
    sub_1E5DCC2A7F0((void **)a4, v39, a5[2]);
  }
  v11 = 1;
LABEL_81:
  sub_1E5DD0B7030(&v44);
  return v11;
}

