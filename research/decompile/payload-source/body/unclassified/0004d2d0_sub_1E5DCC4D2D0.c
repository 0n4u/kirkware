// RVA 0x4d2d0  size 1800 B  kind function
// class -
// symbol sub_1E5DCC4D2D0  category unclassified
// body is Hex-Rays output, unmodified: 0004d2d0.c
// RVA 0x4D2D0  EA 0x1E5DCC4D2D0  size 1800
// name sub_1E5DCC4D2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4D2D0(unsigned __int8 **a1)
{
  void **v2; // rdi
  _BYTE *v3; // rax
  unsigned __int8 *v4; // rax
  int v5; // r15d
  int v6; // edx
  int v7; // r8d
  _QWORD *v8; // rsi
  unsigned __int8 *v9; // rax
  const char *v10; // rax
  int v12; // eax
  unsigned __int8 *v13; // rax
  int v14; // ecx
  _QWORD *v15; // rdi
  _QWORD *v16; // rsi
  unsigned __int8 *v17; // rax
  int v18; // ecx
  int v19; // edx
  unsigned __int8 *v20; // rax
  int v21; // ecx
  _QWORD *v22; // rsi
  unsigned __int8 *v23; // rax
  int v24; // ecx
  int v25; // edx
  unsigned __int8 *v26; // rax
  int v27; // ecx
  unsigned __int8 *v28; // rax
  unsigned __int8 *v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rdi
  _QWORD *v32; // rcx
  __int64 v33; // rdi
  _QWORD *v34; // rcx
  char v35; // [rsp+60h] [rbp+8h] BYREF
  __int64 v36; // [rsp+68h] [rbp+10h] BYREF

  v2 = (void **)(a1 + 10);
  a1[12] = nullptr;
  v3 = a1 + 10;
  if ( (unsigned __int64)a1[13] > 0xF )
    v3 = *v2;
  *v3 = 0;
  v4 = a1[7];
  if ( v4 != a1[8] )
    a1[8] = v4;
  v35 = *((_BYTE *)a1 + 20);
  sub_1E5DCC4F570(a1 + 7, &v35);
  v5 = 5;
  v6 = *((_DWORD *)a1 + 5);
  v7 = v6;
  switch ( v6 )
  {
    case '-':
      sub_1E5DCC29E30(v2, v6);
      v7 = *((_DWORD *)a1 + 5);
      goto LABEL_7;
    case '0':
LABEL_23:
      sub_1E5DCC29E30(v2, v6);
      v12 = sub_1E5DCC4ECD0(a1);
      if ( v12 == 46 )
      {
LABEL_35:
        sub_1E5DCC29E30(v2, *((_BYTE *)a1 + 144));
        v5 = 7;
        ++a1[4];
        v15 = a1 + 5;
        ++a1[5];
        if ( *((_BYTE *)a1 + 24) )
        {
          *((_BYTE *)a1 + 24) = 0;
          v16 = a1 + 5;
        }
        else
        {
          v17 = *a1;
          if ( *a1 == a1[1] )
          {
            v18 = -1;
          }
          else
          {
            v18 = *v17;
            *a1 = v17 + 1;
          }
          *((_DWORD *)a1 + 5) = v18;
          v16 = a1 + 5;
        }
        if ( *((_DWORD *)a1 + 5) != -1 )
        {
          v35 = *((_DWORD *)a1 + 5);
          sub_1E5DCC4F570(a1 + 7, &v35);
          v15 = v16;
        }
        v19 = *((_DWORD *)a1 + 5);
        if ( v19 != 10 )
        {
          switch ( v19 )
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
              while ( 2 )
              {
                sub_1E5DCC29E30((void **)a1 + 10, v19);
                ++a1[4];
                ++*v15;
                if ( *((_BYTE *)a1 + 24) )
                {
                  *((_BYTE *)a1 + 24) = 0;
                }
                else
                {
                  v20 = *a1;
                  if ( *a1 == a1[1] )
                  {
                    v21 = -1;
                  }
                  else
                  {
                    v21 = *v20;
                    *a1 = v20 + 1;
                  }
                  *((_DWORD *)a1 + 5) = v21;
                }
                if ( *((_DWORD *)a1 + 5) != -1 )
                {
                  v35 = *((_DWORD *)a1 + 5);
                  sub_1E5DCC4F570(a1 + 7, &v35);
                }
                v19 = *((_DWORD *)a1 + 5);
                if ( v19 != 10 )
                {
                  switch ( v19 )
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
                    case 'E':
                    case 'e':
                      goto LABEL_58;
                    default:
                      goto LABEL_86;
                  }
                }
                break;
              }
LABEL_57:
              *v15 = 0;
              goto LABEL_85;
            default:
              goto LABEL_45;
          }
        }
        ++a1[6];
        *v15 = 0;
LABEL_45:
        v10 = "invalid number; expected digit after '.'";
        goto LABEL_21;
      }
      if ( ((v12 - 69) & 0xFFFFFFDF) == 0 )
      {
LABEL_59:
        sub_1E5DCC29E30(v2, *((_BYTE *)a1 + 20));
        v5 = 7;
        ++a1[4];
        v15 = a1 + 5;
        ++a1[5];
        if ( *((_BYTE *)a1 + 24) )
        {
          *((_BYTE *)a1 + 24) = 0;
          v22 = a1 + 5;
        }
        else
        {
          v23 = *a1;
          if ( *a1 == a1[1] )
          {
            v24 = -1;
          }
          else
          {
            v24 = *v23;
            *a1 = v23 + 1;
          }
          *((_DWORD *)a1 + 5) = v24;
          v22 = a1 + 5;
        }
        if ( *((_DWORD *)a1 + 5) != -1 )
        {
          v35 = *((_DWORD *)a1 + 5);
          sub_1E5DCC4F570(a1 + 7, &v35);
          v15 = v22;
        }
        v25 = *((_DWORD *)a1 + 5);
        if ( v25 == 10 )
        {
          ++a1[6];
          *v15 = 0;
LABEL_69:
          v10 = "invalid number; expected '+', '-', or digit after exponent";
LABEL_21:
          a1[14] = (unsigned __int8 *)v10;
          return 14;
        }
        switch ( v25 )
        {
          case '+':
          case '-':
            sub_1E5DCC29E30((void **)a1 + 10, v25);
            switch ( (unsigned int)sub_1E5DCC4ECD0(a1) )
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
                v25 = *((_DWORD *)a1 + 5);
                v15 = a1 + 5;
                goto LABEL_73;
              default:
                v10 = "invalid number; expected digit after exponent sign";
                goto LABEL_21;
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
LABEL_73:
            while ( 2 )
            {
              sub_1E5DCC29E30((void **)a1 + 10, v25);
              ++a1[4];
              ++*v15;
              if ( *((_BYTE *)a1 + 24) )
              {
                *((_BYTE *)a1 + 24) = 0;
              }
              else
              {
                v26 = *a1;
                if ( *a1 == a1[1] )
                {
                  v27 = -1;
                }
                else
                {
                  v27 = *v26;
                  *a1 = v26 + 1;
                }
                *((_DWORD *)a1 + 5) = v27;
              }
              if ( *((_DWORD *)a1 + 5) != -1 )
              {
                v35 = *((_DWORD *)a1 + 5);
                sub_1E5DCC4F570(a1 + 7, &v35);
              }
              v25 = *((_DWORD *)a1 + 5);
              if ( v25 == 10 )
                goto LABEL_57;
              switch ( v25 )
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
                  goto LABEL_86;
              }
            }
          default:
            goto LABEL_69;
        }
      }
LABEL_86:
      *((_BYTE *)a1 + 24) = 1;
      --a1[4];
      v28 = a1[5];
      if ( v28 )
      {
        a1[5] = v28 - 1;
      }
      else
      {
        v29 = a1[6];
        if ( v29 )
          a1[6] = v29 - 1;
      }
      if ( *((_DWORD *)a1 + 5) != -1 )
        --a1[8];
      v36 = 0;
      *(_DWORD *)sub_1E5DD0C5C70() = 0;
      if ( v5 == 5 )
      {
        v30 = a1 + 10;
        if ( (unsigned __int64)a1[13] > 0xF )
          v30 = (_QWORD *)*v30;
        v31 = sub_1E5DD0C6CB4(v30, &v36, 10);
        if ( !*(_DWORD *)sub_1E5DD0C5C70() )
        {
          a1[16] = (unsigned __int8 *)v31;
          return 5;
        }
      }
      else if ( v5 == 6 )
      {
        v32 = a1 + 10;
        if ( (unsigned __int64)a1[13] > 0xF )
          v32 = (_QWORD *)*v32;
        v33 = sub_1E5DD0C6B4C(v32, &v36, 10);
        if ( !*(_DWORD *)sub_1E5DD0C5C70() )
        {
          a1[15] = (unsigned __int8 *)v33;
          return 6;
        }
      }
      v34 = a1 + 10;
      if ( (unsigned __int64)a1[13] > 0xF )
        v34 = (_QWORD *)*v34;
      *((double *)a1 + 17) = sub_1E5DD0CAFD4(v34, &v36);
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
      v8 = a1 + 5;
LABEL_10:
      while ( 2 )
      {
        sub_1E5DCC29E30(v2, v6);
        ++a1[4];
        ++*v8;
        if ( *((_BYTE *)a1 + 24) )
        {
          *((_BYTE *)a1 + 24) = 0;
        }
        else
        {
          v13 = *a1;
          if ( *a1 == a1[1] )
          {
            v14 = -1;
          }
          else
          {
            v14 = *v13;
            *a1 = v13 + 1;
          }
          *((_DWORD *)a1 + 5) = v14;
        }
        if ( *((_DWORD *)a1 + 5) != -1 )
        {
          v35 = *((_DWORD *)a1 + 5);
          sub_1E5DCC4F570(a1 + 7, &v35);
        }
        v6 = *((_DWORD *)a1 + 5);
        if ( v6 != 10 )
        {
          switch ( v6 )
          {
            case '.':
              v2 = (void **)(a1 + 10);
              goto LABEL_35;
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
LABEL_58:
              v2 = (void **)(a1 + 10);
              goto LABEL_59;
            default:
              goto LABEL_86;
          }
        }
        break;
      }
      *v8 = 0;
LABEL_85:
      ++a1[6];
      goto LABEL_86;
    default:
LABEL_7:
      v5 = 6;
      ++a1[4];
      v8 = a1 + 5;
      ++a1[5];
      if ( *((_BYTE *)a1 + 24) )
      {
        *((_BYTE *)a1 + 24) = 0;
      }
      else
      {
        v9 = *a1;
        if ( *a1 == a1[1] )
        {
          v7 = -1;
        }
        else
        {
          v7 = *v9;
          *a1 = v9 + 1;
        }
        *((_DWORD *)a1 + 5) = v7;
      }
      if ( v7 != -1 )
      {
        v35 = v7;
        sub_1E5DCC4F570(a1 + 7, &v35);
      }
      v6 = *((_DWORD *)a1 + 5);
      if ( v6 != 10 )
      {
        switch ( v6 )
        {
          case '0':
            goto LABEL_23;
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '8':
          case '9':
            goto LABEL_10;
          default:
            goto LABEL_20;
        }
      }
      ++a1[6];
      *v8 = 0;
LABEL_20:
      v10 = "invalid number; expected digit after '-'";
      goto LABEL_21;
  }
}

