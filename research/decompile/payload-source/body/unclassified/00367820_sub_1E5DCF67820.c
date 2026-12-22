// RVA 0x367820  size 2670 B  kind function
// class -
// symbol sub_1E5DCF67820  category unclassified
// body is Hex-Rays output, unmodified: 00367820.c
// RVA 0x367820  EA 0x1E5DCF67820  size 2670
// name sub_1E5DCF67820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF67820(char *a1, char *a2, __int64 a3, const char *a4, int a5)
{
  const char *v5; // r15
  char *v8; // rdi
  char v9; // cl
  char v10; // r14
  unsigned int v11; // ebx
  int v12; // r13d
  const char *v13; // r9
  __int64 (__fastcall **v14)(LPVOID); // r8
  unsigned __int64 v15; // rdx
  char v16; // cl
  char v17; // al
  char v19; // al
  char *v20; // rdi
  char *v21; // r15
  char v22; // al
  char v23; // r14
  unsigned __int64 v24; // rdx
  _WORD *v25; // rcx
  signed __int64 v26; // rdi
  __int64 (__fastcall **v27)(LPVOID); // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+38h] [rbp-C8h]
  const char *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall **v32)(LPVOID); // [rsp+60h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall **v34)(LPVOID); // [rsp+78h] [rbp-88h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall **v36)(LPVOID); // [rsp+90h] [rbp-70h] BYREF
  __int128 v37; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall **v38)(LPVOID); // [rsp+A8h] [rbp-58h] BYREF
  __int128 v39; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall **v40)(LPVOID); // [rsp+C0h] [rbp-40h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall **v42)(LPVOID); // [rsp+D8h] [rbp-28h] BYREF
  __int128 v43; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall **v44)(LPVOID); // [rsp+F0h] [rbp-10h] BYREF
  __int128 v45; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall **v46)(LPVOID); // [rsp+108h] [rbp+8h] BYREF
  __int128 v47; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall **v48)(LPVOID); // [rsp+120h] [rbp+20h] BYREF
  __int128 v49; // [rsp+128h] [rbp+28h]
  __int64 (__fastcall **v50)(LPVOID); // [rsp+138h] [rbp+38h] BYREF
  __int128 v51; // [rsp+140h] [rbp+40h]
  const char *v52; // [rsp+150h] [rbp+50h] BYREF
  char v53; // [rsp+158h] [rbp+58h]
  const char *v54; // [rsp+160h] [rbp+60h] BYREF
  char v55; // [rsp+168h] [rbp+68h]
  const char *v56; // [rsp+170h] [rbp+70h] BYREF
  char v57; // [rsp+178h] [rbp+78h]
  const char *v58; // [rsp+180h] [rbp+80h] BYREF
  char v59; // [rsp+188h] [rbp+88h]
  const char *v60; // [rsp+190h] [rbp+90h] BYREF
  char v61; // [rsp+198h] [rbp+98h]
  const char *v62; // [rsp+1A0h] [rbp+A0h] BYREF
  char v63; // [rsp+1A8h] [rbp+A8h]
  const char *v64; // [rsp+1B0h] [rbp+B0h] BYREF
  char v65; // [rsp+1B8h] [rbp+B8h]
  const char *v66; // [rsp+1C0h] [rbp+C0h] BYREF
  char v67; // [rsp+1C8h] [rbp+C8h]
  const char *v68; // [rsp+1D0h] [rbp+D0h] BYREF
  char v69; // [rsp+1D8h] [rbp+D8h]
  const char *v70; // [rsp+1E0h] [rbp+E0h] BYREF
  char v71; // [rsp+1E8h] [rbp+E8h]
  _BYTE v72[24]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v73[72]; // [rsp+208h] [rbp+108h] BYREF
  char *v74; // [rsp+260h] [rbp+160h] BYREF
  char v75; // [rsp+268h] [rbp+168h]
  const char *v76; // [rsp+278h] [rbp+178h]

  v76 = a4;
  v74 = a1;
  v5 = a4;
  v8 = a1;
  if ( a2 - a1 <= 1 )
  {
    if ( a1 == a2 )
      return (__int64)v8;
    v10 = *a1;
  }
  else
  {
    v9 = a1[1];
    if ( ((v9 - 60) & 0xDD) != 0 || v9 == 92 )
      v10 = *v8;
    else
      v10 = 0;
  }
  v11 = 0;
  v29 = (const char *)&v74;
  v30 = a3;
  v12 = a5;
  v31 = a5;
  while ( 2 )
  {
    v13 = "invalid format specifier";
    v14 = &std::exception::vtable;
    v15 = 0x1E5DCC00000uLL;
    switch ( v10 )
    {
      case ' ':
      case '+':
      case '-':
        if ( !v12 )
          return (__int64)v8;
        if ( v11 >= 2 || ((3626 >> v12) & 1) == 0 )
          goto LABEL_94;
        v11 = 2;
        switch ( v10 )
        {
          case ' ':
            *(_BYTE *)(a3 + 9) = *(_BYTE *)(a3 + 9) & 0x8F | 0x30;
            break;
          case '+':
            *(_BYTE *)(a3 + 9) = *(_BYTE *)(a3 + 9) & 0x8F | 0x20;
            ++v8;
            goto LABEL_70;
          case '-':
            *(_BYTE *)(a3 + 9) = *(_BYTE *)(a3 + 9) & 0x8F | 0x10;
            ++v8;
            goto LABEL_70;
        }
        ++v8;
        goto LABEL_70;
      case '#':
        if ( !v12 )
          return (__int64)v8;
        if ( v11 >= 3 || (unsigned int)(v12 - 1) > 0xA )
          goto LABEL_95;
        v11 = 3;
        *(_BYTE *)(a3 + 10) |= 1u;
        ++v8;
        goto LABEL_70;
      case '.':
        if ( !v12 )
          return (__int64)v8;
        if ( v11 >= 6 || ((15872 >> v12) & 1) == 0 )
          goto LABEL_99;
        v11 = 6;
        v20 = v8 + 1;
        if ( v20 == a2 || *v20 == 125 )
          goto LABEL_100;
        v8 = sub_1E5DCF67680(v20, a2, (unsigned int *)(a3 + 4), a3 + 40, v5);
        goto LABEL_70;
      case '0':
        if ( v11 >= 4 )
          goto LABEL_96;
        v11 = 4;
        if ( (unsigned int)(v12 - 1) <= 0xA )
        {
          v19 = *(_BYTE *)(a3 + 9);
          if ( (v19 & 0xF) == 0 )
          {
            *(_BYTE *)(a3 + 9) = v19 & 0xF0 | 4;
            *(_BYTE *)(a3 + 11) = 48;
            *(_BYTE *)(a3 + 15) = 1;
          }
          ++v8;
LABEL_70:
          v74 = v8;
          if ( v8 == a2 )
            return (__int64)v8;
          v10 = *v8;
          continue;
        }
        if ( v12 )
          goto LABEL_97;
        return (__int64)v8;
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
      case '{':
        if ( v11 >= 5 )
          goto LABEL_98;
        v11 = 5;
        v8 = sub_1E5DCF67680(v8, a2, (unsigned int *)a3, a3 + 16, v5);
        goto LABEL_70;
      case '<':
      case '>':
      case '^':
        if ( v11 )
          goto LABEL_93;
        v11 = 1;
        if ( v10 == 60 )
        {
          v17 = *(_BYTE *)(a3 + 9) & 0xF0 | 1;
          ++v8;
        }
        else if ( v10 == 62 )
        {
          v17 = *(_BYTE *)(a3 + 9) & 0xF0 | 2;
          ++v8;
        }
        else
        {
          v16 = 3;
          if ( v10 != 94 )
            v16 = 0;
          v17 = v16 | *(_BYTE *)(a3 + 9) & 0xF0;
          ++v8;
        }
        goto LABEL_69;
      case '?':
        LOBYTE(v15) = 1;
        return sub_1E5DCF70DF0(&v29, v15, 12544, "invalid format specifier");
      case 'A':
        *(_BYTE *)(a3 + 9) |= 0x80u;
        goto LABEL_85;
      case 'B':
        *(_BYTE *)(a3 + 9) |= 0x80u;
        goto LABEL_77;
      case 'E':
        *(_BYTE *)(a3 + 9) |= 0x80u;
        goto LABEL_79;
      case 'F':
        *(_BYTE *)(a3 + 9) |= 0x80u;
        goto LABEL_81;
      case 'G':
        *(_BYTE *)(a3 + 9) |= 0x80u;
        goto LABEL_83;
      case 'L':
        if ( !v12 )
          return (__int64)v8;
        if ( v11 >= 7 || (unsigned int)(v12 - 1) > 0xA )
          goto LABEL_101;
        v11 = 7;
        *(_BYTE *)(a3 + 10) |= 2u;
        ++v8;
        goto LABEL_70;
      case 'X':
        *(_BYTE *)(a3 + 9) |= 0x80u;
        goto LABEL_74;
      case 'a':
LABEL_85:
        LOBYTE(v15) = 4;
        return sub_1E5DCF70DF0(&v29, v15, 3584, "invalid format specifier");
      case 'b':
LABEL_77:
        LOBYTE(v15) = 6;
        return sub_1E5DCF70DF0(&v29, v15, 510, "invalid format specifier");
      case 'c':
        if ( v12 == 7 )
          sub_1E5DCF73D10("invalid format specifier", 0x1E5DCC00000uLL);
        LOBYTE(v15) = 7;
        return sub_1E5DCF70DF0(&v29, v15, 510, "invalid format specifier");
      case 'd':
        LOBYTE(v15) = 3;
        return sub_1E5DCF70DF0(&v29, v15, 510, "invalid format specifier");
      case 'e':
LABEL_79:
        LOBYTE(v15) = 1;
        return sub_1E5DCF70DF0(&v29, v15, 3584, "invalid format specifier");
      case 'f':
LABEL_81:
        LOBYTE(v15) = 2;
        return sub_1E5DCF70DF0(&v29, v15, 3584, "invalid format specifier");
      case 'g':
LABEL_83:
        LOBYTE(v15) = 3;
        return sub_1E5DCF70DF0(&v29, v15, 3584, "invalid format specifier");
      case 'o':
        LOBYTE(v15) = 5;
        return sub_1E5DCF70DF0(&v29, v15, 510, "invalid format specifier");
      case 'p':
        LOBYTE(v15) = 3;
        return sub_1E5DCF70DF0(&v29, v15, 20480, "invalid format specifier");
      case 's':
        LOBYTE(v15) = 2;
        return sub_1E5DCF70DF0(&v29, v15, 12416, "invalid format specifier");
      case 'x':
LABEL_74:
        LOBYTE(v15) = 4;
        return sub_1E5DCF70DF0(&v29, v15, 510, "invalid format specifier");
      case '}':
        return (__int64)v8;
      default:
        if ( *v8 == 125 )
          return (__int64)v8;
        v21 = &v8[((0x3A55000000000000uLL >> (2 * ((unsigned __int8)*v8 >> 3))) & 3) + 1];
        if ( a2 - v21 <= 0 )
        {
          v28 = 0;
          v29 = "invalid format specifier";
          LOBYTE(v30) = 1;
          sub_1E5DD0BD930(&v29);
          v27 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(v72, &v27);
          sub_1E5DD0BE040(v72, &_TI3_AVformat_error_v11_fmt__);
LABEL_93:
          v32 = v14;
          v33 = 0;
          v52 = v13;
          v53 = 1;
          sub_1E5DD0BD930(&v52);
          v32 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v32);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_94:
          v34 = v14;
          v35 = 0;
          v54 = v13;
          v55 = 1;
          sub_1E5DD0BD930(&v54);
          v34 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v34);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_95:
          v36 = v14;
          v37 = 0;
          v56 = v13;
          v57 = 1;
          sub_1E5DD0BD930(&v56);
          v36 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v36);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_96:
          v38 = v14;
          v39 = 0;
          v58 = v13;
          v59 = 1;
          sub_1E5DD0BD930(&v58);
          v38 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v38);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_97:
          v40 = v14;
          v41 = 0;
          v60 = "format specifier requires numeric argument";
          v61 = 1;
          sub_1E5DD0BD930(&v60);
          v40 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v40);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_98:
          v42 = v14;
          v43 = 0;
          v62 = v13;
          v63 = 1;
          sub_1E5DD0BD930(&v62);
          v42 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v42);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_99:
          v46 = v14;
          v47 = 0;
          v64 = v13;
          v65 = 1;
          sub_1E5DD0BD930(&v64);
          v46 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v46);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_100:
          v44 = v14;
          v45 = 0;
          v66 = "invalid precision";
          v67 = 1;
          sub_1E5DD0BD930(&v66);
          v44 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(v73, &v44);
          sub_1E5DD0BE040(v73, &_TI3_AVformat_error_v11_fmt__);
LABEL_101:
          v48 = v14;
          v49 = 0;
          v68 = v13;
          v69 = 1;
          sub_1E5DD0BD930(&v68);
          v48 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v48);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_102:
          v50 = v14;
          v51 = 0;
          v70 = v13;
          v71 = 1;
          sub_1E5DD0BD930(&v70);
          v50 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(&v27, &v50);
          sub_1E5DD0BE040(&v27, &_TI3_AVformat_error_v11_fmt__);
LABEL_103:
          v27 = v14;
          v28 = 0;
          v29 = "invalid fill character '{'";
          LOBYTE(v30) = 1;
          sub_1E5DD0BD930(&v29);
          v27 = &fmt::v11::format_error::vtable;
          v75 = 1;
          sub_1E5DCF6EDC0(v72, &v27);
          sub_1E5DD0BE040(v72, &_TI3_AVformat_error_v11_fmt__);
          __debugbreak();
        }
        if ( *v8 == 123 )
          goto LABEL_103;
        v22 = *v21;
        if ( *v21 == 60 )
        {
          v23 = 1;
        }
        else if ( v22 == 62 )
        {
          v23 = 2;
        }
        else
        {
          v23 = 3;
          if ( v22 != 94 )
            v23 = 0;
        }
        if ( v11 || !v23 )
          goto LABEL_102;
        v11 = 1;
        v24 = ((0x3A55000000000000uLL >> (2 * ((unsigned __int8)*v8 >> 3))) & 3) + 1;
        v25 = (_WORD *)(a3 + 11);
        *(_BYTE *)(a3 + 15) = ((0x3A55000000000000uLL >> (2 * ((unsigned __int8)*v8 >> 3))) & 3) + 1;
        if ( v21 - v8 == 1 )
        {
          *v25 = (unsigned __int8)*v8;
        }
        else if ( v24 )
        {
          v26 = v8 - (char *)v25;
          do
          {
            *(_BYTE *)v25 = *((_BYTE *)v25 + v26);
            v25 = (_WORD *)((char *)v25 + 1);
            --v24;
          }
          while ( v24 );
        }
        v17 = v23 | *(_BYTE *)(a3 + 9) & 0xF0;
        v8 = v21 + 1;
        v5 = v76;
LABEL_69:
        *(_BYTE *)(a3 + 9) = v17;
        goto LABEL_70;
    }
  }
}

