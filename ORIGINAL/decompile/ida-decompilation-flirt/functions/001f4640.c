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
  int v6; // edx
  int v7; // eax
  _QWORD *v8; // rcx
  int *v9; // rdx
  _QWORD *v10; // rcx
  unsigned __int8 *v11; // rdx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // ecx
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
  int v31; // edx
  _QWORD *v32; // rcx
  int *v33; // rdx
  _QWORD *v34; // rcx
  unsigned __int8 *v35; // rdx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rax
  const char *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdi
  const char *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdi
  _QWORD *v51; // rcx
  char *v52; // rbx
  __m128i *v53; // rax
  char *v54; // rbx
  __m128i *v55; // rax
  char *v56; // rbx
  __m128i *error_code; // rax
  _BYTE v58[16]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD pExceptionObject[11]; // [rsp+30h] [rbp-58h] BYREF
  char v60; // [rsp+90h] [rbp+8h] BYREF
  char *EndPtr; // [rsp+98h] [rbp+10h] BYREF

  v2 = (void **)(a1 + 10);
  a1[12] = 0;
  v3 = a1 + 10;
  if ( (unsigned __int64)a1[13] > 0xF )
    v3 = *v2;
  *v3 = 0;
  v4 = a1[7];
  if ( v4 != a1[8] )
    a1[8] = v4;
  v60 = *((_BYTE *)a1 + 20);
  sub_1E5DCC4F570(a1 + 7, &v60);
  v5 = 5;
  v6 = *((_DWORD *)a1 + 5);
  switch ( v6 )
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
                v56 = "ios_base::badbit set";
              }
              else
              {
                v56 = "ios_base::failbit set";
                if ( (v30 & 2) == 0 )
                  v56 = "ios_base::eofbit set";
              }
              error_code = (__m128i *)std::make_error_code((__int64)v58, 1);
              sub_1E5DCC2F1B0(pExceptionObject, v56, error_code);
              throw (std::ios_base::failure *)pExceptionObject;
            }
          }
          *((_DWORD *)a1 + 5) = v25;
          v20 = a1 + 5;
        }
        if ( *((_DWORD *)a1 + 5) != -1 )
        {
          v60 = *((_DWORD *)a1 + 5);
          sub_1E5DCC4F570(a1 + 7, &v60);
        }
        v31 = *((_DWORD *)a1 + 5);
        if ( v31 != 10 )
        {
          switch ( v31 )
          {
            case '+':
            case '-':
              sub_1E5DCC29E30((void **)a1 + 10, v31);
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
                  v31 = *((_DWORD *)a1 + 5);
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
                sub_1E5DCC29E30((void **)a1 + 10, v31);
                ++a1[4];
                ++a1[5];
                if ( *((_BYTE *)a1 + 24) )
                {
                  *((_BYTE *)a1 + 24) = 0;
                }
                else
                {
                  v32 = (_QWORD *)a1[1];
                  if ( *(_QWORD *)v32[7] && (v33 = (int *)v32[10], *v33 > 0) )
                  {
                    --*v33;
                    v34 = (_QWORD *)v32[7];
                    v35 = (unsigned __int8 *)(*v34)++;
                    v36 = *v35;
                  }
                  else
                  {
                    v36 = (*(__int64 (__fastcall **)(_QWORD *))(*v32 + 56LL))(v32);
                  }
                  if ( v36 == -1 )
                  {
                    v37 = *a1;
                    v38 = *(int *)(*(_QWORD *)*a1 + 4LL);
                    v39 = 4;
                    if ( *(_QWORD *)(v38 + *a1 + 72) )
                      v39 = 0;
                    v40 = (*(_DWORD *)(v38 + v37 + 16) | v39) & 0x16 | 1;
                    *(_DWORD *)(v38 + v37 + 16) = v40;
                    v41 = *(_DWORD *)(v38 + v37 + 20) & v40;
                    if ( v41 )
                    {
                      if ( (v41 & 4) != 0 )
                      {
                        v52 = "ios_base::badbit set";
                      }
                      else
                      {
                        v52 = "ios_base::failbit set";
                        if ( (v41 & 2) == 0 )
                          v52 = "ios_base::eofbit set";
                      }
                      v53 = (__m128i *)std::make_error_code((__int64)v58, 1);
                      sub_1E5DCC2F1B0(pExceptionObject, v52, v53);
                      throw (std::ios_base::failure *)pExceptionObject;
                    }
                  }
                  *((_DWORD *)a1 + 5) = v36;
                }
                if ( *((_DWORD *)a1 + 5) != -1 )
                {
                  v60 = *((_DWORD *)a1 + 5);
                  sub_1E5DCC4F570(a1 + 7, &v60);
                }
                v31 = *((_DWORD *)a1 + 5);
                if ( v31 != 10 )
                {
                  switch ( v31 )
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
      v42 = a1[5];
      if ( v42 )
      {
        a1[5] = v42 - 1;
      }
      else
      {
        v43 = a1[6];
        if ( v43 )
          a1[6] = v43 - 1;
      }
      if ( *((_DWORD *)a1 + 5) != -1 )
        --a1[8];
      EndPtr = nullptr;
      *errno() = 0;
      if ( v5 == 5 )
      {
        v44 = (const char *)(a1 + 10);
        if ( (unsigned __int64)a1[13] > 0xF )
          v44 = *(const char **)v44;
        LODWORD(v45) = strtoul_0(v44, &EndPtr, 10);
        v46 = v45;
        if ( !*errno() )
        {
          a1[16] = v46;
          return 5;
        }
      }
      else if ( v5 == 6 )
      {
        v48 = (const char *)(a1 + 10);
        if ( (unsigned __int64)a1[13] > 0xF )
          v48 = *(const char **)v48;
        LODWORD(v49) = strtol_0(v48, &EndPtr, 10);
        v50 = v49;
        if ( !*errno() )
        {
          a1[15] = v50;
          return 6;
        }
      }
      v51 = a1 + 10;
      if ( (unsigned __int64)a1[13] > 0xF )
        v51 = (_QWORD *)*v51;
      *((double *)a1 + 17) = boost::math::tools::evaluate_polynomial<20,double,double>(v51, &EndPtr);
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
          v8 = (_QWORD *)a1[1];
          if ( *(_QWORD *)v8[7] && (v9 = (int *)v8[10], *v9 > 0) )
          {
            --*v9;
            v10 = (_QWORD *)v8[7];
            v11 = (unsigned __int8 *)(*v10)++;
            v12 = *v11;
          }
          else
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD *))(*v8 + 56LL))(v8);
          }
          if ( v12 == -1 )
          {
            v13 = *a1;
            v14 = *(int *)(*(_QWORD *)*a1 + 4LL);
            v15 = 4;
            if ( *(_QWORD *)(v14 + *a1 + 72) )
              v15 = 0;
            v16 = (*(_DWORD *)(v14 + v13 + 16) | v15) & 0x16 | 1;
            *(_DWORD *)(v14 + v13 + 16) = v16;
            v17 = *(_DWORD *)(v14 + v13 + 20) & v16;
            if ( v17 )
            {
              if ( (v17 & 4) != 0 )
              {
                v54 = "ios_base::badbit set";
              }
              else
              {
                v54 = "ios_base::failbit set";
                if ( (v17 & 2) == 0 )
                  v54 = "ios_base::eofbit set";
              }
              v55 = (__m128i *)std::make_error_code((__int64)v58, 1);
              sub_1E5DCC2F1B0(pExceptionObject, v54, v55);
              throw (std::ios_base::failure *)pExceptionObject;
            }
          }
          *((_DWORD *)a1 + 5) = v12;
        }
        if ( *((_DWORD *)a1 + 5) != -1 )
        {
          v60 = *((_DWORD *)a1 + 5);
          sub_1E5DCC4F570(a1 + 7, &v60);
        }
        v6 = *((_DWORD *)a1 + 5);
        if ( v6 != 10 )
        {
          switch ( v6 )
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
          v6 = *((_DWORD *)a1 + 5);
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
          v6 = *((_DWORD *)a1 + 5);
          goto LABEL_13;
        default:
          v19 = "invalid number; expected digit after '-'";
          goto LABEL_92;
      }
  }
}

