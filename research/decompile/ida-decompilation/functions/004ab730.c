// RVA 0x4AB730  EA 0x1E5DD0AB730  size 1951
// name sub_1E5DD0AB730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AB730(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  void *v5; // rcx
  int v6; // r13d
  _QWORD *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int128 *v10; // rcx
  bool v11; // si
  __int128 *v12; // rbx
  unsigned __int64 v13; // rdi
  __int128 *v14; // rcx
  __int128 *v15; // rcx
  char *v16; // rax
  char *v17; // rsi
  unsigned __int64 v18; // rdi
  __int128 *v19; // rcx
  int v20; // ebx
  unsigned __int8 *v21; // rbx
  bool v22; // r15
  __int128 *v23; // rsi
  unsigned __int64 v24; // rdi
  unsigned __int8 *v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // r8
  __int128 *v30; // rdx
  __int128 *v31; // rcx
  char v32; // bl
  void *v33; // rcx
  char v34; // al
  char v35; // cl
  char v36; // al
  char *v37; // rax
  char *v38; // rsi
  unsigned __int64 v39; // rdi
  __int128 *v40; // rcx
  int v41; // ebx
  __int64 v42; // r8
  unsigned __int8 *v43; // rbx
  bool v44; // r15
  __int128 *v45; // rsi
  unsigned __int64 v46; // rdi
  unsigned __int8 *v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // r8
  __int128 *v52; // rdx
  __int128 *v53; // rcx
  char v54; // bl
  void *v55; // rcx
  char v56; // al
  char v57; // cl
  char v58; // al
  __int64 v59; // rax
  void *v60; // rcx
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rdx
  char *v63; // rcx
  unsigned __int64 v64; // rdx
  char *v65; // r8
  char *v66; // rcx
  _QWORD *v68; // [rsp+28h] [rbp-D8h]
  int *v69; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v70; // [rsp+38h] [rbp-C8h]
  int *v71; // [rsp+40h] [rbp-C0h]
  _QWORD v72[15]; // [rsp+48h] [rbp-B8h] BYREF
  int v73; // [rsp+C4h] [rbp-3Ch]
  _QWORD v74[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  __int128 v77; // [rsp+F0h] [rbp-10h]
  __int128 v78; // [rsp+100h] [rbp+0h]
  __int128 v79; // [rsp+110h] [rbp+10h]
  char v80; // [rsp+120h] [rbp+20h]
  _QWORD *v81; // [rsp+130h] [rbp+30h]
  __int128 v82; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v83; // [rsp+148h] [rbp+48h]
  unsigned __int64 v84; // [rsp+150h] [rbp+50h]
  __int128 v85; // [rsp+158h] [rbp+58h] BYREF
  __int64 v86; // [rsp+168h] [rbp+68h]
  unsigned __int64 v87; // [rsp+170h] [rbp+70h]
  _BYTE v88[61]; // [rsp+180h] [rbp+80h] BYREF
  char v89; // [rsp+1BDh] [rbp+BDh]

  v81 = a2;
  v4 = sub_1E5DD0AC1C0(&v85);
  sub_1E5DCC1EB30(a2, v4);
  if ( v87 > 0xF )
  {
    v5 = (void *)v85;
    if ( v87 + 1 >= 0x1000 )
    {
      v5 = *(void **)(v85 - 8);
      if ( (unsigned __int64)(v85 - (_QWORD)v5 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v5, v87 + 40);
    }
    sub_1E5DD09C290(v5);
  }
  *(_DWORD *)a1 = 251658240;
  *(_BYTE *)(a1 + 4) = 15;
  v82 = 0;
  v83 = 0;
  v84 = 15;
  LOBYTE(v82) = 0;
  v69 = (int *)&unk_1E5DD262F74;
  v71 = (int *)&unk_1E5DD25F860;
  v74[1] = 0;
  v74[2] = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  v6 = 4;
  v74[0] = &std::istream::`vftable';
  v73 = 128;
  v70 = 0;
  sub_1E5DCC3B850(v74, v72, 0);
  *(_QWORD *)((char *)&v72[-1] + unk_1E5DD25F864) = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v70 + v71[1] + 4) = v71[1] - 16;
  *(int **)((char *)&v69 + v69[1]) = (int *)&std::iostream::`vftable';
  *(_DWORD *)((char *)&v68 + v69[1] + 4) = v69[1] - 32;
  *(int **)((char *)&v69 + v69[1]) = (int *)&std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)&v68 + v69[1] + 4) = v69[1] - 152;
  v68 = v72;
  sub_1E5DCC3B770(v72);
  v72[0] = &std::stringbuf::`vftable';
  v7 = a2;
  if ( a2[3] > 0xFu )
    v7 = (_QWORD *)*a2;
  sub_1E5DCC6B750(v72, v7, a2[2], 0);
  LOBYTE(v8) = 59;
  v9 = sub_1E5DCC86AB0(&v69, &v82, v8);
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v9 + 4LL) + v9 + 16) & 6) == 0 )
  {
    while ( 1 )
    {
      v10 = &v82;
      v11 = v84 > 0xF;
      v12 = (__int128 *)v82;
      if ( v84 > 0xF )
        v10 = (__int128 *)v82;
      v13 = v83;
      if ( v83 == 18 && !(unsigned int)sub_1E5DD16BBF0(v10, "permessage-deflate", 18) )
        *(_BYTE *)a1 = 1;
      v14 = &v82;
      if ( v11 )
        v14 = v12;
      if ( v13 == 26 && !(unsigned int)sub_1E5DD16BBF0(v14, "server_no_context_takeover", 26) )
        *(_BYTE *)(a1 + 2) = 1;
      v15 = &v82;
      if ( v11 )
        v15 = v12;
      if ( v13 == 26 && !(unsigned int)sub_1E5DD16BBF0(v15, "client_no_context_takeover", 26) )
        *(_BYTE *)(a1 + 1) = 1;
      v85 = 0;
      v16 = (char *)sub_1E5DD09BEE4(32);
      v17 = v16;
      *(_QWORD *)&v85 = v16;
      v86 = 23;
      v87 = 31;
      strcpy(v16, "server_max_window_bits=");
      v18 = 23;
      if ( v83 < 0x17 )
        v18 = v83;
      v19 = &v82;
      if ( v84 > 0xF )
        v19 = (__int128 *)v82;
      v20 = sub_1E5DD16BBF0(v19, v16, v18);
      if ( !v20 )
      {
        if ( v18 >= 0x17 )
          v20 = v18 > 0x17;
        else
          v20 = -1;
      }
      sub_1E5DD09C290(v17);
      if ( !v20 )
        break;
LABEL_56:
      v85 = 0;
      v37 = (char *)sub_1E5DD09BEE4(32);
      v38 = v37;
      *(_QWORD *)&v85 = v37;
      v86 = 23;
      v87 = 31;
      strcpy(v37, "client_max_window_bits=");
      v39 = 23;
      if ( v83 < 0x17 )
        v39 = v83;
      v40 = &v82;
      if ( v84 > 0xF )
        v40 = (__int128 *)v82;
      v41 = sub_1E5DD16BBF0(v40, v37, v39);
      if ( !v41 )
      {
        if ( v39 >= 0x17 )
          v41 = v39 > 0x17;
        else
          v41 = -1;
      }
      sub_1E5DD09C290(v38);
      if ( v41 )
        goto LABEL_90;
      v43 = (unsigned __int8 *)&v82;
      v44 = v84 > 0xF;
      v45 = (__int128 *)v82;
      if ( v84 > 0xF )
        v43 = (unsigned __int8 *)v82;
      v46 = v83;
      if ( !v83 )
        goto LABEL_72;
      sub_1E5DD16B110(v88, 0, 256);
      v89 = 1;
      v47 = &v43[v46 - 1];
      if ( !v88[*v47] )
      {
        while ( v47 != v43 )
        {
          if ( v88[*--v47] )
            goto LABEL_71;
        }
LABEL_72:
        v48 = -1;
        goto LABEL_73;
      }
LABEL_71:
      v48 = v47 - v43;
LABEL_73:
      v49 = v48 + 1;
      v85 = 0;
      v86 = 0;
      v87 = 0;
      if ( v46 < v48 + 1 )
        sub_1E5DCC20E30();
      v50 = v46 - v49;
      v51 = -1;
      if ( v50 != -1 )
        v51 = v50;
      v52 = &v82;
      if ( v44 )
        v52 = v45;
      sub_1E5DCC0CA90(&v85, (char *)v52 + v49, v51);
      v6 |= 2u;
      v53 = &v85;
      if ( v87 > 0xF )
        v53 = (__int128 *)v85;
      v54 = sub_1E5DD0C6A98(v53, 0, 10);
      if ( v87 > 0xF )
      {
        v55 = (void *)v85;
        if ( v87 + 1 >= 0x1000 )
        {
          v55 = *(void **)(v85 - 8);
          if ( (unsigned __int64)(v85 - (_QWORD)v55 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v55, v87 + 40);
        }
        sub_1E5DD09C290(v55);
      }
      v56 = v54;
      if ( (unsigned __int8)v54 < 8u )
        v56 = 8;
      v57 = v56;
      v58 = 15;
      if ( (unsigned __int8)v57 < 0xFu )
        v58 = v57;
      *(_BYTE *)(a1 + 3) = v58;
      if ( v58 == 8 )
        *(_BYTE *)(a1 + 3) = 9;
LABEL_90:
      LOBYTE(v42) = 59;
      v59 = sub_1E5DCC86AB0(&v69, &v82, v42);
      if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v59 + 4LL) + v59 + 16) & 6) != 0 )
        goto LABEL_91;
    }
    v21 = (unsigned __int8 *)&v82;
    v22 = v84 > 0xF;
    v23 = (__int128 *)v82;
    if ( v84 > 0xF )
      v21 = (unsigned __int8 *)v82;
    v24 = v83;
    if ( v83 )
    {
      sub_1E5DD16B110(v88, 0, 256);
      v89 = 1;
      v25 = &v21[v24 - 1];
      if ( v88[*v25] )
      {
LABEL_38:
        v26 = v25 - v21;
LABEL_40:
        v27 = v26 + 1;
        v85 = 0;
        v86 = 0;
        v87 = 0;
        if ( v24 < v27 )
          sub_1E5DCC20E30();
        v28 = v24 - v27;
        v29 = -1;
        if ( v28 != -1 )
          v29 = v28;
        v30 = &v82;
        if ( v22 )
          v30 = v23;
        sub_1E5DCC0CA90(&v85, (char *)v30 + v27, v29);
        v6 |= 1u;
        v31 = &v85;
        if ( v87 > 0xF )
          v31 = (__int128 *)v85;
        v32 = sub_1E5DD0C6A98(v31, 0, 10);
        if ( v87 > 0xF )
        {
          v33 = (void *)v85;
          if ( v87 + 1 >= 0x1000 )
          {
            v33 = *(void **)(v85 - 8);
            if ( (unsigned __int64)(v85 - (_QWORD)v33 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v33, v87 + 40);
          }
          sub_1E5DD09C290(v33);
        }
        v34 = v32;
        if ( (unsigned __int8)v32 < 8u )
          v34 = 8;
        v35 = v34;
        v36 = 15;
        if ( (unsigned __int8)v35 < 0xFu )
          v36 = v35;
        *(_BYTE *)(a1 + 4) = v36;
        goto LABEL_56;
      }
      while ( v25 != v21 )
      {
        if ( v88[*--v25] )
          goto LABEL_38;
      }
    }
    v26 = -1;
    goto LABEL_40;
  }
LABEL_91:
  sub_1E5DCC734C0(&v69);
  if ( v84 > 0xF )
  {
    v60 = (void *)v82;
    if ( v84 + 1 >= 0x1000 )
    {
      v60 = *(void **)(v82 - 8);
      if ( (unsigned __int64)(v82 - (_QWORD)v60 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v60, v84 + 40);
    }
    sub_1E5DD09C290(v60);
  }
  v61 = a2[3];
  if ( v61 > 0xF )
  {
    v62 = v61 + 1;
    v63 = (char *)*a2;
    if ( v62 >= 0x1000 )
    {
      v64 = v62 + 39;
      v65 = *((char **)v63 - 1);
      v66 = (char *)(v63 - v65);
      if ( (unsigned __int64)(v66 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v66, v64);
      v63 = v65;
    }
    sub_1E5DD09C290(v63);
  }
  a2[2] = 0;
  a2[3] = 15;
  *(_BYTE *)a2 = 0;
  return a1;
}

