// RVA 0x1f4640  size 2068 B  kind function
// class -
// symbol sub_1E5DCDF4640  category crt-stl
// body is Hex-Rays output, unmodified: 001f4640.c
// RVA 0x1F4640  EA 0x1E5DCDF4640  size 2068
// name sub_1E5DCDF4640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF4640(__int64 *a1)
{
  void **v2; // rdi
  _BYTE *v3; // rax
  __int64 v4; // rax
  int v5; // ebp
  __int64 v6; // rdx
  int v7; // eax
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rcx
  int *v12; // rdx
  unsigned __int8 *v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // kr40_8
  const char *v19; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // rcx
  int *v22; // rdx
  _QWORD *v23; // rcx
  unsigned __int8 *v24; // rdx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  _QWORD *v31; // rcx
  int *v32; // rdx
  unsigned __int8 *v33; // rdx
  int v34; // eax
  __int64 v35; // rdx
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  _QWORD *v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  _QWORD *v53; // rcx
  char *v54; // rbx
  __m128i *v55; // rax
  char *v56; // rbx
  __m128i *v57; // rax
  char *v58; // rbx
  __m128i *v59; // rax
  _BYTE v60[16]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v61[11]; // [rsp+30h] [rbp-58h] BYREF
  char v62; // [rsp+90h] [rbp+8h] BYREF
  __int64 v63; // [rsp+98h] [rbp+10h] BYREF

  v2 = (void **)(a1 + 10);
  a1[12] = 0;
  v3 = a1 + 10;
  if ( (unsigned __int64)a1[13] > 0xF )
    v3 = *v2;
  *v3 = 0;
  v4 = a1[7];
  if ( v4 != a1[8] )
    a1[8] = v4;
  v62 = *((_BYTE *)a1 + 20);
  sub_1E5DCC4F570(a1 + 7, &v62);
  v5 = 5;
  LODWORD(v6) = *((_DWORD *)a1 + 5);
  switch ( (int)v6 )
  {
    case '-':
      sub_1E5DCC29E30(v2, v6);
      goto LABEL_7;
    case '0':
LABEL_9:
      sub_1E5DCC29E30(v2, v6);
      v7 = sub_1E5DCDF5B40(a1);
      if ( v7 == 46 )
      {
LABEL_29:
        sub_1E5DCC29E30(v2, *((_BYTE *)a1 + 144));
        v5 = 7;
        switch ( (unsigned int)sub_1E5DCDF5B40(a1) )
        {
          case '0':
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '8':
          case '9':
            sub_1E5DCC29E30((void **)a1 + 10, *((_BYTE *)a1 + 20));
            v18 = (unsigned int)sub_1E5DCDF5B40(a1) - 48;
            while ( 2 )
            {
              switch ( v18 )
              {
                case 0LL:
                case 1LL:
                case 2LL:
                case 3LL:
                case 4LL:
                case 5LL:
                case 6LL:
                case 7LL:
                case 8LL:
                case 9LL:
                  sub_1E5DCC29E30((void **)a1 + 10, *((_BYTE *)a1 + 20));
                  v18 = (unsigned int)sub_1E5DCDF5B40(a1) - 48;
                  if ( (unsigned int)v18 > 0x35 )
                    goto LABEL_72;
                  continue;
                case 21LL:
                case 53LL:
                  goto LABEL_35;
                default:
                  goto LABEL_72;
              }
            }
          default:
            v19 = "invalid number; expected digit after '.'";
            break;
        }
        goto LABEL_92;
      }
      if ( ((v7 - 69) & 0xFFFFFFDF) == 0 )
      {
LABEL_36:
        sub_1E5DCC29E30(v2, *((_BYTE *)a1 + 20));
        v5 = 7;
        ++a1[4];
        v20 = a1 + 5;
        ++a1[5];
        if ( *((_BYTE *)a1 + 24) )
        {
          *((_BYTE *)a1 + 24) = 0;
        }
        else
        {
          v21 = (_QWORD *)a1[1];
          if ( *(_QWORD *)v21[7] && (v22 = (int *)v21[10], *v22 > 0) )
          {
            --*v22;
            v23 = (_QWORD *)v21[7];
            v24 = (unsigned __int8 *)(*v23)++;
            v25 = *v24;
          }
          else
          {
            v25 = (*(__int64 (__fastcall **)(_QWORD *))(*v21 + 56LL))(v21);
          }
          if ( v25 == -1 )
          {
            v26 = *a1;
            v27 = *(int *)(*(_QWORD *)*a1 + 4LL);
            v28 = 4;
            if ( *(_QWORD *)(v27 + *a1 + 72) )
              v28 = 0;
            v29 = (*(_DWORD *)(v27 + v26 + 16) | v28) & 0x16 | 1;
            *(_DWORD *)(v27 + v26 + 16) = v29;
            v30 = *(_DWORD *)(v27 + v26 + 20) & v29;
            if ( v30 )
            {
              if ( (v30 & 4) != 0 )
              {
                v58 = "ios_base::badbit set";
              }
              else
              {
                v58 = "ios_base::failbit set";
                if ( (v30 & 2) == 0 )
                  v58 = "ios_base::eofbit set";
              }
              v59 = (__m128i *)sub_1E5DCC2E9D0((__int64)v60, 1);
              sub_1E5DCC2F1B0(v61, v58, v59);
              sub_1E5DD0BE040(v61, &_TI5_AVfailure_ios_base_std__);
              __debugbreak();
            }
          }
          *((_DWORD *)a1 + 5) = v25;
          v20 = a1 + 5;
        }
        if ( *((_DWORD *)a1 + 5) != -1 )
        {
          v62 = *((_DWORD *)a1 + 5);
          sub_1E5DCC4F570(a1 + 7, &v62);
        }
        LODWORD(v6) = *((_DWORD *)a1 + 5);
        if ( (_DWORD)v6 != 10 )
        {
          switch ( (int)v6 )
          {
            case '+':
            case '-':
              sub_1E5DCC29E30((void **)a1 + 10, v6);
              switch ( (unsigned int)sub_1E5DCDF5B40(a1) )
              {
                case '0':
                case '1':
                case '2':
                case '3':
                case '4':
                case '5':
                case '6':
                case '7':
                case '8':
                case '9':
                  LODWORD(v6) = *((_DWORD *)a1 + 5);
                  goto LABEL_55;
                default:
                  v19 = "invalid number; expected digit after exponent sign";
                  goto LABEL_92;
              }
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
LABEL_55:
              while ( 2 )
              {
                sub_1E5DCC29E30((void **)a1 + 10, v6);
                ++a1[4];
                ++a1[5];
                if ( *((_BYTE *)a1 + 24) )
                {
                  *((_BYTE *)a1 + 24) = 0;
                }
                else
                {
                  v31 = (_QWORD *)a1[1];
                  if ( *(_QWORD *)v31[7] && (v32 = (int *)v31[10], *v32 > 0) )
                  {
                    --*v32;
                    v8 = (_QWORD *)v31[7];
                    v33 = (unsigned __int8 *)(*v8)++;
                    v34 = *v33;
                  }
                  else
                  {
                    v34 = (*(__int64 (__fastcall **)(_QWORD *))(*v31 + 56LL))(v31);
                  }
                  if ( v34 == -1 )
                  {
                    v9 = *a1;
                    v35 = *(int *)(*(_QWORD *)*a1 + 4LL);
                    v36 = 4;
                    if ( *(_QWORD *)(v35 + *a1 + 72) )
                      v36 = 0;
                    v37 = (*(_DWORD *)(v35 + v9 + 16) | v36) & 0x16 | 1;
                    *(_DWORD *)(v35 + v9 + 16) = v37;
                    v8 = (_QWORD *)(*(_DWORD *)(v35 + v9 + 20) & (unsigned int)v37);
                    if ( (_DWORD)v8 )
                    {
                      if ( ((unsigned __int8)v8 & 4) != 0 )
                      {
                        v54 = "ios_base::badbit set";
                      }
                      else
                      {
                        v54 = "ios_base::failbit set";
                        if ( ((unsigned __int8)v8 & 2) == 0 )
                          v54 = "ios_base::eofbit set";
                      }
                      v55 = (__m128i *)sub_1E5DCC2E9D0((__int64)v60, 1);
                      sub_1E5DCC2F1B0(v61, v54, v55);
                      sub_1E5DD0BE040(v61, &_TI5_AVfailure_ios_base_std__);
                      __debugbreak();
                    }
                  }
                  *((_DWORD *)a1 + 5) = v34;
                }
                if ( *((_DWORD *)a1 + 5) != -1 )
                {
                  v62 = *((_DWORD *)a1 + 5);
                  sub_1E5DCC4F570(a1 + 7, &v62);
                }
                v6 = *((unsigned int *)a1 + 5);
                if ( (_DWORD)v6 != 10 )
                {
                  switch ( (int)v6 )
                  {
                    case '0':
                    case '1':
                    case '2':
                    case '3':
                    case '4':
                    case '5':
                    case '6':
                    case '7':
                    case '8':
                    case '9':
                      continue;
                    default:
                      goto LABEL_72;
                  }
                }
                goto LABEL_71;
              }
            default:
              goto LABEL_51;
          }
        }
        ++a1[6];
        *v20 = 0;
LABEL_51:
        v19 = "invalid number; expected '+', '-', or digit after exponent";
LABEL_92:
        a1[14] = (__int64)v19;
        return 14;
      }
LABEL_72:
      *((_BYTE *)a1 + 24) = 1;
      --a1[4];
      v38 = a1[5];
      if ( v38 )
      {
        a1[5] = v38 - 1;
      }
      else
      {
        v39 = a1[6];
        if ( v39 )
          a1[6] = v39 - 1;
      }
      if ( *((_DWORD *)a1 + 5) != -1 )
        --a1[8];
      v63 = 0;
      *(_DWORD *)sub_1E5DD0C5C70(v8, v6, v9, v10) = 0;
      if ( v5 == 5 )
      {
        v40 = a1 + 10;
        if ( (unsigned __int64)a1[13] > 0xF )
          v40 = (_QWORD *)*v40;
        v41 = sub_1E5DD0C6CB4(v40, &v63, 10);
        if ( !*(_DWORD *)sub_1E5DD0C5C70(v43, v42, v44, v45) )
        {
          a1[16] = v41;
          return 5;
        }
      }
      else if ( v5 == 6 )
      {
        v47 = a1 + 10;
        if ( (unsigned __int64)a1[13] > 0xF )
          v47 = (_QWORD *)*v47;
        v48 = sub_1E5DD0C6B4C(v47, &v63, 10);
        if ( !*(_DWORD *)sub_1E5DD0C5C70(v50, v49, v51, v52) )
        {
          a1[15] = v48;
          return 6;
        }
      }
      v53 = a1 + 10;
      if ( (unsigned __int64)a1[13] > 0xF )
        v53 = (_QWORD *)*v53;
      *((double *)a1 + 17) = sub_1E5DD0CAFD4(v53, &v63);
      return 7;
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
LABEL_13:
      while ( 2 )
      {
        sub_1E5DCC29E30(v2, v6);
        ++a1[4];
        ++a1[5];
        if ( *((_BYTE *)a1 + 24) )
        {
          *((_BYTE *)a1 + 24) = 0;
        }
        else
        {
          v11 = (_QWORD *)a1[1];
          if ( *(_QWORD *)v11[7] && (v12 = (int *)v11[10], *v12 > 0) )
          {
            --*v12;
            v8 = (_QWORD *)v11[7];
            v13 = (unsigned __int8 *)(*v8)++;
            v14 = *v13;
          }
          else
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD *))(*v11 + 56LL))(v11);
          }
          if ( v14 == -1 )
          {
            v9 = *a1;
            v15 = *(int *)(*(_QWORD *)*a1 + 4LL);
            v16 = 4;
            if ( *(_QWORD *)(v15 + *a1 + 72) )
              v16 = 0;
            v17 = (*(_DWORD *)(v15 + v9 + 16) | v16) & 0x16 | 1;
            *(_DWORD *)(v15 + v9 + 16) = v17;
            v8 = (_QWORD *)(*(_DWORD *)(v15 + v9 + 20) & (unsigned int)v17);
            if ( (_DWORD)v8 )
            {
              if ( ((unsigned __int8)v8 & 4) != 0 )
              {
                v56 = "ios_base::badbit set";
              }
              else
              {
                v56 = "ios_base::failbit set";
                if ( ((unsigned __int8)v8 & 2) == 0 )
                  v56 = "ios_base::eofbit set";
              }
              v57 = (__m128i *)sub_1E5DCC2E9D0((__int64)v60, 1);
              sub_1E5DCC2F1B0(v61, v56, v57);
              sub_1E5DD0BE040(v61, &_TI5_AVfailure_ios_base_std__);
              __debugbreak();
            }
          }
          *((_DWORD *)a1 + 5) = v14;
        }
        if ( *((_DWORD *)a1 + 5) != -1 )
        {
          v62 = *((_DWORD *)a1 + 5);
          sub_1E5DCC4F570(a1 + 7, &v62);
        }
        v6 = *((unsigned int *)a1 + 5);
        if ( (_DWORD)v6 != 10 )
        {
          switch ( (int)v6 )
          {
            case '.':
              v2 = (void **)(a1 + 10);
              goto LABEL_29;
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
              continue;
            case 'E':
            case 'e':
LABEL_35:
              v2 = (void **)(a1 + 10);
              goto LABEL_36;
            default:
              goto LABEL_72;
          }
        }
        break;
      }
LABEL_71:
      a1[5] = 0;
      ++a1[6];
      goto LABEL_72;
    default:
LABEL_7:
      v5 = 6;
      switch ( (unsigned int)sub_1E5DCDF5B40(a1) )
      {
        case '0':
          LODWORD(v6) = *((_DWORD *)a1 + 5);
          goto LABEL_9;
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
          LODWORD(v6) = *((_DWORD *)a1 + 5);
          goto LABEL_13;
        default:
          v19 = "invalid number; expected digit after '-'";
          goto LABEL_92;
      }
  }
}

