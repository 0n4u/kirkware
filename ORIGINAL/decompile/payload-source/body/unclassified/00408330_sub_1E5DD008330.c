// RVA 0x408330  size 1816 B  kind function
// class -
// symbol sub_1E5DD008330  category unclassified
// body is Hex-Rays output, unmodified: 00408330.c
// RVA 0x408330  EA 0x1E5DD008330  size 1816
// name sub_1E5DD008330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD008330(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v3; // r13
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  _DWORD *v7; // r14
  __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // r15
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  const char *v16; // r9
  const char *v17; // r8
  unsigned int v18; // esi
  int v19; // r15d
  __int64 v20; // rdi
  __int64 v21; // rax
  int v22; // ebx
  unsigned __int8 *v23; // rsi
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // r12
  char *v27; // rbx
  __int64 v28; // rdi
  int v29; // r14d
  unsigned __int8 *v30; // rsi
  const CHAR *v31; // r9
  __int64 v32; // rax
  int i; // ebx
  const char *v34; // rax
  __int64 v35; // rbx
  __int64 v36; // r13
  __int64 v37; // r12
  const void *v38; // rax
  _DWORD *v39; // rsi
  unsigned __int16 v40; // r14
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rdi
  size_t v44; // r8
  const void *v45; // rdx
  void *v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rbx
  __int64 *v49; // rax
  int j; // ebx
  LPVOID **v51; // rbx
  __int64 v52; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+28h] [rbp-D8h]
  int v54; // [rsp+30h] [rbp-D0h]
  int v55; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v56; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+40h] [rbp-C0h]
  size_t v58; // [rsp+48h] [rbp-B8h]
  __int64 v59; // [rsp+50h] [rbp-B0h]
  const void *v60; // [rsp+58h] [rbp-A8h]
  __int64 *v61; // [rsp+60h] [rbp-A0h]
  _OWORD v62[39]; // [rsp+70h] [rbp-90h] BYREF
  char v63[13]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int128 v64; // [rsp+2EDh] [rbp+1EDh]
  __int128 v65; // [rsp+2FDh] [rbp+1FDh]
  __int128 v66; // [rsp+30Dh] [rbp+20Dh]
  __int128 v67; // [rsp+31Dh] [rbp+21Dh]
  __int128 v68; // [rsp+32Dh] [rbp+22Dh]
  __int128 v69; // [rsp+33Dh] [rbp+23Dh]
  __int128 v70; // [rsp+34Dh] [rbp+24Dh]
  __int16 v71; // [rsp+35Dh] [rbp+25Dh]
  char v72; // [rsp+35Fh] [rbp+25Fh]

  v2 = *(_QWORD *)(a1 + 464);
  v61 = a2;
  v3 = a1;
  v59 = a1;
  v57 = v2;
  *a2 = 0;
  if ( !v2 )
    return 27;
  if ( *(__int64 *)(v2 + 8) < 0 && *(__int64 *)(v2 + 576) < 0 )
  {
    sub_1E5DCFE90A0(a1, "Could not DoH-resolve: %s", *(const char **)(a1 + 3384));
    return 6 - (unsigned int)(*(_BYTE *)(*(_QWORD *)(v3 + 24) + 956LL) != 0);
  }
  if ( *(_DWORD *)(v2 + 1144) )
    return 0;
  v56 = nullptr;
  sub_1E5DD008240(a1);
  memset(v62, 0, sizeof(v62));
  DWORD1(v62[38]) = 0x7FFFFFFF;
  v5 = v62;
  v6 = 4;
  do
  {
    sub_1E5DCFE85A0(v5, 256);
    v5 += 4;
    --v6;
  }
  while ( v6 );
  v7 = &v56;
  v8 = 2;
  v9 = v2 + 544;
  v10 = v2;
  do
  {
    v11 = *(_DWORD *)(v9 - 528);
    if ( v11 )
    {
      v12 = bxz::detail::bz_stream_wrapper::vfunc5(v9);
      v13 = sub_1E5DCC0EAB0(v9);
      v14 = sub_1E5DD008CF0(v13, v12, v11, v62);
      v15 = v14;
      *v7 = v14;
      sub_1E5DCFE8570(v9);
      if ( (_DWORD)v15 )
      {
        if ( *(_DWORD *)(v9 - 528) == 1 )
        {
          v16 = "A";
        }
        else if ( *(_DWORD *)(v9 - 528) == 28 )
        {
          v16 = "AAAA";
        }
        else
        {
          v16 = (const char *)&qword_1E5DD243FA0;
        }
        if ( (unsigned int)v15 > 0xD )
          v17 = "bad error code";
        else
          v17 = (const char *)*(&off_1E5DD1B1F50 + v15);
        sub_1E5DCFE9190(v3, "DoH: %s type %s for %s", v17, v16, *(const char **)(v10 + 1152));
      }
    }
    v9 += 568;
    ++v7;
    --v8;
  }
  while ( v8 );
  v18 = 6;
  v19 = 0;
  if ( (_DWORD)v56 && HIDWORD(v56) )
    goto LABEL_78;
  v20 = -1;
  if ( *(_BYTE *)(v3 + 2649) )
  {
    v21 = *(_QWORD *)(v3 + 4776);
    if ( (!v21 || *(int *)(v21 + 8) >= 1) && dword_1E5DD2F7390 >= 1 )
    {
      sub_1E5DCFE9190(v3, "[DoH] hostname: %s", *(const char **)(v57 + 1152));
      sub_1E5DCFE9190(v3, "[DoH] TTL: %u seconds", DWORD1(v62[38]));
      v22 = 0;
      v54 = 0;
      if ( SLODWORD(v62[38]) > 0 )
      {
        v23 = (unsigned __int8 *)&v62[8] + 6;
        v56 = (unsigned __int8 *)&v62[8] + 6;
        do
        {
          v24 = *(_DWORD *)(v23 - 6);
          if ( v24 == 1 )
          {
            sub_1E5DCFE9190(v3, "[DoH] A: %u.%u.%u.%u", *(v23 - 2), *(v23 - 1), *v23, v23[1]);
          }
          else if ( v24 == 28 )
          {
            strcpy(v63, "[DoH] AAAA: ");
            v71 = 0;
            v72 = 0;
            v25 = -1;
            v64 = 0;
            v65 = 0;
            v66 = 0;
            v67 = 0;
            v68 = 0;
            v69 = 0;
            v70 = 0;
            do
              ++v25;
            while ( v63[v25] );
            v26 = 8;
            v27 = &v63[v25];
            v28 = 128 - v25;
            v29 = 0;
            v30 = v23 - 2;
            do
            {
              v31 = byte_1E5DD243C45;
              if ( v29 )
                v31 = ":";
              LODWORD(v52) = *v30;
              LODWORD(v53) = v30[1];
              sub_1E5DCFE9AA0(v27, v28, "%s%02x%02x", v31, v52, v53);
              v32 = -1;
              do
                ++v32;
              while ( v27[v32] );
              v28 -= v32;
              v27 += v32;
              v29 += 2;
              v30 += 2;
              --v26;
            }
            while ( v26 );
            v3 = v59;
            sub_1E5DCFE9190(v59, "%s", v63);
            v23 = v56;
            v20 = -1;
            v22 = v54;
            v19 = 0;
          }
          ++v22;
          v23 += 20;
          v54 = v22;
          v56 = v23;
        }
        while ( v22 < SLODWORD(v62[38]) );
        v18 = 6;
      }
      for ( i = 0; i < SDWORD2(v62[38]); ++i )
      {
        v34 = (const char *)sub_1E5DCC0EAB0((__int64)&v62[2 * i]);
        sub_1E5DCFE9190(v3, "CNAME: %s", v34);
      }
    }
  }
  v35 = v57;
  v36 = 0;
  v37 = 0;
  LODWORD(v56) = 0;
  v55 = *(_DWORD *)(v57 + 1148);
  v38 = *(const void **)(v57 + 1152);
  v60 = v38;
  do
    ++v20;
  while ( *((_BYTE *)v38 + v20) );
  v58 = v20 + 1;
  if ( !LODWORD(v62[38]) )
    goto LABEL_67;
  if ( SLODWORD(v62[38]) <= 0 )
  {
LABEL_65:
    v19 = 0;
    goto LABEL_66;
  }
  v39 = (_DWORD *)&v62[8] + 1;
  while ( 1 )
  {
    v40 = 23;
    v41 = 28;
    if ( *(v39 - 1) != 28 )
    {
      v40 = 2;
      v41 = 16;
    }
    v42 = off_1E5DD2F6DB8(1);
    v43 = v42;
    if ( !v42 )
      break;
    v44 = v58;
    v45 = v60;
    *(_QWORD *)(v42 + 32) = v42 + 48;
    v46 = (void *)(v41 + v42 + 48);
    *(_QWORD *)(v42 + 24) = v46;
    memmove(v46, v45, v44);
    if ( !v37 )
      v37 = v43;
    if ( v36 )
      *(_QWORD *)(v36 + 40) = v43;
    *(_DWORD *)(v43 + 4) = v40;
    *(_DWORD *)(v43 + 8) = 1;
    *(_DWORD *)(v43 + 16) = v41;
    if ( v40 == 2 )
    {
      v47 = *(_QWORD *)(v43 + 32);
      *(_DWORD *)(v47 + 4) = *v39;
      goto LABEL_62;
    }
    if ( v40 == 23 )
    {
      v47 = *(_QWORD *)(v43 + 32);
      *(_OWORD *)(v47 + 8) = *(_OWORD *)v39;
LABEL_62:
      *(_WORD *)v47 = v40;
      *(_WORD *)(v47 + 2) = htons(v55);
    }
    ++v19;
    v39 += 5;
    v36 = v43;
    if ( v19 >= SLODWORD(v62[38]) )
    {
      v35 = v57;
      goto LABEL_65;
    }
  }
  LODWORD(v56) = 27;
  sub_1E5DD0317D0(v37);
  v35 = v57;
  v19 = 0;
  v37 = 0;
LABEL_66:
  v18 = (unsigned int)v56;
  if ( (_DWORD)v56 )
  {
LABEL_67:
    if ( SDWORD2(v62[38]) > 0 )
    {
      do
        sub_1E5DCFE8570((__int64)&v62[2 * v19++]);
      while ( v19 < SDWORD2(v62[38]) );
    }
    return v18;
  }
  v3 = v59;
  if ( *(_QWORD *)(v59 + 248) )
    sub_1E5DCFF7940(v59, 3, 2);
  v48 = sub_1E5DD0133D0(v3, v37, *(_QWORD *)(v35 + 1152), 0, *(_DWORD *)(v35 + 1148), 0);
  if ( *(_QWORD *)(v3 + 248) )
    sub_1E5DCFF7980(v3, 3);
  if ( v48 )
  {
    v49 = v61;
    v18 = 0;
    *(_QWORD *)(v3 + 3392) = v48;
    *v49 = v48;
  }
  else
  {
    sub_1E5DD0317D0(v37);
  }
LABEL_78:
  for ( j = 0; j < SDWORD2(v62[38]); ++j )
    sub_1E5DCFE8570((__int64)&v62[2 * j]);
  v51 = *(LPVOID ***)(v3 + 464);
  if ( v51 )
  {
    sub_1E5DD008240(v3);
    sub_1E5DCFE2000(*v51);
    **(_QWORD **)(v3 + 464) = 0;
    off_1E5DD2F6DA0(*(LPVOID *)(v3 + 464));
    *(_QWORD *)(v3 + 464) = 0;
  }
  return v18;
}

