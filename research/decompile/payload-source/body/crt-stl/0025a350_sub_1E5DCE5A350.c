// RVA 0x25a350  size 2295 B  kind function
// class -
// symbol sub_1E5DCE5A350  category crt-stl
// body is Hex-Rays output, unmodified: 0025a350.c
// RVA 0x25A350  EA 0x1E5DCE5A350  size 2295
// name sub_1E5DCE5A350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DCE5A350(LPVOID *a1, char a2)
{
  __int64 v3; // rcx
  __int128 *result; // rax
  size_t v5; // rsi
  char *v6; // r15
  unsigned __int16 *v7; // rax
  int v8; // ecx
  char *v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r14
  char *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rdi
  char *v15; // rbx
  char *v16; // r14
  char *v17; // rax
  size_t *v18; // rbx
  size_t *v19; // r15
  size_t v20; // r8
  size_t v21; // rdx
  __int64 v22; // r9
  unsigned __int64 n; // rcx
  __int64 v24; // rcx
  const void **v25; // rbx
  const void **v26; // r14
  __int128 *v27; // rdx
  size_t v28; // rdi
  const void *v29; // rcx
  size_t v30; // r8
  __int64 v31; // rdx
  _QWORD *v32; // rdi
  _QWORD *i; // rbx
  int v34; // eax
  __int64 v35; // rdx
  _QWORD *v36; // rdi
  _QWORD *j; // rbx
  int v38; // eax
  __int64 v39; // rdx
  _QWORD *v40; // r14
  _QWORD *k; // rbx
  int v42; // eax
  void *v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rbx
  __int128 *v46; // rdx
  char *v47; // rbx
  char *v48; // rdi
  char *v49; // rax
  char *v50; // rbx
  char *v51; // rdi
  char *v52; // rax
  void *v53; // rcx
  LPVOID v54[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+40h] [rbp-C0h]
  LPVOID v56[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+58h] [rbp-A8h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v59; // [rsp+70h] [rbp-90h]
  __int128 v60; // [rsp+78h] [rbp-88h] BYREF
  size_t v61; // [rsp+88h] [rbp-78h]
  unsigned __int64 v62; // [rsp+90h] [rbp-70h]
  _QWORD v63[2]; // [rsp+98h] [rbp-68h] BYREF
  char *v64; // [rsp+A8h] [rbp-58h]
  LPVOID *m; // [rsp+B0h] [rbp-50h]
  char v66[24]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v69; // [rsp+E8h] [rbp-18h] BYREF
  char v70[40]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v71; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v72; // [rsp+128h] [rbp+28h] BYREF
  char v73[88]; // [rsp+138h] [rbp+38h] BYREF
  LPVOID *v74; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v75; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v76; // [rsp+1B8h] [rbp+B8h] BYREF

  v74 = a1;
  if ( !(_BYTE)word_1E5DD769EFC )
    return sub_1E5DCE5A290();
  if ( BYTE5(qword_1E5DD769ED4) )
    return sub_1E5DCE5A290();
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  if ( !v3 || v3 != *(_QWORD *)(qword_1E5DD3EA8C8 + 16456) )
    return sub_1E5DCE5A290();
  v60 = 0;
  v61 = 0;
  v62 = 15;
  LOBYTE(v60) = 0;
  *(_OWORD *)v56 = 0;
  v57 = 0;
  v76 = 0;
  v63[0] = 0;
  if ( sub_1E5DCE59770(v3, (__int64)&v60, (__int64 *)v56, &v76, v63) )
  {
    v5 = v61;
    if ( a2 || v61 || v56[0] != v56[1] )
    {
      *(_OWORD *)v54 = 0;
      v55 = 0;
      v74 = (LPVOID *)(-1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3));
      v75 = 0;
      sub_1E5DCE57250(0xAAAAAAAAAAAAAAABuLL, v66, (signed int *)&v75, (int *)&v74);
      v6 = (char *)v56[1];
      v7 = (unsigned __int16 *)v56[0];
      if ( v56[0] == v56[1] )
      {
        LODWORD(v75) = 0;
        sub_1E5DCC10A00((__int64)&v68, &v75);
        v32 = (_QWORD *)sub_1E5DCE4A120()[1];
        for ( i = (_QWORD *)*v32; i != v32; i = (_QWORD *)*i )
        {
          if ( i[4] )
          {
            if ( !v5 || (v34 = sub_1E5DCC85680(i + 2, v31, v5, &v60), v5 = v61, !v34) )
            {
              sub_1E5DCC2A200(&v68, (__int64)lpMem, i + 2);
              if ( LOBYTE(lpMem[1]) )
                sub_1E5DCC2A090(v54, (__int64)(i + 2));
            }
          }
        }
        v36 = *((_QWORD **)sub_1E5DCE4A560() + 1);
        for ( j = (_QWORD *)*v36; j != v36; j = (_QWORD *)*j )
        {
          if ( j[4] )
          {
            if ( !v5 || (v38 = sub_1E5DCC85680(j + 2, v35, v5, &v60), v5 = v61, !v38) )
            {
              sub_1E5DCC2A200(&v68, (__int64)lpMem, j + 2);
              if ( LOBYTE(lpMem[1]) )
                sub_1E5DCC2A090(v54, (__int64)(j + 2));
            }
          }
        }
        LODWORD(v75) = 0;
        sub_1E5DCC10A00((__int64)&v71, &v75);
        sub_1E5DCE56420(v66, &v71);
        v40 = v72;
        for ( k = (_QWORD *)*v72; k != v40; k = (_QWORD *)*k )
        {
          if ( k[4] )
          {
            if ( !v5 || (v42 = sub_1E5DCC85680(k + 2, v39, v5, &v60), v5 = v61, !v42) )
            {
              sub_1E5DCC2A200(&v68, (__int64)lpMem, k + 2);
              if ( LOBYTE(lpMem[1]) )
                sub_1E5DCC2A090(v54, (__int64)(k + 2));
            }
          }
        }
        sub_1E5DCC0E9C0((__int64)v73);
        sub_1E5DCC0ED70((LPVOID *)&v72);
        sub_1E5DCC0E9C0((__int64)v70);
        sub_1E5DCC0ED70(&v69);
      }
      else
      {
        if ( *((_QWORD *)v56[0] + 3) > 0xFu )
          v7 = *(unsigned __int16 **)v56[0];
        if ( *((_QWORD *)v56[0] + 2) == 6 )
        {
          v8 = *(_DWORD *)v7 - 1919116659;
          if ( *(_DWORD *)v7 == 1919116659 )
            v8 = v7[2] - 29797;
          if ( !v8 )
          {
            v9 = (char *)v56[0] + 32;
            *(_OWORD *)lpMem = 0;
            v59 = nullptr;
            v10 = ((char *)v56[1] - ((char *)v56[0] + 32)) >> 5;
            if ( v10 )
            {
              if ( v10 > 0x7FFFFFFFFFFFFFFLL )
                sub_1E5DCC21F50();
              v11 = 32 * v10;
              v12 = (char *)operator_new(v11);
              lpMem[0] = v12;
              lpMem[1] = v12;
              v59 = &v12[v11];
              v74 = lpMem;
              v63[1] = v12;
              v64 = v12;
              for ( m = lpMem; v9 != v6; v9 += 32 )
              {
                sub_1E5DCC0F400((__int64)v12, (__int64)v9);
                v12 += 32;
                v64 = v12;
              }
              lpMem[1] = v12;
            }
            v13 = sub_1E5DCE516B0();
            v14 = sub_1E5DCE4A050((__int64)v13, (size_t **)lpMem);
            v15 = (char *)lpMem[0];
            if ( lpMem[0] )
            {
              v16 = (char *)lpMem[1];
              if ( lpMem[0] != lpMem[1] )
              {
                do
                {
                  std::string::_Tidy_deallocate((__int64)v15);
                  v15 += 32;
                }
                while ( v15 != v16 );
                v15 = (char *)lpMem[0];
              }
              v17 = v15;
              if ( ((v59 - v15) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
              {
                v15 = *((char **)v15 - 1);
                if ( (unsigned __int64)(v17 - v15 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v15);
              *(_OWORD *)lpMem = 0;
              v59 = nullptr;
            }
            goto LABEL_38;
          }
        }
        v14 = (__int64)sub_1E5DCE4B460();
        v18 = (size_t *)v56[0];
        v19 = (size_t *)v56[1];
        if ( v56[0] == v56[1] )
        {
LABEL_38:
          if ( v14 )
          {
            v25 = *(const void ***)v14;
            v26 = *(const void ***)(v14 + 8);
            if ( *(const void ***)v14 != v26 )
            {
              do
              {
                if ( !v5 )
                  goto LABEL_52;
                v27 = &v60;
                if ( v62 > 0xF )
                  v27 = (__int128 *)v60;
                v28 = v5;
                if ( (unsigned __int64)v25[2] < v5 )
                  v28 = (size_t)v25[2];
                v29 = v25;
                if ( (unsigned __int64)v25[3] > 0xF )
                  v29 = *v25;
                v30 = v28;
                if ( v5 < v28 )
                  v30 = v5;
                if ( !memcmp(v29, v27, v30) && v28 >= v5 && v28 <= v5 )
LABEL_52:
                  sub_1E5DCC2A090(v54, (__int64)v25);
                v25 += 4;
              }
              while ( v25 != v26 );
            }
          }
          goto LABEL_77;
        }
        while ( 1 )
        {
          v20 = v18[2];
          v21 = (size_t)v18;
          if ( v18[3] > 0xF )
            v21 = *v18;
          v22 = 0xCBF29CE484222325uLL;
          for ( n = 0; n < v20; ++n )
            v22 = 0x100000001B3LL * (*(unsigned __int8 *)(n + v21) ^ (unsigned __int64)v22);
          v24 = sub_1E5DCC10F60((_QWORD *)(v14 + 24), lpMem, v18, v22)[1];
          if ( !v24 )
            v24 = *(_QWORD *)(v14 + 32);
          if ( v24 == *(_QWORD *)(v14 + 32) )
            break;
          v14 = v24 + 48;
          v18 += 4;
          if ( v18 == v19 )
            goto LABEL_38;
        }
      }
LABEL_77:
      sub_1E5DCCD2E40((__int128 *)v54[0], (__int64)v54[1], ((char *)v54[1] - (char *)v54[0]) >> 5, 0);
      if ( (unsigned __int64)(((char *)v54[1] - (char *)v54[0]) >> 5) > 0xC8 )
        sub_1E5DCE66A80(v54);
      if ( v67 > 0xF )
      {
        v43 = *(void **)v66;
        if ( v67 + 1 >= 0x1000 )
        {
          v43 = *(void **)(*(_QWORD *)v66 - 8LL);
          if ( (unsigned __int64)(*(_QWORD *)v66 - (_QWORD)v43 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v43);
      }
      if ( v54[0] == v54[1] )
      {
        if ( a2 && (v5 || v56[0] != v56[1]) )
        {
          byte_1E5DD769EFE = 1;
          v44 = *((_QWORD *)&xmmword_1E5DD769F10 + 1);
          v45 = xmmword_1E5DD769F10;
          if ( (_QWORD)xmmword_1E5DD769F10 != *((_QWORD *)&xmmword_1E5DD769F10 + 1) )
          {
            do
            {
              std::string::_Tidy_deallocate(v45);
              v45 += 32;
            }
            while ( v45 != v44 );
            *((_QWORD *)&xmmword_1E5DD769F10 + 1) = xmmword_1E5DD769F10;
          }
          goto LABEL_95;
        }
      }
      else if ( a2 || v5 || v56[0] != v56[1] )
      {
        byte_1E5DD769EFE = 1;
        sub_1E5DCC2A450((__int64 *)&xmmword_1E5DD769F10);
        xmmword_1E5DD769F10 = *(_OWORD *)v54;
        qword_1E5DD769F20 = v55;
        *(_OWORD *)v54 = 0;
        v55 = 0;
LABEL_95:
        v46 = &v60;
        LODWORD(qword_1E5DD769F00) = 0;
        if ( v62 > 0xF )
          v46 = (__int128 *)v60;
        sub_1E5DCC2A700((__int64)&xmmword_1E5DD769F28, v46, v5);
        sub_1E5DCC38380(&qword_1E5DD769F48, (const void **)v56[0], ((char *)v56[1] - (char *)v56[0]) >> 5);
        *(_QWORD *)&xmmword_1E5DD769F60 = v76;
        result = (__int128 *)v63[0];
        *((_QWORD *)&xmmword_1E5DD769F60 + 1) = v63[0];
        goto LABEL_98;
      }
      result = sub_1E5DCE5A290();
LABEL_98:
      v47 = (char *)v54[0];
      if ( v54[0] )
      {
        v48 = (char *)v54[1];
        if ( v54[0] != v54[1] )
        {
          do
          {
            std::string::_Tidy_deallocate((__int64)v47);
            v47 += 32;
          }
          while ( v47 != v48 );
          v47 = (char *)v54[0];
        }
        v49 = v47;
        if ( ((v55 - (_QWORD)v47) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
        {
          v47 = *((char **)v47 - 1);
          if ( (unsigned __int64)(v49 - v47 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        result = (__int128 *)operator_delete(v47);
        *(_OWORD *)v54 = 0;
        v55 = 0;
      }
      goto LABEL_105;
    }
  }
  result = sub_1E5DCE5A290();
LABEL_105:
  v50 = (char *)v56[0];
  if ( v56[0] )
  {
    v51 = (char *)v56[1];
    if ( v56[0] != v56[1] )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v50);
        v50 += 32;
      }
      while ( v50 != v51 );
      v50 = (char *)v56[0];
    }
    v52 = v50;
    if ( ((v57 - (_QWORD)v50) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v50 = *((char **)v50 - 1);
      if ( (unsigned __int64)(v52 - v50 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = (__int128 *)operator_delete(v50);
    *(_OWORD *)v56 = 0;
    v57 = 0;
  }
  if ( v62 > 0xF )
  {
    v53 = (void *)v60;
    if ( v62 + 1 >= 0x1000 )
    {
      v53 = *(void **)(v60 - 8);
      if ( (unsigned __int64)(v60 - (_QWORD)v53 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return (__int128 *)operator_delete(v53);
  }
  return result;
}

