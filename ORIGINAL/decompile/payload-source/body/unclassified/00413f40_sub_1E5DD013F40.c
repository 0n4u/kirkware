// RVA 0x413f40  size 1422 B  kind function
// class -
// symbol sub_1E5DD013F40  category unclassified
// body is Hex-Rays output, unmodified: 00413f40.c
// RVA 0x413F40  EA 0x1E5DD013F40  size 1422
// name sub_1E5DD013F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD013F40(__int64 a1, char *a2, unsigned int a3, char a4, _QWORD *a5)
{
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned __int64 v9; // rax
  unsigned int v11; // r13d
  char *v12; // rbx
  int v14; // ebx
  unsigned int v15; // ebx
  _BYTE *v16; // rdx
  __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rbx
  bool v23; // zf
  __int64 v24; // rax
  __int64 v25; // r15
  __m128d v26; // xmm0
  char *v27; // rdx
  _BYTE *v28; // rcx
  char v29; // al
  u_short v30; // ax
  __m128d v31; // xmm1
  _BYTE *v32; // rcx
  char *v33; // rdx
  char v34; // al
  __int64 v35; // rax
  int v36; // ebx
  __int64 v38; // [rsp+38h] [rbp-49h] BYREF
  int v39; // [rsp+40h] [rbp-41h] BYREF
  _BYTE pAddrBuf[4]; // [rsp+44h] [rbp-3Dh] BYREF
  int v41; // [rsp+48h] [rbp-39h] BYREF
  _QWORD *v42; // [rsp+50h] [rbp-31h]
  _OWORD v43[2]; // [rsp+58h] [rbp-29h]
  _BYTE v44[16]; // [rsp+78h] [rbp-9h] BYREF
  __m128d v45; // [rsp+88h] [rbp+7h] BYREF

  v5 = -1;
  v6 = *(_QWORD *)(a1 + 24);
  v42 = a5;
  v9 = -1;
  v11 = -1;
  do
    ++v9;
  while ( a2[v9] );
  if ( v9 >= 7 )
  {
    v12 = &a2[v9];
    if ( sub_1E5DCFE83B0(&a2[v9 - 6], ".onion") || sub_1E5DCFE83B0(v12 - 7, ".onion.") )
    {
      sub_1E5DCFE90A0(a1, "Not resolving .onion address (RFC 7686)");
      return 0xFFFFFFFFLL;
    }
  }
  *v42 = 0;
  *(_BYTE *)(v6 + 977) = 0;
  if ( *(_QWORD *)(a1 + 248) )
    sub_1E5DCFF7940(a1, 3, 2);
  v38 = sub_1E5DD014650(a1, a2, a3);
  if ( v38 )
  {
    sub_1E5DCFE9190(a1, "Hostname %s was found in DNS cache", a2);
    v11 = 0;
    ++*(_QWORD *)(v38 + 16);
  }
  if ( *(_QWORD *)(a1 + 248) )
    sub_1E5DCFF7980(a1, 3);
  if ( !v38 )
  {
    v39 = 0;
    if ( *(_QWORD *)(a1 + 2528) )
    {
      sub_1E5DCFFA720(a1, 1);
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 2528))(
              *(_QWORD *)(a1 + 3408),
              0,
              *(_QWORD *)(a1 + 2536));
      sub_1E5DCFFA720(a1, 0);
      if ( v14 )
        return 0xFFFFFFFFLL;
    }
    v15 = 2;
    if ( inet_pton(2, a2, pAddrBuf) > 0 )
    {
      v16 = pAddrBuf;
      goto LABEL_21;
    }
    v15 = 23;
    if ( inet_pton(23, a2, v44) > 0 )
    {
      v16 = v44;
LABEL_21:
      v17 = sub_1E5DD0319B0(v15, v16, a2, a3);
      if ( !v17 )
        return 0xFFFFFFFFLL;
      goto LABEL_58;
    }
    if ( *(_BYTE *)(v6 + 2015) == 2 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(a1 + 232) + 616LL) )
        *(_BYTE *)(*(_QWORD *)(a1 + 232) + 616LL) = sub_1E5DD013930(0) + 1;
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 232) + 616LL) != 2 )
        return 0xFFFFFFFFLL;
    }
    if ( sub_1E5DCFE83B0(a2, "localhost") )
      goto LABEL_46;
    if ( sub_1E5DCFE83B0(a2, "localhost.") )
      goto LABEL_46;
    v18 = -1;
    do
      ++v18;
    while ( a2[v18] );
    if ( v18 >= 0xA && sub_1E5DCFE8420(".localhost", (unsigned __int8 *)&a2[v18 - 10], 10) )
      goto LABEL_46;
    v19 = -1;
    do
      ++v19;
    while ( a2[v19] );
    if ( v19 >= 0xB && sub_1E5DCFE8420(".localhost.", (unsigned __int8 *)&a2[v19 - 11], 11) )
    {
LABEL_46:
      v22 = -1;
      do
        v23 = a2[++v22] == 0;
      while ( !v23 );
      v45.m128d_f64[1] = 0.0;
      LOWORD(v45.m128d_f64[0]) = 2;
      WORD1(v45.m128d_f64[0]) = htons(a3);
      if ( inet_pton(2, "127.0.0.1", &v41) < 1
        || (HIDWORD(v45.m128d_f64[0]) = v41, v24 = off_1E5DD2F6DB8(1), (v25 = v24) == 0) )
      {
LABEL_43:
        if ( v39 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 977LL) )
            v21 = sub_1E5DD008330(a1, &v38);
          else
            v21 = sub_1E5DCFFDFD0(a1, &v38);
          v36 = v21;
          if ( v38 )
            sub_1E5DD014860(a1);
          if ( v36 )
            return 0xFFFFFFFFLL;
          v11 = v38 == 0;
        }
        goto LABEL_70;
      }
      v26 = v45;
      *(_DWORD *)v24 = 0;
      *(_QWORD *)(v24 + 32) = v24 + 48;
      v27 = a2;
      *(_DWORD *)(v24 + 4) = 2;
      *(_DWORD *)(v24 + 8) = 1;
      *(_DWORD *)(v24 + 12) = 6;
      *(_DWORD *)(v24 + 16) = 16;
      *(__m128d *)(v24 + 48) = v26;
      v28 = (_BYTE *)(v24 + 64);
      *(_QWORD *)(v24 + 24) = v24 + 64;
      do
      {
        v29 = *v27++;
        *v28++ = v29;
      }
      while ( v29 );
      do
        v23 = a2[++v5] == 0;
      while ( !v23 );
      v17 = off_1E5DD2F6DB8(1);
      if ( v17 )
      {
        LOWORD(v43[0]) = 23;
        v30 = htons(a3);
        DWORD1(v43[0]) = 0;
        WORD1(v43[0]) = v30;
        inet_pton(23, "::1", &v45);
        v31 = v45;
        *(_DWORD *)v17 = 0;
        *(_DWORD *)(v17 + 4) = 23;
        v32 = (_BYTE *)(v17 + 76);
        *(_DWORD *)(v17 + 8) = 1;
        v33 = a2;
        *(_DWORD *)(v17 + 12) = 6;
        *(_DWORD *)(v17 + 16) = 28;
        *(_QWORD *)(v17 + 40) = 0;
        *(_QWORD *)(v17 + 32) = v17 + 48;
        *(__m128d *)((char *)v43 + 8) = v31;
        *(_OWORD *)(v17 + 48) = v43[0];
        *(double *)(v17 + 64) = _mm_unpackhi_pd(v31, v31).m128d_f64[0];
        *(_DWORD *)(v17 + 72) = 0;
        *(_QWORD *)(v17 + 24) = v17 + 76;
        do
        {
          v34 = *v33++;
          *v32++ = v34;
        }
        while ( v34 );
        *(_QWORD *)(v17 + 40) = v25;
      }
      else
      {
        v17 = v25;
      }
    }
    else
    {
      if ( a4 && *(_BYTE *)(a1 + 2670) )
      {
        v20 = sub_1E5DD008050(a1, (__int64)a2, a3, &v39);
      }
      else
      {
        if ( !(unsigned __int8)sub_1E5DD03E110(a1, v6) )
          return 0xFFFFFFFFLL;
        v20 = sub_1E5DD0371E0(a1, (__int64)a2, a3, &v39);
      }
      v17 = v20;
      if ( !v20 )
        goto LABEL_43;
    }
LABEL_58:
    if ( *(_QWORD *)(a1 + 248) )
      sub_1E5DCFF7940(a1, 3, 2);
    v35 = sub_1E5DD0133D0(a1, v17, (unsigned __int8 *)a2, 0, a3, 0);
    v23 = *(_QWORD *)(a1 + 248) == 0;
    v38 = v35;
    if ( !v23 )
    {
      sub_1E5DCFF7980(a1, 3);
      v35 = v38;
    }
    if ( v35 )
    {
      v11 = 0;
      sub_1E5DD014860(a1);
    }
    else
    {
      sub_1E5DD0317D0(v17);
    }
  }
LABEL_70:
  *v42 = v38;
  return v11;
}

