// RVA 0x43cf00  size 2747 B  kind function
// class -
// symbol sub_1E5DD03CF00  category unclassified
// body is Hex-Rays output, unmodified: 0043cf00.c
// RVA 0x43CF00  EA 0x1E5DD03CF00  size 2747
// name sub_1E5DD03CF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03CF00(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  char v5; // r15
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r10
  const char *v12; // rdx
  const char *v13; // rsi
  const char *v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // r9d
  int v17; // eax
  const char *v18; // r8
  const char *v19; // rsi
  unsigned __int8 *v20; // rdi
  unsigned int v21; // eax
  unsigned __int8 *v22; // rdi
  const char *v23; // rsi
  unsigned int v24; // eax
  char *v25; // r11
  const char *k; // r9
  const char *v27; // rbx
  const char *v29; // r9
  const char *v30; // r14
  const char *v31; // rdi
  unsigned __int64 v32; // r9
  unsigned int v33; // esi
  int v34; // ecx
  __int64 v35; // r8
  int v36; // eax
  unsigned int v37; // ecx
  char v38; // al
  char v39; // al
  char *v40; // rax
  __int64 v41; // rdi
  char *v42; // rcx
  char i; // al
  const char *v44; // rdx
  __int64 v45; // rcx
  const char *v46; // rdx
  const char *v47; // rsi
  const char *v48; // rdi
  unsigned int v49; // eax
  unsigned int v50; // r9d
  int v51; // eax
  const char *v52; // r8
  const char *v53; // rsi
  unsigned __int8 *v54; // rdi
  unsigned int v55; // eax
  char *v56; // r11
  const char *j; // r9
  const char *v58; // rbx
  const char *v59; // r9
  const char *v60; // r14
  const char *v61; // rdi
  unsigned __int64 v62; // r9
  unsigned int v63; // esi
  int v64; // eax
  __int64 v65; // r8
  int v66; // ecx
  unsigned int v67; // eax
  char v68; // cl
  char v69; // cl
  char v70[8]; // [rsp+60h] [rbp-A0h] BYREF
  char *v71; // [rsp+68h] [rbp-98h]
  const char *v72; // [rsp+70h] [rbp-90h]
  char v73; // [rsp+79h] [rbp-87h]
  char v74; // [rsp+7Ah] [rbp-86h]
  char v75[8]; // [rsp+80h] [rbp-80h] BYREF
  const char *v76; // [rsp+88h] [rbp-78h]
  const char *v77; // [rsp+90h] [rbp-70h]
  char v78; // [rsp+99h] [rbp-67h]
  char v79; // [rsp+9Ah] [rbp-66h]
  _QWORD v80[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-40h]
  char v82[8]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v83; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v84; // [rsp+D8h] [rbp-28h]
  char v85[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+F8h] [rbp-8h]
  char v89; // [rsp+160h] [rbp+60h] BYREF
  char v90; // [rsp+161h] [rbp+61h]
  char v91; // [rsp+162h] [rbp+62h]
  char v92; // [rsp+163h] [rbp+63h]
  char v93; // [rsp+168h] [rbp+68h] BYREF
  char v94; // [rsp+169h] [rbp+69h]
  char v95; // [rsp+16Ah] [rbp+6Ah]
  char v96; // [rsp+16Bh] [rbp+6Bh]

  v2 = a2;
  v4 = 0;
  v5 = 0;
  sub_1E5DCFE85A0(v80, 100000);
  v6 = *(_QWORD *)(v2 + 8);
  v7 = *(_QWORD *)(v2 + 16);
  if ( v6 >= v7 )
    goto LABEL_41;
  while ( 1 )
  {
    v81 = sub_1E5DD03DA70(v82, v6, v7, 0);
    v6 = v81;
    if ( !v81 )
      goto LABEL_40;
    v8 = v83;
    v9 = v84;
    if ( v83 < v84 )
      break;
LABEL_141:
    v7 = *(_QWORD *)(v2 + 16);
    if ( v6 >= v7 )
      goto LABEL_41;
  }
  while ( 2 )
  {
    v8 = sub_1E5DD03DA70(v85, v8, v9, 0);
    if ( !v8 || (v10 = sub_1E5DD03DA70(v70, v86, v87, 0)) == 0 || !sub_1E5DD03DA70(v75, v10, v11, 0) )
    {
LABEL_40:
      v4 = 43;
      goto LABEL_41;
    }
    sub_1E5DCFE85C0(v80);
    v4 = 43;
    if ( v74 )
      goto LABEL_41;
    switch ( v73 )
    {
      case 1:
        if ( v72 - v71 != 1 )
          goto LABEL_41;
        v12 = "FALSE";
        if ( *v71 )
          v12 = "TRUE";
        v4 = sub_1E5DCFE8500((__int64)v80, (__int64)v12);
        goto LABEL_69;
      case 2:
      case 10:
        v13 = v72;
        v14 = v71;
        if ( v72 == v71 )
          goto LABEL_41;
        if ( (unsigned __int64)(v72 - v71) <= 4 )
        {
          v16 = *v71 >> 31;
          do
          {
            v17 = *(unsigned __int8 *)v14++;
            v16 = v17 | (v16 << 8);
          }
          while ( v14 < v72 );
          v18 = byte_1E5DD243C45;
          if ( v16 >= 0xA )
            v18 = "0x";
          v4 = sub_1E5DCFE8520((__int64)v80, (__int64)"%s%x", v18, v16);
        }
        else
        {
          v4 = 0;
          do
          {
            if ( v14 >= v13 )
              break;
            v15 = sub_1E5DCFE8520((__int64)v80, (__int64)"%02x:", *(unsigned __int8 *)v14++);
            v4 = v15;
          }
          while ( !v15 );
        }
        goto LABEL_69;
      case 3:
        v19 = v72;
        v20 = (unsigned __int8 *)(v71 + 1);
        if ( v71 + 1 > v72 )
          goto LABEL_41;
        v4 = 0;
        do
        {
          if ( v20 >= (unsigned __int8 *)v19 )
            break;
          v21 = sub_1E5DCFE8520((__int64)v80, (__int64)"%02x:", *v20++);
          v4 = v21;
        }
        while ( !v21 );
        goto LABEL_69;
      case 4:
        v22 = (unsigned __int8 *)v71;
        v4 = 0;
        v23 = v72;
        do
        {
          if ( v22 >= (unsigned __int8 *)v23 )
            break;
          v24 = sub_1E5DCFE8520((__int64)v80, (__int64)"%02x:", *v22++);
          v4 = v24;
        }
        while ( !v24 );
        goto LABEL_69;
      case 5:
        v4 = sub_1E5DCFE8560((__int64)v80, (__int64)byte_1E5DD243C45, 1);
        goto LABEL_69;
      case 6:
        v4 = sub_1E5DD03C490((__int64)v80, (unsigned __int64)v71, (unsigned __int64)v72, 1);
        goto LABEL_69;
      case 12:
      case 18:
      case 19:
      case 20:
      case 22:
      case 26:
      case 28:
      case 30:
        v30 = v72;
        v31 = v71;
        v32 = v72 - v71;
        v4 = 0;
        v33 = 1;
        switch ( v73 )
        {
          case 12:
          case 18:
          case 19:
          case 20:
          case 22:
          case 26:
            goto LABEL_52;
          case 28:
            v33 = 4;
            goto LABEL_52;
          case 30:
            v33 = 2;
LABEL_52:
            if ( v32 % v33 )
              goto LABEL_40;
            if ( v73 != 12 )
            {
              while ( 1 )
              {
                if ( v31 >= v30 )
                  goto LABEL_69;
                v34 = 0;
                v35 = 1;
                if ( v33 != 2 )
                {
                  if ( v33 != 4 )
                    goto LABEL_61;
                  v34 = *((unsigned __int8 *)v31 + 1) | (*(unsigned __int8 *)v31 << 8);
                  v31 += 2;
                }
                v34 = *(unsigned __int8 *)v31++ | (v34 << 8);
LABEL_61:
                v36 = *(unsigned __int8 *)v31++;
                v37 = v36 | (v34 << 8);
                if ( v37 >= 0x80 )
                {
                  if ( v37 >= 0x800 )
                  {
                    if ( v37 >= 0x10000 )
                    {
                      if ( v37 >= 0x200000 )
                      {
LABEL_143:
                        v4 = 8;
                        goto LABEL_41;
                      }
                      v35 = 2;
                      v92 = v37 & 0x3F | 0x80;
                      v37 = (v37 | 0x400000) >> 6;
                    }
                    v38 = v37;
                    v37 = (v37 | 0x20000) >> 6;
                    v91 = v38 & 0x3F | 0x80;
                    ++v35;
                  }
                  v39 = v37;
                  v37 = (v37 | 0x3000) >> 6;
                  v90 = v39 & 0x3F | 0x80;
                  ++v35;
                }
                v89 = v37;
                v4 = sub_1E5DCFE8560((__int64)v80, (__int64)&v89, v35);
                if ( v4 )
                  goto LABEL_69;
              }
            }
            if ( v32 )
              v4 = sub_1E5DCFE8560((__int64)v80, (__int64)v71, v72 - v71);
LABEL_69:
            if ( !v4 )
            {
              v40 = (char *)sub_1E5DCC0EAB0((__int64)v80);
              v41 = (__int64)v40;
              if ( !v40 )
                goto LABEL_40;
              v42 = v40;
              for ( i = *v40; i >= 65; i = *++v42 )
              {
                if ( (unsigned __int8)i > 0x5Au )
                  break;
              }
              if ( !v5 )
                goto LABEL_146;
              v44 = "/";
              v45 = (__int64)&v42[-v41];
              if ( v45 <= 2 )
                v44 = ", ";
              v4 = sub_1E5DCFE8560(a1, (__int64)v44, (v45 <= 2) + 1LL);
              if ( !v4 )
              {
LABEL_146:
                v4 = sub_1E5DCFE8500(a1, v41);
                if ( !v4 )
                {
                  v4 = sub_1E5DCFE8560(a1, (__int64)"=", 1);
                  if ( !v4 )
                  {
                    v4 = 43;
                    if ( !v79 )
                    {
                      switch ( v78 )
                      {
                        case 1:
                          if ( v77 - v76 == 1 )
                          {
                            v46 = "FALSE";
                            if ( *v76 )
                              v46 = "TRUE";
                            v4 = sub_1E5DCFE8500(a1, (__int64)v46);
                            goto LABEL_138;
                          }
                          goto LABEL_41;
                        case 2:
                        case 10:
                          v47 = v77;
                          v48 = v76;
                          if ( v77 != v76 )
                          {
                            if ( (unsigned __int64)(v77 - v76) <= 4 )
                            {
                              v50 = *v76 >> 31;
                              do
                              {
                                v51 = *(unsigned __int8 *)v48++;
                                v50 = v51 | (v50 << 8);
                              }
                              while ( v48 < v77 );
                              v52 = byte_1E5DD243C45;
                              if ( v50 >= 0xA )
                                v52 = "0x";
                              v4 = sub_1E5DCFE8520(a1, (__int64)"%s%x", v52, v50);
                            }
                            else
                            {
                              v4 = 0;
                              do
                              {
                                if ( v48 >= v47 )
                                  break;
                                v49 = sub_1E5DCFE8520(a1, (__int64)"%02x:", *(unsigned __int8 *)v48++);
                                v4 = v49;
                              }
                              while ( !v49 );
                            }
                            goto LABEL_138;
                          }
                          goto LABEL_41;
                        case 3:
                          v53 = v77;
                          v54 = (unsigned __int8 *)(v76 + 1);
                          if ( v76 + 1 <= v77 )
                          {
                            v4 = 0;
                            do
                            {
                              if ( v54 >= (unsigned __int8 *)v53 )
                                break;
                              v55 = sub_1E5DCFE8520(a1, (__int64)"%02x:", *v54++);
                              v4 = v55;
                            }
                            while ( !v55 );
                            goto LABEL_138;
                          }
                          goto LABEL_41;
                        case 4:
                          v4 = sub_1E5DD03DBC0(a1, v76, v77);
                          goto LABEL_138;
                        case 5:
                          v4 = sub_1E5DCFE8560(a1, (__int64)byte_1E5DD243C45, 1);
                          goto LABEL_138;
                        case 6:
                          v4 = sub_1E5DD03C490(a1, (unsigned __int64)v76, (unsigned __int64)v77, 1);
                          goto LABEL_138;
                        case 12:
                        case 18:
                        case 19:
                        case 20:
                        case 22:
                        case 26:
                        case 28:
                        case 30:
                          v60 = v77;
                          v61 = v76;
                          v62 = v77 - v76;
                          v4 = 0;
                          v63 = 1;
                          switch ( v78 )
                          {
                            case 12:
                            case 18:
                            case 19:
                            case 20:
                            case 22:
                            case 26:
                              break;
                            case 28:
                              v63 = 4;
                              break;
                            case 30:
                              v63 = 2;
                              break;
                            default:
                              goto LABEL_40;
                          }
                          if ( v62 % v63 )
                            goto LABEL_40;
                          if ( v78 == 12 )
                          {
                            if ( v62 )
                              v4 = sub_1E5DCFE8560(a1, (__int64)v76, v77 - v76);
                            goto LABEL_138;
                          }
                          break;
                        case 23:
                          LODWORD(v56) = (_DWORD)v77;
                          for ( j = v76; j < v77; ++j )
                          {
                            if ( (unsigned __int8)(*j - 48) > 9u )
                              break;
                          }
                          v58 = v76 + 10;
                          if ( j == v76 + 10 )
                          {
                            v58 = "00";
                          }
                          else if ( j - (v76 + 10) != 2 )
                          {
                            goto LABEL_40;
                          }
                          if ( j >= v77 )
                            goto LABEL_40;
                          if ( *j == 90 )
                          {
                            v59 = "GMT";
                            v56 = "";
                          }
                          else
                          {
                            v59 = j + 1;
                          }
                          v4 = sub_1E5DCFE8520(
                                 a1,
                                 (__int64)"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                                 (unsigned int)(*v76 < 53) + 19,
                                 v76,
                                 v76 + 2,
                                 v76 + 4,
                                 v76 + 6,
                                 v76 + 8,
                                 v58,
                                 (int)v56 - (int)v59,
                                 v59);
LABEL_138:
                          if ( v4 )
                            goto LABEL_41;
                          sub_1E5DCFE85C0(v80);
                          v9 = v84;
                          v5 = 1;
                          if ( v8 < v84 )
                            continue;
                          v6 = v81;
                          v2 = a2;
                          goto LABEL_141;
                        case 24:
                          v4 = sub_1E5DD03C2C0(a1, v76, (unsigned __int64)v77);
                          goto LABEL_138;
                        default:
                          goto LABEL_138;
                      }
                      while ( 1 )
                      {
                        if ( v61 >= v60 )
                          goto LABEL_138;
                        v64 = 0;
                        v65 = 1;
                        if ( v63 == 2 )
                          goto LABEL_129;
                        if ( v63 == 4 )
                          break;
LABEL_130:
                        v66 = *(unsigned __int8 *)v61++;
                        v67 = v66 | (v64 << 8);
                        if ( v67 >= 0x80 )
                        {
                          if ( v67 >= 0x800 )
                          {
                            if ( v67 >= 0x10000 )
                            {
                              if ( v67 >= 0x200000 )
                                goto LABEL_143;
                              v65 = 2;
                              v96 = v67 & 0x3F | 0x80;
                              v67 = (v67 | 0x400000) >> 6;
                            }
                            v68 = v67;
                            v67 = (v67 | 0x20000) >> 6;
                            v95 = v68 & 0x3F | 0x80;
                            ++v65;
                          }
                          v69 = v67;
                          v67 = (v67 | 0x3000) >> 6;
                          v94 = v69 & 0x3F | 0x80;
                          ++v65;
                        }
                        v93 = v67;
                        v4 = sub_1E5DCFE8560(a1, (__int64)&v93, v65);
                        if ( v4 )
                          goto LABEL_138;
                      }
                      v64 = *((unsigned __int8 *)v61 + 1) | (*(unsigned __int8 *)v61 << 8);
                      v61 += 2;
LABEL_129:
                      v64 = *(unsigned __int8 *)v61++ | (v64 << 8);
                      goto LABEL_130;
                    }
                  }
                }
              }
            }
LABEL_41:
            sub_1E5DCFE8570((__int64)v80);
            return v4;
          default:
            goto LABEL_40;
        }
      case 23:
        LODWORD(v25) = (_DWORD)v72;
        for ( k = v71; k < v72; ++k )
        {
          if ( (unsigned __int8)(*k - 48) > 9u )
            break;
        }
        v27 = v71 + 10;
        if ( k == v71 + 10 )
        {
          v27 = "00";
        }
        else if ( k - (v71 + 10) != 2 )
        {
          goto LABEL_40;
        }
        if ( k >= v72 )
          goto LABEL_40;
        if ( *k == 90 )
        {
          v29 = "GMT";
          v25 = "";
        }
        else
        {
          v29 = k + 1;
        }
        v4 = sub_1E5DCFE8520(
               (__int64)v80,
               (__int64)"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
               (unsigned int)(*v71 < 53) + 19,
               v71,
               v71 + 2,
               v71 + 4,
               v71 + 6,
               v71 + 8,
               v27,
               (int)v25 - (int)v29,
               v29);
        goto LABEL_69;
      case 24:
        v4 = sub_1E5DD03C2C0((__int64)v80, v71, (unsigned __int64)v72);
        goto LABEL_69;
      default:
        goto LABEL_69;
    }
  }
}

