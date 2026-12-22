// RVA 0x277a50  size 2960 B  kind function
// class -
// symbol sub_1E5DCE77A50  category unclassified
// body is Hex-Rays output, unmodified: 00277a50.c
// RVA 0x277A50  EA 0x1E5DCE77A50  size 2960
// name sub_1E5DCE77A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE77A50(_QWORD *a1)
{
  unsigned __int8 *v2; // r15
  __int64 *v3; // rbx
  unsigned __int8 *v4; // rdi
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rsi
  unsigned __int8 *v11; // rdi
  unsigned __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  unsigned __int8 *v15; // r8
  unsigned __int64 v16; // rdi
  __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rbx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  unsigned __int8 *v23; // rdx
  _QWORD *v24; // r8
  __int64 v25; // rbx
  void **v26; // rax
  __int64 v27; // r15
  __int64 v28; // rdx
  unsigned __int8 *v29; // rdx
  _QWORD *j; // r8
  __int64 v31; // rbx
  void **v32; // rax
  void *v33; // rcx
  __int64 v34; // r15
  unsigned __int8 *v35; // rdi
  __int64 v36; // rbx
  void **v37; // rax
  unsigned __int8 *v38; // rdx
  _QWORD *i; // r8
  unsigned __int64 v40; // rdi
  __int64 v41; // rbx
  unsigned __int64 v42; // rax
  unsigned __int8 *v43; // r8
  unsigned __int8 *v44; // r9
  unsigned __int8 *v45; // rdx
  bool v46; // zf
  unsigned __int8 *v47; // r8
  _QWORD *m; // rdx
  char v49; // bl
  char *v50; // rax
  _QWORD *k; // rdx
  __int128 v53; // [rsp+30h] [rbp-50h] BYREF
  __m128i si128; // [rsp+40h] [rbp-40h]
  __int128 v55; // [rsp+50h] [rbp-30h] BYREF
  __int64 v56; // [rsp+60h] [rbp-20h]
  __int64 v57; // [rsp+68h] [rbp-18h]
  __int64 v58; // [rsp+B0h] [rbp+30h] BYREF

  v2 = (unsigned __int8 *)a1[15];
  v3 = a1 + 16;
  v4 = (unsigned __int8 *)a1[16];
  if ( v4 == v2 )
  {
    v55 = 0;
    v5 = operator_new(0x30u);
    *(_QWORD *)&v55 = v5;
    v56 = 39;
    v57 = 47;
    strcpy((char *)v5, "Escape sequence terminated prematurely.");
    v6 = *v3 - a1[14];
    v53 = 0;
    v7 = operator_new(0x30u);
    *(_QWORD *)&v53 = v7;
    si128.m128i_i64[0] = 39;
    si128.m128i_i64[1] = 47;
    *(_OWORD *)v7 = *(_OWORD *)v5;
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(v5 + 16);
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(v5 + 32);
    sub_1E5DCE6FF70(a1, 5, v6, (void **)&v53, v6);
    v8 = (void *)v5;
    goto LABEL_3;
  }
  v10 = (_QWORD *)a1[1];
  switch ( *(_BYTE *)(*v4 + *v10 + 4LL) )
  {
    case 0x11:
      v34 = v2 - v4;
      if ( v34 > 4 )
        v34 = 4;
      v58 = a1[16];
      if ( sub_1E5DCE78C70(&v58, v4 + 1, 8) )
      {
        v35 = v4 - 1;
        for ( *v3 = (__int64)v35; *(_BYTE *)(*v35 + *v10 + 4LL) != 12; *v3 = (__int64)v35 )
          --v35;
        v53 = 0;
        *(_QWORD *)&v53 = operator_new(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
        strcpy((char *)v53, "Invalid octal escape sequence.");
        v36 = *v3 - a1[14];
        v37 = (void **)sub_1E5DCC0F400((__int64)&v55, (__int64)&v53);
        sub_1E5DCE6FF70(a1, 5, v36, v37, v36);
        if ( si128.m128i_i64[1] <= 0xFuLL )
          goto LABEL_4;
        v8 = (void *)v53;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
          || (v8 = *(void **)(v53 - 8), (unsigned __int64)(v53 - (_QWORD)v8 - 8) <= 0x1F) )
        {
LABEL_3:
          operator_delete(v8);
LABEL_4:
          LOBYTE(v9) = 0;
          return v9;
        }
LABEL_85:
        invalid_parameter_noinfo_noreturn();
      }
      v9 = sub_1E5DCE78C70(v3, &v4[v34], 8);
      if ( (unsigned __int64)v9 > 0x7F )
      {
        v38 = (unsigned __int8 *)(*v3 - 1);
        *v3 = (__int64)v38;
        for ( i = (_QWORD *)a1[1]; *(_BYTE *)(*v38 + *i + 4LL) != 12; *v3 = (__int64)v38 )
          --v38;
        v55 = 0;
        v40 = operator_new(0x30u);
        *(_QWORD *)&v55 = v40;
        v56 = 33;
        v57 = 47;
        strcpy((char *)v40, "Octal escape sequence is invalid.");
        v41 = *v3 - a1[14];
        v53 = 0;
        v42 = operator_new(0x30u);
        *(_QWORD *)&v53 = v42;
        si128.m128i_i64[0] = 33;
        si128.m128i_i64[1] = 47;
        *(_OWORD *)v42 = *(_OWORD *)v40;
        *(_OWORD *)(v42 + 16) = *(_OWORD *)(v40 + 16);
        *(_WORD *)(v42 + 32) = *(_WORD *)(v40 + 32);
        sub_1E5DCE6FF70(a1, 5, v41, (void **)&v53, v41);
        operator_delete((LPVOID)v40);
        LOBYTE(v9) = 0;
      }
      break;
    case 0x12:
      LOBYTE(v9) = 8;
      goto LABEL_83;
    case 0x1C:
      LOBYTE(v9) = 7;
      goto LABEL_83;
    case 0x1D:
      LOBYTE(v9) = 12;
      goto LABEL_83;
    case 0x1E:
      LOBYTE(v9) = 10;
      goto LABEL_83;
    case 0x1F:
      LOBYTE(v9) = 13;
      goto LABEL_83;
    case 0x20:
      LOBYTE(v9) = 9;
      goto LABEL_83;
    case 0x21:
      LOBYTE(v9) = 11;
      goto LABEL_83;
    case 0x22:
      v15 = v4 + 1;
      *v3 = (__int64)(v4 + 1);
      if ( v4 + 1 == v2 )
      {
        for ( *v3 = (__int64)v4; *(_BYTE *)(*v4 + *v10 + 4LL) != 12; *v3 = (__int64)v4 )
          --v4;
        v55 = 0;
        v16 = operator_new(0x40u);
        *(_QWORD *)&v55 = v16;
        v56 = 51;
        v57 = 63;
        strcpy((char *)v16, "Hexadecimal escape sequence terminated prematurely.");
        v17 = *v3 - a1[14];
        v53 = 0;
        v18 = operator_new(0x40u);
        *(_QWORD *)&v53 = v18;
        si128.m128i_i64[0] = 51;
        si128.m128i_i64[1] = 63;
        *(_OWORD *)v18 = *(_OWORD *)v16;
        *(_OWORD *)(v18 + 16) = *(_OWORD *)(v16 + 16);
        *(_OWORD *)(v18 + 32) = *(_OWORD *)(v16 + 32);
        *(_DWORD *)(v18 + 48) = *(_DWORD *)(v16 + 48);
        sub_1E5DCE6FF70(a1, 5, v17, (void **)&v53, v17);
        operator_delete((LPVOID)v16);
        LOBYTE(v9) = 0;
      }
      else if ( *(_BYTE *)(*v15 + *v10 + 4LL) == 15 )
      {
        *v3 = (__int64)(v4 + 2);
        if ( v4 + 2 == v2 )
        {
          for ( *v3 = (__int64)v15; *(_BYTE *)(*v15 + *v10 + 4LL) != 12; *v3 = (__int64)v15 )
            --v15;
          v55 = 0;
          v19 = operator_new(0x30u);
          *(_QWORD *)&v55 = v19;
          v56 = 41;
          v57 = 47;
          strcpy((char *)v19, "Missing } in hexadecimal escape sequence.");
          v20 = *v3 - a1[14];
          v53 = 0;
          v21 = operator_new(0x30u);
          *(_QWORD *)&v53 = v21;
          si128.m128i_i64[0] = 41;
          si128.m128i_i64[1] = 47;
          *(_OWORD *)v21 = *(_OWORD *)v19;
          *(_OWORD *)(v21 + 16) = *(_OWORD *)(v19 + 16);
          *(_QWORD *)(v21 + 32) = *(_QWORD *)(v19 + 32);
          *(_WORD *)(v21 + 40) = *(_WORD *)(v19 + 40);
          sub_1E5DCE6FF70(a1, 5, v20, (void **)&v53, v20);
          operator_delete((LPVOID)v19);
          LOBYTE(v9) = 0;
        }
        else
        {
          v22 = sub_1E5DCE78C70(v3, v2, 16);
          v9 = *v3;
          if ( *v3 == a1[15] || v22 > 0x7F || *(_BYTE *)(*(_QWORD *)a1[1] + *(unsigned __int8 *)v9 + 4LL) != 16 )
          {
            v23 = (unsigned __int8 *)(v9 - 1);
            *v3 = v9 - 1;
            v24 = (_QWORD *)a1[1];
            if ( *(_BYTE *)(*(unsigned __int8 *)(v9 - 1) + *v24 + 4LL) != 12 )
            {
              do
                *v3 = (__int64)--v23;
              while ( *(_BYTE *)(*v23 + *v24 + 4LL) != 12 );
            }
            v53 = 0;
            *(_QWORD *)&v53 = operator_new(0x30u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B00);
            strcpy((char *)v53, "Hexadecimal escape sequence was invalid.");
            v25 = *v3 - a1[14];
            v26 = (void **)sub_1E5DCC0F400((__int64)&v55, (__int64)&v53);
            sub_1E5DCE6FF70(a1, 10, v25, v26, v25);
            std::string::_Tidy_deallocate((__int64)&v53);
            LOBYTE(v9) = 0;
          }
          else
          {
            *v3 = v9 + 1;
            LOBYTE(v9) = v22;
          }
        }
      }
      else
      {
        v27 = v2 - v15;
        v28 = 2;
        if ( v27 < 2 )
          v28 = v27;
        v9 = sub_1E5DCE78C70(v3, &v15[v28], 16);
        if ( v9 < 0 || (v9 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
        {
          v29 = (unsigned __int8 *)(*v3 - 1);
          *v3 = (__int64)v29;
          for ( j = (_QWORD *)a1[1]; *(_BYTE *)(*v29 + *j + 4LL) != 12; *v3 = (__int64)v29 )
            --v29;
          v53 = 0;
          *(_QWORD *)&v53 = operator_new(0x40u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B60);
          strcpy((char *)v53, "Escape sequence did not encode a valid character.");
          v31 = *v3 - a1[14];
          v32 = (void **)sub_1E5DCC0F400((__int64)&v55, (__int64)&v53);
          sub_1E5DCE6FF70(a1, 5, v31, v32, v31);
          if ( si128.m128i_i64[1] <= 0xFuLL )
            goto LABEL_4;
          v8 = (void *)v53;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000 )
            goto LABEL_3;
          v33 = *(void **)(v53 - 8);
          if ( (unsigned __int64)(v53 - (_QWORD)v33 - 8) <= 0x1F )
          {
            operator_delete(v33);
            LOBYTE(v9) = 0;
            return v9;
          }
          goto LABEL_85;
        }
      }
      break;
    case 0x23:
      *v3 = (__int64)++v4;
      if ( v4 == v2 )
      {
        v11 = v4 - 1;
        for ( *v3 = (__int64)v11; *(_BYTE *)(*v11 + *v10 + 4LL) != 12; *v3 = (__int64)v11 )
          --v11;
        v55 = 0;
        v12 = operator_new(0x30u);
        *(_QWORD *)&v55 = v12;
        v56 = 45;
        v57 = 47;
        strcpy((char *)v12, "ASCII escape sequence terminated prematurely.");
        v13 = *v3 - a1[14];
        v53 = 0;
        v14 = operator_new(0x30u);
        *(_QWORD *)&v53 = v14;
        si128.m128i_i64[0] = 45;
        si128.m128i_i64[1] = 47;
        *(_OWORD *)v14 = *(_OWORD *)v12;
        *(_OWORD *)(v14 + 16) = *(_OWORD *)(v12 + 16);
        *(_QWORD *)(v14 + 32) = *(_QWORD *)(v12 + 32);
        *(_DWORD *)(v14 + 40) = *(_DWORD *)(v12 + 40);
        *(_WORD *)(v14 + 44) = *(_WORD *)(v12 + 44);
        sub_1E5DCE6FF70(a1, 5, v13, (void **)&v53, v13);
        operator_delete((LPVOID)v12);
        LOBYTE(v9) = 0;
      }
      else
      {
        LOBYTE(v9) = (char)*v4 % 32;
LABEL_83:
        *v3 = (__int64)(v4 + 1);
      }
      return v9;
    case 0x26:
      LOBYTE(v9) = 27;
      goto LABEL_83;
    case 0x38:
      *v3 = (__int64)(v4 + 1);
      if ( v4 + 1 == v2 )
      {
        v43 = v4;
        for ( *v3 = (__int64)v4; *(_BYTE *)(*v43 + *v10 + 4LL) != 12; *v3 = (__int64)v43 )
          --v43;
LABEL_61:
        sub_1E5DCE6E650((__int64)a1, 5u, (__int64)&v43[-a1[14]]);
        LOBYTE(v9) = 0;
        return v9;
      }
      if ( *(_BYTE *)(v4[1] + *v10 + 4LL) != 15 )
        goto LABEL_79;
      v44 = v4 + 1;
      while ( 1 )
      {
        v45 = v44 + 1;
        v46 = *(_BYTE *)(*v44 + *v10 + 4LL) == 16;
        *v3 = (__int64)(v44 + 1);
        if ( v46 )
          break;
        ++v44;
        if ( v45 == v2 )
        {
          v43 = v45 - 1;
          for ( *v3 = (__int64)(v45 - 1); *(_BYTE *)(*v43 + *v10 + 4LL) != 12; *v3 = (__int64)v43 )
            --v43;
          goto LABEL_61;
        }
      }
      sub_1E5DCE7AC50(*v10, &v53, v4 + 2, v44);
      if ( si128.m128i_i64[0] )
      {
        if ( si128.m128i_i64[0] != 1 )
        {
          std::string::_Tidy_deallocate((__int64)&v53);
LABEL_79:
          v43 = (unsigned __int8 *)(*v3 - 1);
          *v3 = (__int64)v43;
          for ( k = (_QWORD *)a1[1]; *(_BYTE *)(*v43 + *k + 4LL) != 12; *v3 = (__int64)v43 )
            --v43;
          goto LABEL_61;
        }
        v50 = (char *)&v53;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v50 = (char *)v53;
        v49 = *v50;
      }
      else
      {
        v47 = (unsigned __int8 *)(*v3 - 1);
        *v3 = (__int64)v47;
        for ( m = (_QWORD *)a1[1]; *(_BYTE *)(*v47 + *m + 4LL) != 12; *v3 = (__int64)v47 )
          --v47;
        sub_1E5DCE6E650((__int64)a1, 3u, (__int64)&v47[-a1[14]]);
        v49 = 0;
      }
      std::string::_Tidy_deallocate((__int64)&v53);
      LOBYTE(v9) = v49;
      return v9;
    default:
      LOBYTE(v9) = *v4;
      goto LABEL_83;
  }
  return v9;
}

