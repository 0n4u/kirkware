// RVA 0x1568C0  EA 0x1E5DCD568C0  size 2481
// name sub_1E5DCD568C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD568C0(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  void *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  void *v8; // rcx
  bool v9; // cc
  void *v10; // rcx
  __int64 v11; // rbx
  void *v12; // rcx
  void *v13; // rcx
  __m128i si128; // xmm6
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rbx
  void *v18; // rcx
  void *v19; // rcx
  __int64 *v20; // rdi
  __int64 *v21; // rbx
  __int64 *v22; // rax
  __int64 v23; // rbx
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rcx
  __int128 *v27; // rdi
  __int128 *v28; // r14
  __int128 *i; // r14
  __int64 v30; // rax
  void *v31; // rcx
  __int64 v32; // xmm1_8
  __int128 *v33; // rdx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  __int128 v38; // [rsp+30h] [rbp-268h] BYREF
  __m128i v39; // [rsp+40h] [rbp-258h]
  __int128 v40; // [rsp+50h] [rbp-248h] BYREF
  __int128 v41; // [rsp+60h] [rbp-238h]
  __int128 v42; // [rsp+70h] [rbp-228h] BYREF
  __int128 v43; // [rsp+80h] [rbp-218h]
  __int128 v44; // [rsp+90h] [rbp-208h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-1F8h]
  _QWORD v46[2]; // [rsp+B0h] [rbp-1E8h] BYREF
  __m128i v47; // [rsp+C0h] [rbp-1D8h]
  __int128 v48; // [rsp+D0h] [rbp-1C8h] BYREF
  __m128i v49; // [rsp+E0h] [rbp-1B8h]
  _BYTE v50[32]; // [rsp+F8h] [rbp-1A0h] BYREF
  _BYTE v51[32]; // [rsp+118h] [rbp-180h] BYREF
  _BYTE v52[40]; // [rsp+138h] [rbp-160h] BYREF
  _BYTE v53[16]; // [rsp+160h] [rbp-138h] BYREF
  __int64 v54; // [rsp+170h] [rbp-128h] BYREF
  _BYTE v55[232]; // [rsp+178h] [rbp-120h] BYREF
  unsigned __int64 v56; // [rsp+2B0h] [rbp+18h] BYREF
  _BYTE *v57; // [rsp+2B8h] [rbp+20h]

  v56 = 0;
  v2 = qword_1E5DD3EA2D8(a1, 1, &v56);
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v44, v2, v56);
  if ( !(_QWORD)v45 )
  {
    v3 = qword_1E5DD3EA218(a1, "sodium.aead.chachapoly.encrypt: invalid input size");
    if ( *((_QWORD *)&v45 + 1) <= 0xFu )
      return v3;
    v4 = (void *)v44;
    if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) < 0x1000
      || (v4 = *(void **)(v44 - 8), (unsigned __int64)(v44 - (_QWORD)v4 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v4);
      return v3;
    }
LABEL_94:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD57270LL);
  }
  v56 = 0;
  v6 = qword_1E5DD3EA2D8(a1, 2, &v56);
  v40 = 0;
  v41 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, v6, v56);
  if ( !(_QWORD)v41 )
  {
    v7 = a1;
    goto LABEL_9;
  }
  v11 = sub_1E5DCD4ED80((__int64)v46, &v40);
  if ( &v40 != (__int128 *)v11 )
  {
    if ( *((_QWORD *)&v41 + 1) > 0xFu )
    {
      v12 = (void *)v40;
      if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) >= 0x1000 )
      {
        v12 = *(void **)(v40 - 8);
        if ( (unsigned __int64)(v40 - (_QWORD)v12 - 8) > 0x1F )
          goto LABEL_87;
      }
      sub_1E5DD09C290(v12);
    }
    v40 = *(_OWORD *)v11;
    v41 = *(_OWORD *)(v11 + 16);
    *(_QWORD *)(v11 + 16) = 0;
    *(_QWORD *)(v11 + 24) = 15;
    *(_BYTE *)v11 = 0;
  }
  if ( v47.m128i_i64[1] <= 0xFuLL )
    goto LABEL_28;
  v13 = (void *)v46[0];
  if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
  {
    v13 = *(void **)(v46[0] - 8LL);
    if ( (unsigned __int64)(v46[0] - (_QWORD)v13 - 8LL) > 0x1F )
    {
LABEL_87:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_88;
    }
  }
  sub_1E5DD09C290(v13);
LABEL_28:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v47 = si128;
  LOBYTE(v46[0]) = 0;
  v7 = a1;
  if ( (_QWORD)v41 )
  {
    v56 = 0;
    v15 = qword_1E5DD3EA2D8(a1, 1, &v56);
    v42 = 0;
    v43 = 0;
    sub_1E5DCC0CA90((__int64 *)&v42, v15, v56);
    if ( !(_QWORD)v43 )
    {
LABEL_30:
      v3 = qword_1E5DD3EA218(a1, "sodium.aead.chachapoly.encrypt: invalid nonce size (must be valid hexstring)");
      if ( *((_QWORD *)&v43 + 1) <= 0xFu )
      {
LABEL_34:
        if ( *((_QWORD *)&v41 + 1) <= 0xFu )
          goto LABEL_14;
        v8 = (void *)v40;
        if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) < 0x1000 )
          goto LABEL_13;
        v8 = *(void **)(v40 - 8);
        v9 = (unsigned __int64)(v40 - (_QWORD)v8 - 8) <= 0x1F;
LABEL_12:
        if ( v9 )
          goto LABEL_13;
LABEL_93:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_94;
      }
      v16 = (void *)v42;
      if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) < 0x1000
        || (v16 = *(void **)(v42 - 8), (unsigned __int64)(v42 - (_QWORD)v16 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v16);
        goto LABEL_34;
      }
LABEL_92:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_93;
    }
    v17 = sub_1E5DCD4ED80((__int64)v46, &v42);
    if ( &v42 != (__int128 *)v17 )
    {
      if ( *((_QWORD *)&v43 + 1) > 0xFu )
      {
        v18 = (void *)v42;
        if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) >= 0x1000 )
        {
          v18 = *(void **)(v42 - 8);
          if ( (unsigned __int64)(v42 - (_QWORD)v18 - 8) > 0x1F )
            goto LABEL_88;
        }
        sub_1E5DD09C290(v18);
      }
      v42 = *(_OWORD *)v17;
      v43 = *(_OWORD *)(v17 + 16);
      *(_QWORD *)(v17 + 16) = 0;
      *(_QWORD *)(v17 + 24) = 15;
      *(_BYTE *)v17 = 0;
    }
    if ( v47.m128i_i64[1] <= 0xFuLL )
    {
LABEL_47:
      v47 = si128;
      LOBYTE(v46[0]) = 0;
      if ( !(_QWORD)v43 )
        goto LABEL_30;
      v38 = 0;
      v39 = si128;
      LOBYTE(v38) = 0;
      v20 = (__int64 *)sub_1E5DCC0F400((__int64)v50, (__int64)&v42);
      v57 = v51;
      v21 = (__int64 *)sub_1E5DCC0F400((__int64)v51, (__int64)&v40);
      v22 = (__int64 *)sub_1E5DCC0F400((__int64)v52, (__int64)&v44);
      v23 = sub_1E5DCD56590((__int64)&v48, v22, v21, v20);
      if ( &v38 != (__int128 *)v23 )
      {
        if ( v39.m128i_i64[1] > 0xFuLL )
        {
          v24 = (void *)v38;
          if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
          {
            v24 = *(void **)(v38 - 8);
            if ( (unsigned __int64)(v38 - (_QWORD)v24 - 8) > 0x1F )
              goto LABEL_89;
          }
          sub_1E5DD09C290(v24);
        }
        v39 = si128;
        LOBYTE(v38) = 0;
        v38 = *(_OWORD *)v23;
        v39 = *(__m128i *)(v23 + 16);
        *(_QWORD *)(v23 + 16) = 0;
        *(_QWORD *)(v23 + 24) = 15;
        *(_BYTE *)v23 = 0;
      }
      if ( v49.m128i_i64[1] <= 0xFuLL )
      {
LABEL_58:
        v49 = si128;
        LOBYTE(v48) = 0;
        sub_1E5DCC79690((__int64)v53, 1);
        v26 = *(int *)(v54 + 4);
        *(_DWORD *)&v55[v26 + 16] &= 0xFFFFF9FF;
        *(_DWORD *)&v55[v26 + 16] |= 0x800u;
        v55[*(int *)(v54 + 4) + 80] = 48;
        v27 = &v38;
        if ( v39.m128i_i64[1] > 0xFuLL )
          v27 = (__int128 *)v38;
        v28 = &v38;
        if ( v39.m128i_i64[1] > 0xFuLL )
          v28 = (__int128 *)v38;
        for ( i = (__int128 *)((char *)v28 + v39.m128i_i64[0]); v27 != i; v27 = (__int128 *)((char *)v27 + 1) )
        {
          v30 = sub_1E5DD0A0C5C(v46, 2);
          (*(void (__fastcall **)(_BYTE *, _QWORD))v30)(&v55[*(int *)(v54 + 4) - 8], *(_QWORD *)(v30 + 8));
          sub_1E5DCC37340(&v54);
        }
        sub_1E5DCC39A80((__int64)v55, (__int64)&v48);
        sub_1E5DCC734C0((__int64)v53);
        if ( v39.m128i_i64[1] <= 0xFuLL )
          goto LABEL_68;
        v31 = (void *)v38;
        if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000
          || (v31 = *(void **)(v38 - 8), (unsigned __int64)(v38 - (_QWORD)v31 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v31);
LABEL_68:
          v38 = v48;
          v32 = v49.m128i_i64[0];
          v39 = v49;
          v49 = si128;
          LOBYTE(v48) = 0;
          v33 = &v38;
          if ( _mm_srli_si128(v39, 8).m128i_u64[0] > 0xF )
            v33 = (__int128 *)v38;
          qword_1E5DD3EA558(a1, v33, v32);
          if ( v39.m128i_i64[1] <= 0xFuLL )
          {
LABEL_74:
            v39 = si128;
            LOBYTE(v38) = 0;
            if ( *((_QWORD *)&v43 + 1) > 0xFu )
            {
              v35 = (void *)v42;
              if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) >= 0x1000 )
              {
                v35 = *(void **)(v42 - 8);
                if ( (unsigned __int64)(v42 - (_QWORD)v35 - 8) > 0x1F )
                  goto LABEL_92;
              }
              sub_1E5DD09C290(v35);
            }
            if ( *((_QWORD *)&v41 + 1) > 0xFu )
            {
              v36 = (void *)v40;
              if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) >= 0x1000 )
              {
                v36 = *(void **)(v40 - 8);
                if ( (unsigned __int64)(v40 - (_QWORD)v36 - 8) > 0x1F )
                  goto LABEL_93;
              }
              sub_1E5DD09C290(v36);
            }
            if ( *((_QWORD *)&v45 + 1) > 0xFu )
            {
              v37 = (void *)v44;
              if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
              {
                v37 = *(void **)(v44 - 8);
                if ( (unsigned __int64)(v44 - (_QWORD)v37 - 8) > 0x1F )
                  goto LABEL_94;
              }
              sub_1E5DD09C290(v37);
            }
            return 1;
          }
          v34 = (void *)v38;
          if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000
            || (v34 = *(void **)(v38 - 8), (unsigned __int64)(v38 - (_QWORD)v34 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v34);
            goto LABEL_74;
          }
LABEL_91:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_92;
        }
LABEL_90:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_91;
      }
      v25 = (void *)v48;
      if ( (unsigned __int64)(v49.m128i_i64[1] + 1) < 0x1000
        || (v25 = *(void **)(v48 - 8), (unsigned __int64)(v48 - (_QWORD)v25 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v25);
        goto LABEL_58;
      }
LABEL_89:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_90;
    }
    v19 = (void *)v46[0];
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) < 0x1000
      || (v19 = *(void **)(v46[0] - 8LL), (unsigned __int64)(v46[0] - (_QWORD)v19 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v19);
      goto LABEL_47;
    }
LABEL_88:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_89;
  }
LABEL_9:
  v3 = qword_1E5DD3EA218(v7, "sodium.aead.chachapoly.encrypt: invalid key size (must be valid hexstring)");
  if ( *((_QWORD *)&v41 + 1) > 0xFu )
  {
    v8 = (void *)v40;
    if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) < 0x1000 )
    {
LABEL_13:
      sub_1E5DD09C290(v8);
      goto LABEL_14;
    }
    v8 = *(void **)(v40 - 8);
    v9 = (unsigned __int64)(v40 - (_QWORD)v8 - 8) <= 0x1F;
    goto LABEL_12;
  }
LABEL_14:
  if ( *((_QWORD *)&v45 + 1) <= 0xFu )
    return v3;
  v10 = (void *)v44;
  if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
  {
    v10 = *(void **)(v44 - 8);
    if ( (unsigned __int64)(v44 - (_QWORD)v10 - 8) > 0x1F )
      goto LABEL_94;
  }
  sub_1E5DD09C290(v10);
  return v3;
}

