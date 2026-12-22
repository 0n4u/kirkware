// RVA 0x4ab730  size 1951 B  kind function
// class -
// symbol sub_1E5DD0AB730  category unclassified
// body is Hex-Rays output, unmodified: 004ab730.c
// RVA 0x4AB730  EA 0x1E5DD0AB730  size 1951
// name sub_1E5DD0AB730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AB730(__int64 a1, const void **a2)
{
  __int64 v4; // rax
  void *v5; // rcx
  int v6; // r13d
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int128 *v9; // rcx
  bool v10; // si
  __int128 *v11; // rbx
  unsigned __int64 v12; // rdi
  __int128 *v13; // rcx
  __int128 *v14; // rcx
  char *v15; // rax
  char *v16; // rsi
  size_t v17; // rdi
  __int128 *v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int8 *v22; // rbx
  unsigned __int8 *v23; // rcx
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  size_t v26; // r8
  __int128 *v27; // rdx
  __int128 *v28; // rcx
  char v29; // bl
  void *v30; // rcx
  char v31; // al
  char v32; // cl
  char v33; // al
  char *v34; // rax
  char *v35; // rsi
  size_t v36; // rdi
  __int128 *v37; // rcx
  int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // r8
  unsigned __int8 *v41; // rbx
  unsigned __int8 *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  size_t v45; // r8
  __int128 *v46; // rdx
  __int128 *v47; // rcx
  char v48; // bl
  void *v49; // rcx
  char v50; // al
  char v51; // cl
  char v52; // al
  __int64 v53; // rax
  void *v54; // rcx
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rdx
  char *v57; // rcx
  unsigned __int64 v58; // rdx
  char *v59; // r8
  char *v60; // rcx
  _QWORD *v62; // [rsp+28h] [rbp-D8h]
  int *v63; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v64; // [rsp+38h] [rbp-C8h]
  int *v65; // [rsp+40h] [rbp-C0h]
  _QWORD v66[15]; // [rsp+48h] [rbp-B8h] BYREF
  int v67; // [rsp+C4h] [rbp-3Ch]
  _QWORD v68[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  __int128 v71; // [rsp+F0h] [rbp-10h]
  __int128 v72; // [rsp+100h] [rbp+0h]
  __int128 v73; // [rsp+110h] [rbp+10h]
  char v74; // [rsp+120h] [rbp+20h]
  const void **v75; // [rsp+130h] [rbp+30h]
  __int128 v76; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v77; // [rsp+148h] [rbp+48h]
  unsigned __int64 v78; // [rsp+150h] [rbp+50h]
  __int128 v79; // [rsp+158h] [rbp+58h] BYREF
  __int64 v80; // [rsp+168h] [rbp+68h]
  unsigned __int64 v81; // [rsp+170h] [rbp+70h]
  _BYTE v82[256]; // [rsp+180h] [rbp+80h] BYREF

  v75 = a2;
  v4 = sub_1E5DD0AC1C0(&v79);
  sub_1E5DCC1EB30((__int64)a2, v4);
  if ( v81 > 0xF )
  {
    v5 = (void *)v79;
    if ( v81 + 1 >= 0x1000 )
    {
      v5 = *(void **)(v79 - 8);
      if ( (unsigned __int64)(v79 - (_QWORD)v5 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v5, v81 + 40);
    }
    operator_delete(v5);
  }
  *(_DWORD *)a1 = 251658240;
  *(_BYTE *)(a1 + 4) = 15;
  v76 = 0;
  v77 = 0;
  v78 = 15;
  LOBYTE(v76) = 0;
  v63 = (int *)&unk_1E5DD262F74;
  v65 = (int *)&unk_1E5DD25F860;
  v68[1] = 0;
  v68[2] = 0;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v6 = 4;
  v68[0] = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  v67 = 128;
  v64 = 0;
  InitStream((__int64)v68, (__int64)v66, 0);
  *(_QWORD *)((char *)&v66[-1] + unk_1E5DD25F864) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v64 + v65[1] + 4) = v65[1] - 16;
  *(int **)((char *)&v63 + v63[1]) = (int *)&std::basic_iostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v62 + v63[1] + 4) = v63[1] - 32;
  *(int **)((char *)&v63 + v63[1]) = (int *)&std::basic_stringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)((char *)&v62 + v63[1] + 4) = v63[1] - 152;
  v62 = v66;
  sub_1E5DCC3B770((__int64)v66);
  v66[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  v7 = a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v7 = *a2;
  sub_1E5DCC6B750((__int64)v66, v7, (unsigned __int64)a2[2], 0);
  v8 = sub_1E5DCC86AB0((__int64)&v63, (__int64)&v76, 0x3Bu);
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v8 + 4LL) + v8 + 16) & 6) == 0 )
  {
    while ( 1 )
    {
      v9 = &v76;
      v10 = v78 > 0xF;
      v11 = (__int128 *)v76;
      if ( v78 > 0xF )
        v9 = (__int128 *)v76;
      v12 = v77;
      if ( v77 == 18 && !memcmp(v9, "permessage-deflate", 0x12u) )
        *(_BYTE *)a1 = 1;
      v13 = &v76;
      if ( v10 )
        v13 = v11;
      if ( v12 == 26 && !memcmp(v13, "server_no_context_takeover", 0x1Au) )
        *(_BYTE *)(a1 + 2) = 1;
      v14 = &v76;
      if ( v10 )
        v14 = v11;
      if ( v12 == 26 && !memcmp(v14, "client_no_context_takeover", 0x1Au) )
        *(_BYTE *)(a1 + 1) = 1;
      v79 = 0;
      v15 = (char *)sub_1E5DD09BEE4(32);
      v16 = v15;
      *(_QWORD *)&v79 = v15;
      v80 = 23;
      v81 = 31;
      strcpy(v15, "server_max_window_bits=");
      v17 = 23;
      if ( v77 < 0x17 )
        v17 = v77;
      v18 = &v76;
      if ( v78 > 0xF )
        v18 = (__int128 *)v76;
      v19 = memcmp(v18, v15, v17);
      if ( !v19 )
      {
        if ( v17 >= 0x17 )
          v19 = v17 > 0x17;
        else
          v19 = -1;
      }
      operator_delete(v16);
      if ( !v19 )
        break;
LABEL_56:
      v79 = 0;
      v34 = (char *)sub_1E5DD09BEE4(32);
      v35 = v34;
      *(_QWORD *)&v79 = v34;
      v80 = 23;
      v81 = 31;
      strcpy(v34, "client_max_window_bits=");
      v36 = 23;
      if ( v77 < 0x17 )
        v36 = v77;
      v37 = &v76;
      if ( v78 > 0xF )
        v37 = (__int128 *)v76;
      v38 = memcmp(v37, v34, v36);
      if ( !v38 )
      {
        if ( v36 >= 0x17 )
          v38 = v36 > 0x17;
        else
          v38 = -1;
      }
      operator_delete(v35);
      if ( v38 )
        goto LABEL_90;
      v41 = (unsigned __int8 *)&v76;
      if ( v78 > 0xF )
        v41 = (unsigned __int8 *)v76;
      if ( !v77 )
        goto LABEL_72;
      memset(v82, 0, sizeof(v82));
      v82[61] = 1;
      v42 = &v41[v77 - 1];
      if ( !v82[*v42] )
      {
        while ( v42 != v41 )
        {
          if ( v82[*--v42] )
            goto LABEL_71;
        }
LABEL_72:
        v43 = -1;
        goto LABEL_73;
      }
LABEL_71:
      v43 = v42 - v41;
LABEL_73:
      v44 = v43 + 1;
      v79 = 0;
      v80 = 0;
      v81 = 0;
      if ( v77 < v43 + 1 )
        sub_1E5DCC20E30(v44, v39, v40);
      v45 = -1;
      if ( v77 - v44 != -1 )
        v45 = v77 - v44;
      v46 = &v76;
      if ( v78 > 0xF )
        v46 = (__int128 *)v76;
      std::string::string(&v79, (char *)v46 + v44, v45);
      v6 |= 2u;
      v47 = &v79;
      if ( v81 > 0xF )
        v47 = (__int128 *)v79;
      v48 = sub_1E5DD0C6A98(v47, 0, 10);
      if ( v81 > 0xF )
      {
        v49 = (void *)v79;
        if ( v81 + 1 >= 0x1000 )
        {
          v49 = *(void **)(v79 - 8);
          if ( (unsigned __int64)(v79 - (_QWORD)v49 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v49, v81 + 40);
        }
        operator_delete(v49);
      }
      v50 = v48;
      if ( (unsigned __int8)v48 < 8u )
        v50 = 8;
      v51 = v50;
      v52 = 15;
      if ( (unsigned __int8)v51 < 0xFu )
        v52 = v51;
      *(_BYTE *)(a1 + 3) = v52;
      if ( v52 == 8 )
        *(_BYTE *)(a1 + 3) = 9;
LABEL_90:
      v53 = sub_1E5DCC86AB0((__int64)&v63, (__int64)&v76, 0x3Bu);
      if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v53 + 4LL) + v53 + 16) & 6) != 0 )
        goto LABEL_91;
    }
    v22 = (unsigned __int8 *)&v76;
    if ( v78 > 0xF )
      v22 = (unsigned __int8 *)v76;
    if ( v77 )
    {
      memset(v82, 0, sizeof(v82));
      v82[61] = 1;
      v23 = &v22[v77 - 1];
      if ( v82[*v23] )
      {
LABEL_38:
        v24 = v23 - v22;
LABEL_40:
        v25 = v24 + 1;
        v79 = 0;
        v80 = 0;
        v81 = 0;
        if ( v77 < v25 )
          sub_1E5DCC20E30(v25, v20, v21);
        v26 = -1;
        if ( v77 - v25 != -1 )
          v26 = v77 - v25;
        v27 = &v76;
        if ( v78 > 0xF )
          v27 = (__int128 *)v76;
        std::string::string(&v79, (char *)v27 + v25, v26);
        v6 |= 1u;
        v28 = &v79;
        if ( v81 > 0xF )
          v28 = (__int128 *)v79;
        v29 = sub_1E5DD0C6A98(v28, 0, 10);
        if ( v81 > 0xF )
        {
          v30 = (void *)v79;
          if ( v81 + 1 >= 0x1000 )
          {
            v30 = *(void **)(v79 - 8);
            if ( (unsigned __int64)(v79 - (_QWORD)v30 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v30, v81 + 40);
          }
          operator_delete(v30);
        }
        v31 = v29;
        if ( (unsigned __int8)v29 < 8u )
          v31 = 8;
        v32 = v31;
        v33 = 15;
        if ( (unsigned __int8)v32 < 0xFu )
          v33 = v32;
        *(_BYTE *)(a1 + 4) = v33;
        goto LABEL_56;
      }
      while ( v23 != v22 )
      {
        if ( v82[*--v23] )
          goto LABEL_38;
      }
    }
    v24 = -1;
    goto LABEL_40;
  }
LABEL_91:
  sub_1E5DCC734C0((__int64)&v63);
  if ( v78 > 0xF )
  {
    v54 = (void *)v76;
    if ( v78 + 1 >= 0x1000 )
    {
      v54 = *(void **)(v76 - 8);
      if ( (unsigned __int64)(v76 - (_QWORD)v54 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v54, v78 + 40);
    }
    operator_delete(v54);
  }
  v55 = (unsigned __int64)a2[3];
  if ( v55 > 0xF )
  {
    v56 = v55 + 1;
    v57 = (char *)*a2;
    if ( v56 >= 0x1000 )
    {
      v58 = v56 + 39;
      v59 = *((char **)v57 - 1);
      v60 = (char *)(v57 - v59);
      if ( (unsigned __int64)(v60 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v60, v58);
      v57 = v59;
    }
    operator_delete(v57);
  }
  a2[2] = nullptr;
  a2[3] = (const void *)15;
  *(_BYTE *)a2 = 0;
  return a1;
}

