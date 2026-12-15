// RVA 0x4b9430  size 1685 B  kind function
// class -
// symbol sub_1E5DD0B9430  category unclassified
// body is Hex-Rays output, unmodified: 004b9430.c
// RVA 0x4B9430  EA 0x1E5DD0B9430  size 1685
// name sub_1E5DD0B9430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0B9430(_BYTE *a1, __int64 *a2, __int64 a3)
{
  unsigned __int64 v5; // r14
  _QWORD *v6; // rax
  char *v7; // rax
  int v8; // r15d
  int v9; // ebx
  unsigned __int64 v10; // rsi
  _BYTE *v11; // rdi
  size_t v12; // r8
  int v13; // ebx
  unsigned __int64 k; // rcx
  __int128 *v15; // rax
  size_t v16; // r8
  __int128 *v17; // rdx
  int v18; // edi
  size_t v19; // rcx
  size_t v20; // r8
  __int128 *v21; // rax
  LPVOID v22; // rsi
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int128 *v26; // rdx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  _BYTE *v30; // rsi
  _BYTE *v31; // rbx
  __int64 v32; // rax
  _QWORD *v33; // r8
  __int64 **v34; // rdx
  __int64 *m; // rcx
  __int64 v36; // rcx
  __int64 n; // rax
  void *v38; // rcx
  _QWORD *v39; // rdi
  void *v40; // rbx
  _BYTE *v41; // rbx
  __int64 v42; // rax
  _QWORD *v43; // r8
  __int64 **v44; // rdx
  __int64 *i; // rcx
  __int64 v46; // rcx
  __int64 j; // rax
  _QWORD *v48; // rdi
  void *v49; // rbx
  LPVOID lpMem; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v52; // [rsp+28h] [rbp-D8h]
  int v53; // [rsp+30h] [rbp-D0h]
  char *v54; // [rsp+38h] [rbp-C8h]
  _BYTE *v55; // [rsp+40h] [rbp-C0h]
  _BYTE *v56; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v57; // [rsp+58h] [rbp-A8h]
  LPVOID *p_lpMem; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h]
  __int128 v60; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v61; // [rsp+90h] [rbp-70h]
  unsigned __int64 v62; // [rsp+98h] [rbp-68h]
  __int128 v63; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v65; // [rsp+B8h] [rbp-48h]
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  size_t v67; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v68; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v69[1024]; // [rsp+E0h] [rbp-20h] BYREF

  v55 = a1;
  v5 = 0;
  v53 = 0;
  v52 = 0;
  v6 = (_QWORD *)sub_1E5DD09BEE4(96);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  lpMem = v6;
  v7 = (char *)&v68 + 7;
  v54 = (char *)&v68 + 7;
  while ( 2 )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = v7;
    while ( v9 < 2 || v9 < 1023 && *(v11 - 1) != 13 && *v11 != 10 )
    {
      if ( !sub_1E5DD0B2240(*a2, (__int64)&v69[v9], a3) )
      {
        v30 = v55;
        *v55 = 0;
        v41 = v30 + 8;
        v55 = v30 + 8;
        *((_QWORD *)v30 + 1) = 0;
        *((_QWORD *)v30 + 2) = 0;
        v56 = v30 + 8;
        v57 = v30 + 8;
        v42 = sub_1E5DD09BEE4(96);
        *(_QWORD *)v42 = v42;
        *(_QWORD *)(v42 + 8) = v42;
        *(_QWORD *)(v42 + 16) = v42;
        *(_WORD *)(v42 + 24) = 257;
        *((_QWORD *)v30 + 1) = v42;
        *(_QWORD *)(*((_QWORD *)v30 + 1) + 8LL) = sub_1E5DD0A7180((__int64 *)v30 + 1, *((_QWORD *)lpMem + 1), v42);
        *((_QWORD *)v30 + 2) = v52;
        v43 = *((_QWORD **)v30 + 1);
        v44 = (__int64 **)v43[1];
        if ( *((_BYTE *)v44 + 25) )
        {
          *v43 = v43;
          *(_QWORD *)(*(_QWORD *)v41 + 16LL) = *(_QWORD *)v41;
        }
        else
        {
          for ( i = *v44; !*((_BYTE *)i + 25); i = (__int64 *)*i )
            v44 = (__int64 **)i;
          *v43 = v44;
          v46 = *(_QWORD *)(*(_QWORD *)v41 + 8LL);
          for ( j = *(_QWORD *)(v46 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
            v46 = j;
          *(_QWORD *)(*(_QWORD *)v41 + 16LL) = v46;
        }
        v38 = lpMem;
        v48 = *((_QWORD **)lpMem + 1);
        if ( !*((_BYTE *)v48 + 25) )
        {
          do
          {
            sub_1E5DCD0B010((__int64)&lpMem, (__int64)&lpMem, v48[2]);
            v49 = v48;
            v48 = (_QWORD *)*v48;
            sub_1E5DCC06540((__int64)v49 + 32);
            operator_delete(v49);
          }
          while ( !*((_BYTE *)v48 + 25) );
LABEL_79:
          v38 = lpMem;
          goto LABEL_80;
        }
        goto LABEL_80;
      }
      if ( *++v11 == 58 && !v5 )
      {
        v8 = v9;
        v5 = v10;
      }
      ++v9;
      ++v10;
    }
    if ( v69[0] != 13 || v69[1] != 10 )
    {
      v7 = v54;
      if ( v8 <= 0 )
      {
        v5 = 0;
        continue;
      }
      if ( v10 >= 0x400 )
        sub_1E5DD09CAD8();
      v69[v10] = 0;
      v60 = 0;
      v61 = 0;
      v62 = 0;
      v12 = -1;
      do
        ++v12;
      while ( v69[v12] );
      std::string::string(&v60, v69, v12);
      v13 = v8 + 1;
      for ( k = v5 + 1; ; ++k )
      {
        v15 = &v60;
        if ( v62 > 0xF )
          v15 = (__int128 *)v60;
        if ( *((_BYTE *)v15 + k) != 32 )
          break;
        ++v13;
      }
      v63 = 0;
      v5 = 0;
      v64 = 0;
      v65 = 0;
      v16 = v8;
      if ( v61 < v8 )
        v16 = v61;
      v17 = &v60;
      if ( v62 > 0xF )
        v17 = (__int128 *)v60;
      std::string::string(&v63, v17, v16);
      v18 = v53 | 8;
      v19 = v61 - v13;
      v20 = v19 - 2;
      v66 = 0;
      v67 = 0;
      v68 = 0;
      if ( v61 < v13 )
        sub_1E5DCC20E30(v19, v13, v20);
      if ( v19 < v20 )
        v20 = v61 - v13;
      v21 = &v60;
      if ( v62 > 0xF )
        v21 = (__int128 *)v60;
      std::string::string(&v66, (char *)v21 + v13, v20);
      v53 = v18 | 0x10;
      v22 = lpMem;
      v23 = *((_QWORD *)lpMem + 1);
      v56 = (_BYTE *)v23;
      LODWORD(v57) = 0;
      v24 = (__int64)lpMem;
      if ( !*(_BYTE *)(v23 + 25) )
      {
        do
        {
          v56 = (_BYTE *)v23;
          if ( sub_1E5DD0A6A20((__int64)&lpMem, v23 + 32, (unsigned __int8 *)&v63) )
          {
            LODWORD(v57) = 0;
            v23 = *(_QWORD *)(v23 + 16);
          }
          else
          {
            LODWORD(v57) = 1;
            v24 = v23;
            v23 = *(_QWORD *)v23;
          }
        }
        while ( !*(_BYTE *)(v23 + 25) );
        v22 = lpMem;
      }
      if ( !*(_BYTE *)(v24 + 25) )
      {
        if ( !sub_1E5DD0A6A20((__int64)&lpMem, (__int64)&v63, (unsigned __int8 *)(v24 + 32)) )
        {
LABEL_44:
          if ( (__int128 *)(v24 + 64) != &v66 )
          {
            v26 = &v66;
            if ( v68 > 0xF )
              v26 = (__int128 *)v66;
            sub_1E5DCC2A700(v24 + 64, v26, v67);
          }
          if ( v68 > 0xF )
          {
            v27 = (void *)v66;
            if ( v68 + 1 >= 0x1000 )
            {
              v27 = *(void **)(v66 - 8);
              if ( (unsigned __int64)(v66 - (_QWORD)v27 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v27, v68 + 40);
            }
            operator_delete(v27);
          }
          if ( v65 > 0xF )
          {
            v28 = (void *)v63;
            if ( v65 + 1 >= 0x1000 )
            {
              v28 = *(void **)(v63 - 8);
              if ( (unsigned __int64)(v63 - (_QWORD)v28 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v28, v65 + 40);
            }
            operator_delete(v28);
          }
          v64 = 0;
          v65 = 15;
          LOBYTE(v63) = 0;
          v7 = v54;
          if ( v62 > 0xF )
          {
            v29 = (void *)v60;
            if ( v62 + 1 >= 0x1000 )
            {
              v29 = *(void **)(v60 - 8);
              if ( (unsigned __int64)(v60 - (_QWORD)v29 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v29, v62 + 40);
            }
            operator_delete(v29);
            v7 = v54;
          }
          continue;
        }
        v22 = lpMem;
      }
      if ( v52 == 0x2AAAAAAAAAAAAAALL )
        sub_1E5DCC2D740();
      p_lpMem = &lpMem;
      v59 = 0;
      v25 = sub_1E5DD09BEE4(96);
      v59 = v25;
      sub_1E5DCC0F400(v25 + 32, (__int64)&v63);
      *(_OWORD *)(v25 + 64) = 0;
      *(_QWORD *)(v25 + 80) = 0;
      *(_QWORD *)(v25 + 88) = 15;
      *(_BYTE *)(v25 + 64) = 0;
      *(_QWORD *)v25 = v22;
      *(_QWORD *)(v25 + 8) = v22;
      *(_QWORD *)(v25 + 16) = v22;
      *(_WORD *)(v25 + 24) = 0;
      v59 = 0;
      v24 = sub_1E5DCC2E560(&lpMem, (__int64)&v56, v25);
      goto LABEL_44;
    }
    break;
  }
  v30 = v55;
  *v55 = 1;
  v31 = v30 + 8;
  v55 = v30 + 8;
  *((_QWORD *)v30 + 1) = 0;
  *((_QWORD *)v30 + 2) = 0;
  v56 = v30 + 8;
  v57 = v30 + 8;
  v32 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v32 = v32;
  *(_QWORD *)(v32 + 8) = v32;
  *(_QWORD *)(v32 + 16) = v32;
  *(_WORD *)(v32 + 24) = 257;
  *((_QWORD *)v30 + 1) = v32;
  *(_QWORD *)(*((_QWORD *)v30 + 1) + 8LL) = sub_1E5DD0A7180((__int64 *)v30 + 1, *((_QWORD *)lpMem + 1), v32);
  *((_QWORD *)v30 + 2) = v52;
  v33 = *((_QWORD **)v30 + 1);
  v34 = (__int64 **)v33[1];
  if ( *((_BYTE *)v34 + 25) )
  {
    *v33 = v33;
    *(_QWORD *)(*(_QWORD *)v31 + 16LL) = *(_QWORD *)v31;
  }
  else
  {
    for ( m = *v34; !*((_BYTE *)m + 25); m = (__int64 *)*m )
      v34 = (__int64 **)m;
    *v33 = v34;
    v36 = *(_QWORD *)(*(_QWORD *)v31 + 8LL);
    for ( n = *(_QWORD *)(v36 + 16); !*(_BYTE *)(n + 25); n = *(_QWORD *)(n + 16) )
      v36 = n;
    *(_QWORD *)(*(_QWORD *)v31 + 16LL) = v36;
  }
  v38 = lpMem;
  v39 = *((_QWORD **)lpMem + 1);
  if ( !*((_BYTE *)v39 + 25) )
  {
    do
    {
      sub_1E5DCD0B010((__int64)&lpMem, (__int64)&lpMem, v39[2]);
      v40 = v39;
      v39 = (_QWORD *)*v39;
      sub_1E5DCC06540((__int64)v40 + 32);
      operator_delete(v40);
    }
    while ( !*((_BYTE *)v39 + 25) );
    goto LABEL_79;
  }
LABEL_80:
  operator_delete(v38);
  return v30;
}

