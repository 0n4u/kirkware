// RVA 0x4b0f60  size 1650 B  kind function
// class -
// symbol sub_1E5DD0B0F60  category unclassified
// body is Hex-Rays output, unmodified: 004b0f60.c
// RVA 0x4B0F60  EA 0x1E5DD0B0F60  size 1650
// name sub_1E5DD0B0F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B0F60(__int64 a1, __int64 a2, int a3)
{
  _BYTE *v6; // rdx
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  unsigned __int64 v11; // r8
  const void *v12; // rdx
  size_t v13; // r8
  __int128 *v14; // rax
  void *v15; // rcx
  unsigned __int64 v16; // r8
  const void *v17; // rdx
  size_t v18; // r8
  __int128 *v19; // rax
  void *v20; // rcx
  _DWORD *v21; // rax
  int v22; // ecx
  unsigned __int64 v23; // r8
  const void *v24; // rdx
  size_t v25; // r8
  __int128 *v26; // rax
  void *v27; // rcx
  __int128 *v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int128 v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h]
  _QWORD v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35[4]; // [rsp+80h] [rbp-80h] BYREF
  const void **v36; // [rsp+A0h] [rbp-60h]
  const void **v37; // [rsp+A8h] [rbp-58h]
  _QWORD *v38; // [rsp+C0h] [rbp-40h]
  unsigned __int64 *v39; // [rsp+C8h] [rbp-38h]
  int *v40; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  _BYTE v43[56]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v44; // [rsp+1A8h] [rbp+A8h]
  __int128 v45; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v46; // [rsp+1C0h] [rbp+C0h]
  __int128 v47; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i si128; // [rsp+1E0h] [rbp+E0h]
  __int64 v49; // [rsp+208h] [rbp+108h]

  *(_BYTE *)(a1 + 960) = 0;
  sub_1E5DCC79690((__int64)v34, 1);
  v6 = (_BYTE *)(a1 + 968);
  if ( *(_QWORD *)(a1 + 992) > 0xFu )
    v6 = *(_BYTE **)(a1 + 968);
  sub_1E5DCC37980(v35, v6, *(_QWORD *)(a1 + 984));
  if ( !*(_BYTE *)(a1 + 961) )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1008), 1u);
    v7 = sub_1E5DCC35AF0(v35, (__int64)"::");
    v8 = sub_1E5DCC37340(v7);
    v9 = sub_1E5DCC35AF0(v8, (__int64)"s");
    v10 = sub_1E5DCC35AF0(v9, (__int64)"::");
    sub_1E5DCD2DE30(v10);
  }
  if ( a3 != 2 )
  {
    if ( a3 == 1 )
    {
      v44 = 0;
      v47 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v47) = 0;
      v31 = 0;
      if ( ((v42 & 2) == 0 || (v42 & 0x20) != 0) && (v16 = *v39) != 0 )
      {
        v17 = *v37;
        if ( v16 < v41 )
          v16 = v41;
        v18 = v16 - (_QWORD)v17;
      }
      else if ( (v42 & 4) != 0 || !*v38 )
      {
        v18 = *((_QWORD *)&v31 + 1);
        v17 = (const void *)v31;
      }
      else
      {
        v17 = *v36;
        v18 = *v38 + *v40 - (_QWORD)*v36;
      }
      if ( v17 )
        sub_1E5DCC2A700((__int64)&v47, v17, v18);
      v19 = &v47;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v19 = (__int128 *)v47;
      v29 = v19;
      v30 = si128.m128i_i64[0];
      sub_1E5DD0B0C40(a1, (__int64)&v45, 2, (__int64)&v29, *(_BYTE *)(a1 + 613), (__int64)v43);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v20 = (void *)v47;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v20 = *(void **)(v47 - 8);
          if ( (unsigned __int64)(v47 - (_QWORD)v20 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v20, si128.m128i_i64[1] + 40);
        }
        operator_delete(v20);
      }
      if ( !(_BYTE)v45 )
        goto LABEL_51;
      if ( !(unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
      {
        v21 = (_DWORD *)(a1 + 1092);
        v22 = *(_DWORD *)(a1 + 1092);
        if ( v22 != 0x7FFFFFFF )
        {
          *(_QWORD *)(a1 + 1096) = *sub_1E5DCCD6C60(v33);
          sub_1E5DD0A02D0(a1 + 1016);
LABEL_51:
          *(_OWORD *)a2 = v45;
          *(_QWORD *)(a2 + 16) = v46.m128i_i64[0];
          goto LABEL_77;
        }
LABEL_78:
        *v21 = v22 - 1;
        sub_1E5DD0A0268(6);
      }
LABEL_84:
      sub_1E5DD0A0268(5);
    }
    if ( a3 )
    {
      *(_WORD *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      *(_QWORD *)(a2 + 16) = 0;
      goto LABEL_77;
    }
    v44 = 0;
    v47 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v47) = 0;
    v45 = 0;
    if ( ((v42 & 2) == 0 || (v42 & 0x20) != 0) && (v23 = *v39) != 0 )
    {
      v24 = *v37;
      if ( v23 < v41 )
        v23 = v41;
      v25 = v23 - (_QWORD)v24;
    }
    else if ( (v42 & 4) != 0 || !*v38 )
    {
      v25 = *((_QWORD *)&v45 + 1);
      v24 = (const void *)v45;
    }
    else
    {
      v24 = *v36;
      v25 = *v38 + *v40 - (_QWORD)*v36;
    }
    if ( v24 )
      sub_1E5DCC2A700((__int64)&v47, v24, v25);
    v26 = &v47;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v26 = (__int128 *)v47;
    v29 = v26;
    v30 = si128.m128i_i64[0];
    sub_1E5DD0B0C40(a1, (__int64)&v31, 1, (__int64)&v29, *(_BYTE *)(a1 + 613), (__int64)v43);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v27 = (void *)v47;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v27 = *(void **)(v47 - 8);
        if ( (unsigned __int64)(v47 - (_QWORD)v27 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v27, si128.m128i_i64[1] + 40);
      }
      operator_delete(v27);
    }
    if ( (_BYTE)v31 )
    {
      if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
        goto LABEL_84;
      v21 = (_DWORD *)(a1 + 1092);
      v22 = *(_DWORD *)(a1 + 1092);
      if ( v22 == 0x7FFFFFFF )
        goto LABEL_78;
      *(_QWORD *)(a1 + 1096) = *sub_1E5DCCD6C60(v33);
      sub_1E5DD0A02D0(a1 + 1016);
    }
    *(_OWORD *)a2 = v31;
    *(_QWORD *)(a2 + 16) = v32;
    goto LABEL_77;
  }
  v45 = 0;
  v46 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v45) = 0;
  v31 = 0;
  if ( (v42 & 0x22) == 2 || (v11 = *v39) == 0 )
  {
    if ( (v42 & 4) != 0 || !*v38 )
    {
      v13 = *((_QWORD *)&v31 + 1);
      v12 = (const void *)v31;
    }
    else
    {
      v12 = *v36;
      v13 = *v38 + *v40 - (_QWORD)*v36;
    }
  }
  else
  {
    v12 = *v37;
    if ( v11 < v41 )
      v11 = v41;
    v13 = v11 - (_QWORD)v12;
  }
  if ( v12 )
    sub_1E5DCC2A700((__int64)&v45, v12, v13);
  v14 = &v45;
  if ( v46.m128i_i64[1] > 0xFuLL )
    v14 = (__int128 *)v45;
  v29 = v14;
  v30 = v46.m128i_i64[0];
  v49 = 0;
  sub_1E5DD0B0C40(a1, a2, 9, (__int64)&v29, 0, (__int64)&v47);
  if ( *(_BYTE *)a2 )
  {
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(a1 + 1092) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 1092) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    *(_QWORD *)(a1 + 1096) = *sub_1E5DCCD6C60(v33);
    sub_1E5DD0A02D0(a1 + 1016);
  }
  if ( v46.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v45;
    if ( (unsigned __int64)(v46.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v45 - 8);
      if ( (unsigned __int64)(v45 - (_QWORD)v15 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v15, v46.m128i_i64[1] + 40);
    }
    operator_delete(v15);
  }
  v46 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v45) = 0;
LABEL_77:
  sub_1E5DCC734C0((__int64)v34);
  return a2;
}

