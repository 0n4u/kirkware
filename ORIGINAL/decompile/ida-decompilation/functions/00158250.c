// RVA 0x158250  EA 0x1E5DCD58250  size 1820
// name sub_1E5DCD58250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD58250(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  void *v4; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rbx
  void *v10; // rcx
  void *v11; // rcx
  __m128i si128; // xmm6
  __int64 v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rcx
  __int128 *v19; // rdi
  __int128 *v20; // rcx
  __int128 *i; // r14
  __int64 v22; // rax
  void *v23; // rcx
  __int64 v24; // xmm1_8
  __int128 *v25; // rdx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  __int128 v29; // [rsp+30h] [rbp-208h] BYREF
  __m128i v30; // [rsp+40h] [rbp-1F8h]
  __int128 v31; // [rsp+50h] [rbp-1E8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-1D8h]
  __int128 v33; // [rsp+70h] [rbp-1C8h] BYREF
  __int128 v34; // [rsp+80h] [rbp-1B8h]
  _QWORD v35[2]; // [rsp+90h] [rbp-1A8h] BYREF
  __m128i v36; // [rsp+A0h] [rbp-198h]
  __int128 v37; // [rsp+B0h] [rbp-188h] BYREF
  __m128i v38; // [rsp+C0h] [rbp-178h]
  _BYTE v39[40]; // [rsp+D8h] [rbp-160h] BYREF
  _BYTE v40[16]; // [rsp+100h] [rbp-138h] BYREF
  __int64 v41; // [rsp+110h] [rbp-128h] BYREF
  _BYTE v42[232]; // [rsp+118h] [rbp-120h] BYREF
  unsigned __int64 v43; // [rsp+250h] [rbp+18h] BYREF

  v43 = 0;
  v2 = qword_1E5DD3EA2D8(a1, 1, &v43);
  v33 = 0;
  v34 = 0;
  sub_1E5DCC0CA90((__int64 *)&v33, v2, v43);
  if ( !(_QWORD)v34 )
  {
    v3 = qword_1E5DD3EA218(a1, "sodium.aead.chachapoly.encode: invalid input size");
    if ( *((_QWORD *)&v34 + 1) <= 0xFu )
      return v3;
    v4 = (void *)v33;
    if ( (unsigned __int64)(*((_QWORD *)&v34 + 1) + 1LL) < 0x1000
      || (v4 = *(void **)(v33 - 8), (unsigned __int64)(v33 - (_QWORD)v4 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v4);
      return v3;
    }
LABEL_67:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD5896BLL);
  }
  v43 = 0;
  v6 = qword_1E5DD3EA2D8(a1, 2, &v43);
  v31 = 0;
  v32 = 0;
  sub_1E5DCC0CA90((__int64 *)&v31, v6, v43);
  if ( (_QWORD)v32 )
  {
    v9 = sub_1E5DCD4ED80((__int64)v35, &v31);
    if ( &v31 != (__int128 *)v9 )
    {
      if ( *((_QWORD *)&v32 + 1) > 0xFu )
      {
        v10 = (void *)v31;
        if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
        {
          v10 = *(void **)(v31 - 8);
          if ( (unsigned __int64)(v31 - (_QWORD)v10 - 8) > 0x1F )
            goto LABEL_62;
        }
        sub_1E5DD09C290(v10);
      }
      v31 = *(_OWORD *)v9;
      v32 = *(_OWORD *)(v9 + 16);
      *(_QWORD *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 24) = 15;
      *(_BYTE *)v9 = 0;
    }
    if ( v36.m128i_i64[1] <= 0xFuLL )
    {
LABEL_26:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v36 = si128;
      LOBYTE(v35[0]) = 0;
      if ( !(_QWORD)v32 )
        goto LABEL_8;
      v29 = 0;
      v30 = si128;
      LOBYTE(v29) = 0;
      v13 = sub_1E5DCC0F400((__int64)&v37, (__int64)&v31);
      v14 = sub_1E5DCC0F400((__int64)v39, (__int64)&v33);
      v15 = sub_1E5DCD57F70((unsigned __int64)v35, v14, v13);
      if ( &v29 != (__int128 *)v15 )
      {
        if ( v30.m128i_i64[1] > 0xFuLL )
        {
          v16 = (void *)v29;
          if ( (unsigned __int64)(v30.m128i_i64[1] + 1) >= 0x1000 )
          {
            v16 = *(void **)(v29 - 8);
            if ( (unsigned __int64)(v29 - (_QWORD)v16 - 8) > 0x1F )
              goto LABEL_63;
          }
          sub_1E5DD09C290(v16);
        }
        v30 = si128;
        LOBYTE(v29) = 0;
        v29 = *(_OWORD *)v15;
        v30 = *(__m128i *)(v15 + 16);
        *(_QWORD *)(v15 + 16) = 0;
        *(_QWORD *)(v15 + 24) = 15;
        *(_BYTE *)v15 = 0;
      }
      if ( v36.m128i_i64[1] <= 0xFuLL )
      {
LABEL_37:
        v36 = si128;
        LOBYTE(v35[0]) = 0;
        sub_1E5DCC79690((__int64)v40, 1);
        v18 = *(int *)(v41 + 4);
        *(_DWORD *)&v42[v18 + 16] &= 0xFFFFF9FF;
        *(_DWORD *)&v42[v18 + 16] |= 0x800u;
        v42[*(int *)(v41 + 4) + 80] = 48;
        v19 = &v29;
        if ( v30.m128i_i64[1] > 0xFuLL )
          v19 = (__int128 *)v29;
        v20 = &v29;
        if ( v30.m128i_i64[1] > 0xFuLL )
          v20 = (__int128 *)v29;
        for ( i = (__int128 *)((char *)v20 + v30.m128i_i64[0]); v19 != i; v19 = (__int128 *)((char *)v19 + 1) )
        {
          v22 = sub_1E5DD0A0C5C(v35, 2);
          (*(void (__fastcall **)(_BYTE *, _QWORD))v22)(&v42[*(int *)(v41 + 4) - 8], *(_QWORD *)(v22 + 8));
          sub_1E5DCC37340(&v41);
        }
        sub_1E5DCC39A80((__int64)v42, (__int64)&v37);
        sub_1E5DCC734C0((__int64)v40);
        if ( v30.m128i_i64[1] <= 0xFuLL )
          goto LABEL_47;
        v23 = (void *)v29;
        if ( (unsigned __int64)(v30.m128i_i64[1] + 1) < 0x1000
          || (v23 = *(void **)(v29 - 8), (unsigned __int64)(v29 - (_QWORD)v23 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v23);
LABEL_47:
          v29 = v37;
          v24 = v38.m128i_i64[0];
          v30 = v38;
          v38 = si128;
          LOBYTE(v37) = 0;
          v25 = &v29;
          if ( _mm_srli_si128(v30, 8).m128i_u64[0] > 0xF )
            v25 = (__int128 *)v29;
          qword_1E5DD3EA558(a1, v25, v24);
          if ( v30.m128i_i64[1] <= 0xFuLL )
          {
LABEL_53:
            v30 = si128;
            LOBYTE(v29) = 0;
            if ( *((_QWORD *)&v32 + 1) > 0xFu )
            {
              v27 = (void *)v31;
              if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
              {
                v27 = *(void **)(v31 - 8);
                if ( (unsigned __int64)(v31 - (_QWORD)v27 - 8) > 0x1F )
                  goto LABEL_66;
              }
              sub_1E5DD09C290(v27);
            }
            if ( *((_QWORD *)&v34 + 1) > 0xFu )
            {
              v28 = (void *)v33;
              if ( (unsigned __int64)(*((_QWORD *)&v34 + 1) + 1LL) >= 0x1000 )
              {
                v28 = *(void **)(v33 - 8);
                if ( (unsigned __int64)(v33 - (_QWORD)v28 - 8) > 0x1F )
                  goto LABEL_67;
              }
              sub_1E5DD09C290(v28);
            }
            return 1;
          }
          v26 = (void *)v29;
          if ( (unsigned __int64)(v30.m128i_i64[1] + 1) < 0x1000
            || (v26 = *(void **)(v29 - 8), (unsigned __int64)(v29 - (_QWORD)v26 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v26);
            goto LABEL_53;
          }
LABEL_65:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_66;
        }
LABEL_64:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_65;
      }
      v17 = (void *)v35[0];
      if ( (unsigned __int64)(v36.m128i_i64[1] + 1) < 0x1000
        || (v17 = *(void **)(v35[0] - 8LL), (unsigned __int64)(v35[0] - (_QWORD)v17 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v17);
        goto LABEL_37;
      }
LABEL_63:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_64;
    }
    v11 = (void *)v35[0];
    if ( (unsigned __int64)(v36.m128i_i64[1] + 1) < 0x1000
      || (v11 = *(void **)(v35[0] - 8LL), (unsigned __int64)(v35[0] - (_QWORD)v11 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v11);
      goto LABEL_26;
    }
LABEL_62:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_63;
  }
LABEL_8:
  v3 = qword_1E5DD3EA218(a1, "sodium.aead.chachapoly.encode: invalid key size (must be valid hexstring)");
  if ( *((_QWORD *)&v32 + 1) > 0xFu )
  {
    v7 = (void *)v31;
    if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) < 0x1000
      || (v7 = *(void **)(v31 - 8), (unsigned __int64)(v31 - (_QWORD)v7 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v7);
      goto LABEL_12;
    }
LABEL_66:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_67;
  }
LABEL_12:
  if ( *((_QWORD *)&v34 + 1) <= 0xFu )
    return v3;
  v8 = (void *)v33;
  if ( (unsigned __int64)(*((_QWORD *)&v34 + 1) + 1LL) >= 0x1000 )
  {
    v8 = *(void **)(v33 - 8);
    if ( (unsigned __int64)(v33 - (_QWORD)v8 - 8) > 0x1F )
      goto LABEL_67;
  }
  sub_1E5DD09C290(v8);
  return v3;
}

