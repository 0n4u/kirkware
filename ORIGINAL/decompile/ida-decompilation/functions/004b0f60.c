// RVA 0x4B0F60  EA 0x1E5DD0B0F60  size 1650
// name sub_1E5DD0B0F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B0F60(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  signed __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int128 *v15; // rax
  void *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int128 *v20; // rax
  void *v21; // rcx
  _DWORD *v22; // rax
  int v23; // ecx
  unsigned __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int128 *v27; // rax
  void *v28; // rcx
  __int128 *v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int128 v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  _BYTE v34[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v35[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v37; // [rsp+A0h] [rbp-60h]
  __int64 *v38; // [rsp+A8h] [rbp-58h]
  _QWORD *v39; // [rsp+C0h] [rbp-40h]
  unsigned __int64 *v40; // [rsp+C8h] [rbp-38h]
  int *v41; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  _BYTE v44[56]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v45; // [rsp+1A8h] [rbp+A8h]
  __int128 v46; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v47; // [rsp+1C0h] [rbp+C0h]
  __int128 v48; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i si128; // [rsp+1E0h] [rbp+E0h]
  __int64 v50; // [rsp+208h] [rbp+108h]

  *(_BYTE *)(a1 + 960) = 0;
  sub_1E5DCC79690(v35, 1);
  v6 = a1 + 968;
  if ( *(_QWORD *)(a1 + 992) > 0xFu )
    v6 = *(_QWORD *)(a1 + 968);
  sub_1E5DCC37980(v36, v6, *(_QWORD *)(a1 + 984));
  if ( !*(_BYTE *)(a1 + 961) )
  {
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1008), 1u);
    v8 = sub_1E5DCC35AF0(v36, "::");
    v9 = sub_1E5DCC37340(v8, *(unsigned int *)(a1 + 956));
    v10 = sub_1E5DCC35AF0(v9, "s");
    v11 = sub_1E5DCC35AF0(v10, "::");
    sub_1E5DCD2DE30(v11, v7);
  }
  if ( a3 != 2 )
  {
    if ( a3 == 1 )
    {
      v45 = 0;
      v48 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v48) = 0;
      v32 = 0;
      if ( ((v43 & 2) == 0 || (v43 & 0x20) != 0) && (v17 = *v40) != 0 )
      {
        v18 = *v38;
        if ( v17 < v42 )
          v17 = v42;
        v19 = v17 - v18;
      }
      else if ( (v43 & 4) != 0 || !*v39 )
      {
        v19 = *((_QWORD *)&v32 + 1);
        v18 = v32;
      }
      else
      {
        v18 = *v37;
        v19 = *v39 + *v41 - *v37;
      }
      if ( v18 )
        sub_1E5DCC2A700(&v48, v18, v19);
      v20 = &v48;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v20 = (__int128 *)v48;
      v30 = v20;
      v31 = si128.m128i_i64[0];
      sub_1E5DD0B0C40(a1, (__int64)&v46, 2, (__int64)&v30, *(_BYTE *)(a1 + 613), (__int64)v44);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v21 = (void *)v48;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v21 = *(void **)(v48 - 8);
          if ( (unsigned __int64)(v48 - (_QWORD)v21 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v21, si128.m128i_i64[1] + 40);
        }
        sub_1E5DD09C290(v21);
      }
      if ( !(_BYTE)v46 )
        goto LABEL_51;
      if ( !(unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
      {
        v22 = (_DWORD *)(a1 + 1092);
        v23 = *(_DWORD *)(a1 + 1092);
        if ( v23 != 0x7FFFFFFF )
        {
          *(_QWORD *)(a1 + 1096) = *(_QWORD *)sub_1E5DCCD6C60(v34);
          sub_1E5DD0A02D0(a1 + 1016);
LABEL_51:
          *(_OWORD *)a2 = v46;
          *(_QWORD *)(a2 + 16) = v47.m128i_i64[0];
          goto LABEL_77;
        }
LABEL_78:
        *v22 = v23 - 1;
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
    v45 = 0;
    v48 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v48) = 0;
    v46 = 0;
    if ( ((v43 & 2) == 0 || (v43 & 0x20) != 0) && (v24 = *v40) != 0 )
    {
      v25 = *v38;
      if ( v24 < v42 )
        v24 = v42;
      v26 = v24 - v25;
    }
    else if ( (v43 & 4) != 0 || !*v39 )
    {
      v26 = *((_QWORD *)&v46 + 1);
      v25 = v46;
    }
    else
    {
      v25 = *v37;
      v26 = *v39 + *v41 - *v37;
    }
    if ( v25 )
      sub_1E5DCC2A700(&v48, v25, v26);
    v27 = &v48;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v27 = (__int128 *)v48;
    v30 = v27;
    v31 = si128.m128i_i64[0];
    sub_1E5DD0B0C40(a1, (__int64)&v32, 1, (__int64)&v30, *(_BYTE *)(a1 + 613), (__int64)v44);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v28 = (void *)v48;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v28 = *(void **)(v48 - 8);
        if ( (unsigned __int64)(v48 - (_QWORD)v28 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v28, si128.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v28);
    }
    if ( (_BYTE)v32 )
    {
      if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
        goto LABEL_84;
      v22 = (_DWORD *)(a1 + 1092);
      v23 = *(_DWORD *)(a1 + 1092);
      if ( v23 == 0x7FFFFFFF )
        goto LABEL_78;
      *(_QWORD *)(a1 + 1096) = *(_QWORD *)sub_1E5DCCD6C60(v34);
      sub_1E5DD0A02D0(a1 + 1016);
    }
    *(_OWORD *)a2 = v32;
    *(_QWORD *)(a2 + 16) = v33;
    goto LABEL_77;
  }
  v46 = 0;
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v46) = 0;
  v32 = 0;
  if ( (v43 & 0x22) == 2 || (v12 = *v40) == 0 )
  {
    if ( (v43 & 4) != 0 || !*v39 )
    {
      v14 = *((_QWORD *)&v32 + 1);
      v13 = v32;
    }
    else
    {
      v13 = *v37;
      v14 = *v39 + *v41 - *v37;
    }
  }
  else
  {
    v13 = *v38;
    if ( v12 < v42 )
      v12 = v42;
    v14 = v12 - v13;
  }
  if ( v13 )
    sub_1E5DCC2A700(&v46, v13, v14);
  v15 = &v46;
  if ( v47.m128i_i64[1] > 0xFuLL )
    v15 = (__int128 *)v46;
  v30 = v15;
  v31 = v47.m128i_i64[0];
  v50 = 0;
  sub_1E5DD0B0C40(a1, a2, 9, (__int64)&v30, 0, (__int64)&v48);
  if ( *(_BYTE *)a2 )
  {
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(a1 + 1092) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 1092) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    *(_QWORD *)(a1 + 1096) = *(_QWORD *)sub_1E5DCCD6C60(v34);
    sub_1E5DD0A02D0(a1 + 1016);
  }
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v16 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v16, v47.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v16);
  }
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v46) = 0;
LABEL_77:
  sub_1E5DCC734C0(v35);
  return a2;
}

