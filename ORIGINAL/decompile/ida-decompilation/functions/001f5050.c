// RVA 0x1F5050  EA 0x1E5DCDF5050  size 2608
// name sub_1E5DCDF5050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF5050(__int64 *a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rax
  __m128i si128; // xmm7
  __m128i v5; // xmm6
  __m128i v6; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  _QWORD *v9; // rcx
  int *v10; // rdx
  _QWORD *v11; // rcx
  unsigned __int8 *v12; // rdx
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // edx
  int v20; // eax
  int v21; // edi
  int v22; // eax
  unsigned int v23; // esi
  char v24; // si
  unsigned int v25; // r15d
  unsigned __int64 *v26; // rcx
  char v27; // r15
  _DWORD *v28; // rdi
  _QWORD *v29; // rcx
  int *v30; // rdx
  _QWORD *v31; // rcx
  unsigned __int8 *v32; // rdx
  int v33; // r8d
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // edx
  _QWORD *v40; // rdx
  const char *v41; // rax
  const char *v43; // rbx
  __m128i *v44; // rax
  const char *v45; // rbx
  __m128i *v46; // rax
  _QWORD v47[3]; // [rsp+20h] [rbp-B1h] BYREF
  int v48; // [rsp+38h] [rbp-99h] BYREF
  int v49; // [rsp+3Ch] [rbp-95h]
  _BYTE v50[16]; // [rsp+40h] [rbp-91h] BYREF
  _DWORD v51[2]; // [rsp+50h] [rbp-81h] BYREF
  _QWORD v52[2]; // [rsp+58h] [rbp-79h] BYREF
  _QWORD v53[2]; // [rsp+68h] [rbp-69h] BYREF
  _QWORD v54[2]; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v55[2]; // [rsp+88h] [rbp-49h] BYREF
  _QWORD v56[2]; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v57[12]; // [rsp+A8h] [rbp-29h] BYREF
  char v58; // [rsp+138h] [rbp+67h] BYREF

  a1[12] = 0;
  v2 = a1 + 10;
  if ( (unsigned __int64)a1[13] > 0xF )
    v2 = (_BYTE *)a1[10];
  *v2 = 0;
  v3 = a1[7];
  if ( v3 != a1[8] )
    a1[8] = v3;
  v58 = *((_BYTE *)a1 + 20);
  sub_1E5DCC4F570(a1 + 7, &v58);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D60);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D80);
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D90);
  v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D70);
  v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283DA0);
LABEL_6:
  while ( 2 )
  {
    ++a1[4];
    ++a1[5];
    if ( *((_BYTE *)a1 + 24) )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
    else
    {
      v9 = (_QWORD *)a1[1];
      if ( *(_QWORD *)v9[7] && (v10 = (int *)v9[10], *v10 > 0) )
      {
        --*v10;
        v11 = (_QWORD *)v9[7];
        v12 = (unsigned __int8 *)(*v11)++;
        v13 = *v12;
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD *))(*v9 + 56LL))(v9);
      }
      if ( v13 == -1 )
      {
        v14 = *a1;
        v15 = *(int *)(*(_QWORD *)*a1 + 4LL);
        v16 = 4;
        if ( *(_QWORD *)(v15 + *a1 + 72) )
          v16 = 0;
        v17 = (*(_DWORD *)(v15 + v14 + 16) | v16) & 0x16 | 1;
        *(_DWORD *)(v15 + v14 + 16) = v17;
        v18 = *(_DWORD *)(v15 + v14 + 20) & v17;
        if ( v18 )
        {
          if ( (v18 & 4) != 0 )
          {
            v45 = "ios_base::badbit set";
          }
          else
          {
            v45 = "ios_base::failbit set";
            if ( (v18 & 2) == 0 )
              v45 = "ios_base::eofbit set";
          }
          v46 = (__m128i *)sub_1E5DCC2E9D0((__int64)v52, 1);
          sub_1E5DCC2F1B0(&v47[1], (__int64)v45, v46);
          sub_1E5DD0BE040(&v47[1], &_TI5_AVfailure_ios_base_std__);
          __debugbreak();
        }
      }
      *((_DWORD *)a1 + 5) = v13;
    }
    if ( *((_DWORD *)a1 + 5) != -1 )
    {
      v58 = *((_DWORD *)a1 + 5);
      sub_1E5DCC4F570(a1 + 7, &v58);
    }
    v19 = *((_DWORD *)a1 + 5);
    if ( v19 == 10 )
    {
      ++a1[6];
      a1[5] = 0;
    }
    switch ( v19 )
    {
      case -1:
        v41 = "invalid string: missing closing quote";
        goto LABEL_116;
      case 0:
        v41 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
        goto LABEL_116;
      case 1:
        v41 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
        goto LABEL_116;
      case 2:
        v41 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
        goto LABEL_116;
      case 3:
        v41 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
        goto LABEL_116;
      case 4:
        v41 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
        goto LABEL_116;
      case 5:
        v41 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
        goto LABEL_116;
      case 6:
        v41 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
        goto LABEL_116;
      case 7:
        v41 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
        goto LABEL_116;
      case 8:
        v41 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
        goto LABEL_116;
      case 9:
        v41 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
        goto LABEL_116;
      case 10:
        v41 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
        goto LABEL_116;
      case 11:
        v41 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
        goto LABEL_116;
      case 12:
        v41 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
        goto LABEL_116;
      case 13:
        v41 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
        goto LABEL_116;
      case 14:
        v41 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
        goto LABEL_116;
      case 15:
        v41 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
        goto LABEL_116;
      case 16:
        v41 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
        goto LABEL_116;
      case 17:
        v41 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
        goto LABEL_116;
      case 18:
        v41 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
        goto LABEL_116;
      case 19:
        v41 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
        goto LABEL_116;
      case 20:
        v41 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
        goto LABEL_116;
      case 21:
        v41 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
        goto LABEL_116;
      case 22:
        v41 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
        goto LABEL_116;
      case 23:
        v41 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
        goto LABEL_116;
      case 24:
        v41 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
        goto LABEL_116;
      case 25:
        v41 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
        goto LABEL_116;
      case 26:
        v41 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
        goto LABEL_116;
      case 27:
        v41 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
        goto LABEL_116;
      case 28:
        v41 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
        goto LABEL_116;
      case 29:
        v41 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
        goto LABEL_116;
      case 30:
        v41 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
        goto LABEL_116;
      case 31:
        v41 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
        goto LABEL_116;
      case 32:
      case 33:
      case 35:
      case 36:
      case 37:
      case 38:
      case 39:
      case 40:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
      case 80:
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
      case 90:
      case 91:
      case 93:
      case 94:
      case 95:
      case 96:
      case 97:
      case 98:
      case 99:
      case 100:
      case 101:
      case 102:
      case 103:
      case 104:
      case 105:
      case 106:
      case 107:
      case 108:
      case 109:
      case 110:
      case 111:
      case 112:
      case 113:
      case 114:
      case 115:
      case 116:
      case 117:
      case 118:
      case 119:
      case 120:
      case 121:
      case 122:
      case 123:
      case 124:
      case 125:
      case 126:
      case 127:
        sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, v19);
        continue;
      case 34:
        return 4;
      case 92:
        switch ( (unsigned int)sub_1E5DCDF5B40(a1) )
        {
          case '"':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 34);
            continue;
          case '/':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 47);
            continue;
          case '\\':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 92);
            continue;
          case 'b':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 8);
            continue;
          case 'f':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 12);
            continue;
          case 'n':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 10);
            continue;
          case 'r':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 13);
            continue;
          case 't':
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, 9);
            continue;
          case 'u':
            v20 = sub_1E5DCDF5DF0(a1);
            v21 = v20;
            if ( v20 == -1 )
              goto LABEL_79;
            if ( (unsigned int)(v20 - 55296) > 0x3FF )
            {
              if ( (unsigned int)(v20 - 56320) <= 0x3FF )
              {
                v41 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
                goto LABEL_116;
              }
LABEL_39:
              if ( v21 >= 128 )
              {
                v23 = (unsigned int)v21 >> 6;
                if ( v21 > 2047 )
                {
                  v25 = (unsigned int)v21 >> 12;
                  v24 = v23 & 0x3F | 0x80;
                  v26 = (unsigned __int64 *)(a1 + 10);
                  if ( v21 > 0xFFFF )
                  {
                    sub_1E5DCC29E30(v26, ((unsigned int)v21 >> 18) | 0xF0);
                    v27 = v25 & 0x3F | 0x80;
                    v26 = (unsigned __int64 *)(a1 + 10);
                  }
                  else
                  {
                    v27 = v25 | 0xE0;
                  }
                  sub_1E5DCC29E30(v26, v27);
                }
                else
                {
                  v24 = v23 | 0xC0;
                }
                sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, v24);
                LOBYTE(v21) = v21 & 0x3F | 0x80;
              }
              sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, v21);
              continue;
            }
            if ( (unsigned int)sub_1E5DCDF5B40(a1) == 92 && (unsigned int)sub_1E5DCDF5B40(a1) == 117 )
            {
              v22 = sub_1E5DCDF5DF0(a1);
              if ( v22 == -1 )
              {
LABEL_79:
                v41 = "invalid string: '\\u' must be followed by 4 hex digits";
                goto LABEL_116;
              }
              if ( (unsigned int)(v22 - 56320) > 0x3FF )
                goto LABEL_77;
              v21 = v22 + (v21 << 10) - 56613888;
              goto LABEL_39;
            }
LABEL_77:
            v41 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
LABEL_116:
            a1[14] = (__int64)v41;
            return 14;
          default:
            v41 = "invalid string: forbidden character after backslash";
            goto LABEL_116;
        }
      case 194:
      case 195:
      case 196:
      case 197:
      case 198:
      case 199:
      case 200:
      case 201:
      case 202:
      case 203:
      case 204:
      case 205:
      case 206:
      case 207:
      case 208:
      case 209:
      case 210:
      case 211:
      case 212:
      case 213:
      case 214:
      case 215:
      case 216:
      case 217:
      case 218:
      case 219:
      case 220:
      case 221:
      case 222:
      case 223:
        v51[0] = 128;
        v51[1] = 191;
        sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, v19);
        v28 = v51;
        while ( 1 )
        {
          ++a1[4];
          ++a1[5];
          if ( *((_BYTE *)a1 + 24) )
          {
            *((_BYTE *)a1 + 24) = 0;
          }
          else
          {
            v29 = (_QWORD *)a1[1];
            if ( *(_QWORD *)v29[7] && (v30 = (int *)v29[10], *v30 > 0) )
            {
              --*v30;
              v31 = (_QWORD *)v29[7];
              v32 = (unsigned __int8 *)(*v31)++;
              v33 = *v32;
            }
            else
            {
              v33 = (*(__int64 (__fastcall **)(_QWORD *))(*v29 + 56LL))(v29);
            }
            if ( v33 == -1 )
            {
              v34 = *a1;
              v35 = *(int *)(*(_QWORD *)*a1 + 4LL);
              v36 = 4;
              if ( *(_QWORD *)(v35 + *a1 + 72) )
                v36 = 0;
              v37 = (*(_DWORD *)(v35 + v34 + 16) | v36) & 0x16 | 1;
              *(_DWORD *)(v35 + v34 + 16) = v37;
              v38 = *(_DWORD *)(v35 + v34 + 20) & v37;
              if ( v38 )
              {
                if ( (v38 & 4) != 0 )
                {
                  v43 = "ios_base::badbit set";
                }
                else
                {
                  v43 = "ios_base::failbit set";
                  if ( (v38 & 2) == 0 )
                    v43 = "ios_base::eofbit set";
                }
                v44 = (__m128i *)sub_1E5DCC2E9D0((__int64)v52, 1);
                sub_1E5DCC2F1B0(&v47[1], (__int64)v43, v44);
                sub_1E5DD0BE040(&v47[1], &_TI5_AVfailure_ios_base_std__);
                __debugbreak();
              }
            }
            *((_DWORD *)a1 + 5) = v33;
          }
          if ( *((_DWORD *)a1 + 5) != -1 )
          {
            v58 = *((_DWORD *)a1 + 5);
            sub_1E5DCC4F570(a1 + 7, &v58);
          }
          v39 = *((_DWORD *)a1 + 5);
          if ( v39 == 10 )
          {
            ++a1[6];
            a1[5] = 0;
          }
          if ( *v28 > v39 || v39 > v28[1] )
            break;
          sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, v39);
          v28 += 2;
          if ( v28 == (_DWORD *)v52 )
            goto LABEL_6;
        }
LABEL_115:
        v41 = "invalid string: ill-formed UTF-8 byte";
        goto LABEL_116;
      case 224:
        *(__m128i *)&v47[1] = v8;
        v53[0] = &v47[1];
        v53[1] = &v48;
        v40 = v53;
        goto LABEL_70;
      case 225:
      case 226:
      case 227:
      case 228:
      case 229:
      case 230:
      case 231:
      case 232:
      case 233:
      case 234:
      case 235:
      case 236:
      case 238:
      case 239:
        *(__m128i *)&v47[1] = v5;
        v54[0] = &v47[1];
        v54[1] = &v48;
        v40 = v54;
        goto LABEL_70;
      case 237:
        *(__m128i *)&v47[1] = v7;
        v55[0] = &v47[1];
        v55[1] = &v48;
        v40 = v55;
        goto LABEL_70;
      case 240:
        *(__m128i *)&v47[1] = v6;
        v48 = 128;
        v49 = 191;
        v56[0] = &v47[1];
        v56[1] = v50;
        v40 = v56;
        goto LABEL_70;
      case 241:
      case 242:
      case 243:
        *(__m128i *)&v47[1] = v5;
        v48 = 128;
        v49 = 191;
        v57[0] = &v47[1];
        v57[1] = v50;
        v40 = v57;
        goto LABEL_70;
      case 244:
        *(__m128i *)&v47[1] = si128;
        v48 = 128;
        v49 = 191;
        v52[0] = &v47[1];
        v52[1] = v50;
        v40 = v52;
LABEL_70:
        if ( !(unsigned __int8)sub_1E5DCDF5C60(a1, v40) )
          return 14;
        continue;
      default:
        goto LABEL_115;
    }
  }
}

