// RVA 0x1AF2E0  EA 0x1E5DCDAF2E0  size 2644
// name sub_1E5DCDAF2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAF2E0(
        unsigned __int64 *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6)
{
  __int64 result; // rax
  unsigned __int8 *v7; // rbp
  __int64 *v9; // rcx
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned int v12; // r15d
  unsigned __int64 v13; // r13
  unsigned __int64 *v14; // rcx
  __int64 ***v15; // rax
  unsigned __int64 v16; // rsi
  __int64 *v17; // rbx
  _QWORD **v18; // rdx
  __int64 v19; // rdx
  int v20; // r8d
  __int64 **v21; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v24; // rsi
  _QWORD **v25; // rdx
  __int64 v26; // rdx
  int v27; // r8d
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 ***v33; // rax
  unsigned __int64 v34; // rsi
  __int64 *v35; // rbx
  __int64 v36; // rdx
  __int64 **v37; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  __int64 v40; // rdx
  __int64 *v41; // rcx
  __int64 **v42; // rsi
  _QWORD *v43; // rdx
  __int64 v44; // r9
  unsigned __int64 v45; // rdx
  unsigned int v46; // r15d
  unsigned __int64 v47; // r13
  unsigned __int64 *v48; // rcx
  __int64 v49; // rbx
  _QWORD **v50; // rdx
  int v51; // r8d
  _QWORD *v52; // rbx
  _QWORD **v53; // rdx
  int v54; // r8d
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 *v57; // rdx
  __int64 n; // rbx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdx
  unsigned __int64 v62; // rcx
  void (__fastcall *v63)(unsigned __int64, const char *, __int64); // r9
  unsigned __int64 v64; // rdx
  unsigned int v65; // r15d
  __int64 v66; // rax
  unsigned __int64 *v67; // rcx
  _QWORD **v68; // rdx
  unsigned __int8 **v69; // rdx
  unsigned __int8 *v70; // r14
  unsigned __int8 *v71; // rax
  unsigned __int8 *v72; // rbx
  _QWORD *v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  unsigned __int8 **v76; // rdx
  unsigned __int8 *v77; // rsi
  unsigned __int8 *v78; // rax
  unsigned __int8 *v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rdx
  _QWORD *v82; // rcx
  const char *v83; // rdx
  __int64 v84; // r8
  unsigned __int64 v85; // rcx
  __int64 (__fastcall *v86)(unsigned __int64, int *, __int64); // r9
  __int64 v87; // rdx
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  const char *v90; // r11
  char *v91; // rcx
  int v92; // r8d
  __int64 v93; // rdx
  __int64 v94; // rax

  result = *a2;
  v7 = a2;
  switch ( *a2 )
  {
    case 0u:
      v82 = (_QWORD *)*a1;
      goto LABEL_112;
    case 1u:
      v9 = (__int64 *)*a1;
      v10 = *v9;
      if ( !*(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) )
        return (*(__int64 (__fastcall **)(__int64 *, const char *, __int64))(v10 + 8))(v9, "{}", 2);
      if ( (_BYTE)a3 )
      {
        (*(void (__fastcall **)(__int64 *, const char *, __int64))(v10 + 8))(v9, "{\n", 2);
        v11 = a1[78];
        v12 = a5 + a6;
        v13 = a5 + a6;
        if ( v11 < v13 )
        {
          v14 = a1 + 76;
          if ( 2 * v11 > v11 )
          {
            sub_1E5DCC36B40(v14, v11, 32);
          }
          else
          {
            a1[78] = 2 * v11;
            if ( a1[79] > 0xF )
              v14 = (unsigned __int64 *)*v14;
            *((_BYTE *)v14 + 2 * v11) = 0;
          }
        }
        v15 = *((__int64 ****)v7 + 1);
        v16 = 0;
        v17 = **v15;
        if ( v15[1] != (__int64 **)1 )
        {
          do
          {
            v18 = (_QWORD **)(a1 + 76);
            if ( a1[79] > 0xF )
              v18 = (_QWORD **)a1[76];
            (*(void (__fastcall **)(unsigned __int64, _QWORD **, unsigned __int64))(*(_QWORD *)*a1 + 8LL))(
              *a1,
              v18,
              v13);
            LOBYTE(v19) = 34;
            (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v19);
            sub_1E5DCDB0C60(a1, v17 + 4, 0);
            (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, "\": ", 3);
            LOBYTE(v20) = 1;
            sub_1E5DCDAF2E0((_DWORD)a1, (_DWORD)v17 + 64, v20, 0, a5, v12);
            (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, ",\n", 2);
            v21 = (__int64 **)v17[2];
            ++v16;
            if ( *((_BYTE *)v21 + 25) )
            {
              for ( i = (__int64 *)v17[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
              {
                if ( v17 != (__int64 *)i[2] )
                  break;
                v17 = i;
              }
              v17 = i;
            }
            else
            {
              v17 = (__int64 *)v17[2];
              for ( j = *v21; !*((_BYTE *)j + 25); j = (__int64 *)*j )
                v17 = j;
            }
          }
          while ( v16 < *(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) - 1LL );
        }
        v24 = a1 + 76;
        v25 = (_QWORD **)(a1 + 76);
        if ( a1[79] > 0xF )
          v25 = (_QWORD **)*v24;
        (*(void (__fastcall **)(unsigned __int64, _QWORD **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v25, v12);
        LOBYTE(v26) = 34;
        (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v26);
        sub_1E5DCDB0C60(a1, v17 + 4, 0);
        (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, "\": ", 3);
        LOBYTE(v27) = 1;
        sub_1E5DCDAF2E0((_DWORD)a1, (_DWORD)v17 + 64, v27, 0, a5, v12);
        LOBYTE(v28) = 10;
        (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v28);
        v29 = *a1;
        v30 = *(_QWORD *)*a1;
        if ( a1[79] > 0xF )
          v24 = (_QWORD *)*v24;
        v31 = a6;
        goto LABEL_82;
      }
      LOBYTE(a2) = 123;
      (*(void (__fastcall **)(__int64 *, unsigned __int8 *))v10)(v9, a2);
      v33 = *((__int64 ****)v7 + 1);
      v34 = 0;
      v35 = **v33;
      if ( v33[1] != (__int64 **)1 )
      {
        do
        {
          LOBYTE(v32) = 34;
          (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v32);
          sub_1E5DCDB0C60(a1, v35 + 4, 0);
          (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, "\":", 2);
          sub_1E5DCDAF2E0((_DWORD)a1, (_DWORD)v35 + 64, 0, 0, a5, a6);
          LOBYTE(v36) = 44;
          (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v36);
          v37 = (__int64 **)v35[2];
          ++v34;
          if ( *((_BYTE *)v37 + 25) )
          {
            for ( k = (__int64 *)v35[1]; !*((_BYTE *)k + 25); k = (__int64 *)k[1] )
            {
              if ( v35 != (__int64 *)k[2] )
                break;
              v35 = k;
            }
            v35 = k;
          }
          else
          {
            v35 = (__int64 *)v35[2];
            for ( m = *v37; !*((_BYTE *)m + 25); m = (__int64 *)*m )
              v35 = m;
          }
        }
        while ( v34 < *(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) - 1LL );
      }
      LOBYTE(v32) = 34;
      (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v32);
      sub_1E5DCDB0C60(a1, v35 + 4, 0);
      (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, "\":", 2);
      sub_1E5DCDAF2E0((_DWORD)a1, (_DWORD)v35 + 64, 0, 0, a5, a6);
      LOBYTE(v40) = 125;
      return (**(__int64 (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v40);
    case 2u:
      v41 = (__int64 *)*a1;
      v42 = (__int64 **)(a2 + 8);
      v43 = *((_QWORD **)a2 + 1);
      v44 = *v41;
      if ( *v43 == v43[1] )
        return (*(__int64 (__fastcall **)(__int64 *, const char *, __int64))(v44 + 8))(v41, "[]", 2);
      if ( (_BYTE)a3 )
      {
        (*(void (__fastcall **)(__int64 *, const char *, __int64))(v44 + 8))(v41, "[\n", 2);
        v45 = a1[78];
        v46 = a5 + a6;
        v47 = a5 + a6;
        if ( v45 < v47 )
        {
          v48 = a1 + 76;
          if ( 2 * v45 > v45 )
          {
            sub_1E5DCC36B40(v48, v45, 32);
          }
          else
          {
            a1[78] = 2 * v45;
            if ( a1[79] > 0xF )
            {
              v48 = (unsigned __int64 *)*v48;
              v42 = (__int64 **)(v7 + 8);
            }
            *((_BYTE *)v48 + 2 * v45) = 0;
          }
        }
        v49 = **v42;
        if ( v49 != (*v42)[1] - 16 )
        {
          do
          {
            v50 = (_QWORD **)(a1 + 76);
            if ( a1[79] > 0xF )
              v50 = (_QWORD **)a1[76];
            (*(void (__fastcall **)(unsigned __int64, _QWORD **, unsigned __int64))(*(_QWORD *)*a1 + 8LL))(
              *a1,
              v50,
              v47);
            LOBYTE(v51) = 1;
            sub_1E5DCDAF2E0((_DWORD)a1, v49, v51, 0, a5, v46);
            (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, ",\n", 2);
            v49 += 16;
          }
          while ( v49 != (*v42)[1] - 16 );
          v42 = (__int64 **)(v7 + 8);
        }
        v52 = a1 + 76;
        v53 = (_QWORD **)(a1 + 76);
        if ( a1[79] > 0xF )
          v53 = (_QWORD **)*v52;
        (*(void (__fastcall **)(unsigned __int64, _QWORD **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v53, v46);
        LOBYTE(v54) = 1;
        sub_1E5DCDAF2E0((_DWORD)a1, (*v42)[1] - 16, v54, 0, a5, v46);
        LOBYTE(v55) = 10;
        (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v55);
        if ( a1[79] > 0xF )
          v52 = (_QWORD *)*v52;
        (*(void (__fastcall **)(unsigned __int64, _QWORD *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v52, a6);
        LOBYTE(v56) = 93;
        return (**(__int64 (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v56);
      }
      else
      {
        LOBYTE(v43) = 91;
        (*(void (__fastcall **)(__int64 *, _QWORD *))v44)(v41, v43);
        v57 = *v42;
        for ( n = **v42; n != (*v42)[1] - 16; n += 16 )
        {
          sub_1E5DCDAF2E0((_DWORD)a1, n, 0, 0, a5, a6);
          LOBYTE(v59) = 44;
          (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v59);
          v57 = *v42;
        }
        sub_1E5DCDAF2E0((_DWORD)a1, *((_DWORD *)v57 + 2) - 16, 0, 0, a5, a6);
        LOBYTE(v60) = 93;
        return (**(__int64 (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v60);
      }
    case 3u:
      LOBYTE(a2) = 34;
      (**(void (__fastcall ***)(unsigned __int64, unsigned __int8 *))*a1)(*a1, a2);
      sub_1E5DCDB0C60(a1, *((_QWORD *)v7 + 1), 0);
      LOBYTE(v61) = 34;
      return (**(__int64 (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v61);
    case 4u:
      v85 = *a1;
      v86 = *(__int64 (__fastcall **)(unsigned __int64, int *, __int64))(*(_QWORD *)v85 + 8LL);
      if ( a2[8] )
        return v86(v85, &dword_1E5DD243C40, 4);
      else
        return v86(v85, &dword_1E5DD243C38, 5);
    case 5u:
      v87 = *((_QWORD *)a2 + 1);
      if ( !v87 )
        return (**(__int64 (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, 48);
      if ( v87 >= 0 )
      {
        v89 = sub_1E5DCDB1550(a1, v87, a3, v87);
      }
      else
      {
        *((_BYTE *)a1 + 16) = 45;
        v89 = sub_1E5DCDB1550(a1, -v87, a3, -v87) + 1;
      }
      v91 = (char *)&v90[v89];
      if ( v88 >= 0x64 )
      {
        do
        {
          v92 = v88;
          v88 /= 0x64u;
          v93 = (unsigned int)(v92 - 100 * v88);
          *(v91 - 1) = byte_1E5DD26D961[2 * v93];
          v91 -= 2;
          *v91 = byte_1E5DD26D960[2 * v93];
        }
        while ( v88 >= 0x64 );
        v90 = (const char *)(a1 + 2);
      }
      v84 = v89;
      if ( v88 < 0xA )
      {
        *(v91 - 1) = v88 + 48;
        v83 = v90;
      }
      else
      {
        *(v91 - 1) = byte_1E5DD26D961[2 * (unsigned int)v88];
        v83 = v90;
        *(v91 - 2) = byte_1E5DD26D960[2 * (unsigned int)v88];
      }
      v82 = (_QWORD *)*a1;
      return (*(__int64 (__fastcall **)(_QWORD *, const char *, __int64))(*v82 + 8LL))(v82, v83, v84);
    case 6u:
      return sub_1E5DCDB0760(a1, *((_QWORD *)a2 + 1));
    case 7u:
      if ( (__int16)sub_1E5DD0C5860() <= 0 )
      {
        v94 = sub_1E5DCDB15D0(a1 + 2);
        return (*(__int64 (__fastcall **)(unsigned __int64, _QWORD **, __int64))(*(_QWORD *)*a1 + 8LL))(
                 *a1,
                 (_QWORD **)a1 + 2,
                 v94 - (_QWORD)(a1 + 2));
      }
      v82 = (_QWORD *)*a1;
LABEL_112:
      v83 = "null";
      v84 = 4;
      return (*(__int64 (__fastcall **)(_QWORD *, const char *, __int64))(*v82 + 8LL))(v82, v83, v84);
    case 8u:
      v62 = *a1;
      v63 = *(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)v62 + 8LL);
      if ( (_BYTE)a3 )
      {
        v63(v62, "{\n", 2);
        v64 = a1[78];
        v65 = a6 + a5;
        if ( v64 < a6 + a5 )
        {
          v66 = 2 * v64;
          v67 = a1 + 76;
          if ( 2 * v64 > v64 )
          {
            sub_1E5DCC36B40(v67, v64, 32);
          }
          else
          {
            a1[78] = v66;
            if ( a1[79] > 0xF )
              v67 = (unsigned __int64 *)*v67;
            *((_BYTE *)v67 + v66) = 0;
          }
        }
        v24 = a1 + 76;
        v68 = (_QWORD **)(a1 + 76);
        if ( a1[79] > 0xF )
          v68 = (_QWORD **)*v24;
        (*(void (__fastcall **)(unsigned __int64, _QWORD **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v68, v65);
        (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(
          *a1,
          "\"bytes\": [",
          10);
        v69 = *((unsigned __int8 ***)v7 + 1);
        v70 = v7 + 8;
        v71 = v69[1];
        v72 = *v69;
        if ( *v69 != v71 )
        {
          if ( v72 != v71 - 1 )
          {
            do
            {
              sub_1E5DCDB0670(a1, *v72);
              (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, ", ", 2);
              v69 = *(unsigned __int8 ***)v70;
              ++v72;
            }
            while ( v72 != (unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v70 + 8LL) - 1LL) );
            v24 = a1 + 76;
            v70 = v7 + 8;
          }
          sub_1E5DCDB0670(a1, *(v69[1] - 1));
        }
        (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, "],\n", 3);
        v73 = v24;
        if ( v24[3] > 0xFu )
          v73 = (_QWORD *)*v24;
        (*(void (__fastcall **)(unsigned __int64, _QWORD *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v73, v65);
        (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(
          *a1,
          "\"subtype\": ",
          11);
        if ( *(_BYTE *)(*(_QWORD *)v70 + 32LL) )
          sub_1E5DCDB0760(a1, *(_QWORD *)(*(_QWORD *)v70 + 24LL));
        else
          (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, "null", 4);
        LOBYTE(v74) = 10;
        (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v74);
        v29 = *a1;
        v30 = *(_QWORD *)*a1;
        if ( v24[3] > 0xFu )
          v24 = (_QWORD *)*v24;
        v31 = a6;
LABEL_82:
        (*(void (__fastcall **)(unsigned __int64, _QWORD *, __int64))(v30 + 8))(v29, v24, v31);
        LOBYTE(v75) = 125;
        return (**(__int64 (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v75);
      }
      else
      {
        v63(v62, "{\"bytes\":[", 10);
        v76 = *((unsigned __int8 ***)v7 + 1);
        v77 = v7 + 8;
        v78 = v76[1];
        v79 = *v76;
        if ( *v76 != v78 )
        {
          if ( v79 != v78 - 1 )
          {
            do
            {
              sub_1E5DCDB0670(a1, *v79);
              LOBYTE(v80) = 44;
              (**(void (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v80);
              v76 = *(unsigned __int8 ***)v77;
              ++v79;
            }
            while ( v79 != (unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v77 + 8LL) - 1LL) );
            v77 = v7 + 8;
          }
          sub_1E5DCDB0670(a1, *(v76[1] - 1));
        }
        (*(void (__fastcall **)(unsigned __int64, const char *, __int64))(*(_QWORD *)*a1 + 8LL))(
          *a1,
          "],\"subtype\":",
          12);
        if ( *(_BYTE *)(*(_QWORD *)v77 + 32LL) )
        {
          sub_1E5DCDB0760(a1, *(_QWORD *)(*(_QWORD *)v77 + 24LL));
          LOBYTE(v81) = 125;
          return (**(__int64 (__fastcall ***)(unsigned __int64, __int64))*a1)(*a1, v81);
        }
        else
        {
          v82 = (_QWORD *)*a1;
          v83 = "null}";
          v84 = 5;
          return (*(__int64 (__fastcall **)(_QWORD *, const char *, __int64))(*v82 + 8LL))(v82, v83, v84);
        }
      }
    case 9u:
      v82 = (_QWORD *)*a1;
      v83 = "<discarded>";
      v84 = 11;
      return (*(__int64 (__fastcall **)(_QWORD *, const char *, __int64))(*v82 + 8LL))(v82, v83, v84);
    default:
      return result;
  }
}

