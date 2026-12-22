// RVA 0x4DBD0  EA 0x1E5DCC4DBD0  size 2328
// name sub_1E5DCC4DBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4DBD0(unsigned __int8 **a1)
{
  unsigned __int8 *v2; // rax
  unsigned __int8 *v3; // rax
  __m128i si128; // xmm7
  __m128i v5; // xmm6
  __m128i v6; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  unsigned __int8 *v9; // rax
  int v10; // ecx
  __int64 v11; // rdx
  unsigned __int8 *v12; // rax
  int v13; // eax
  int v14; // eax
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  unsigned __int64 *v19; // rcx
  unsigned int v20; // esi
  char v21; // si
  unsigned int v22; // r15d
  char v23; // r15
  _DWORD *v24; // rdi
  unsigned __int8 *v25; // rax
  int v26; // ecx
  int v27; // edx
  _QWORD *v28; // rdx
  const char *v29; // rax
  _QWORD v31[3]; // [rsp+20h] [rbp-A1h] BYREF
  _DWORD v32[2]; // [rsp+38h] [rbp-89h] BYREF
  _DWORD v33[2]; // [rsp+40h] [rbp-81h] BYREF
  _QWORD v34[2]; // [rsp+48h] [rbp-79h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-69h] BYREF
  _QWORD v36[2]; // [rsp+68h] [rbp-59h] BYREF
  _QWORD v37[2]; // [rsp+78h] [rbp-49h] BYREF
  _QWORD v38[2]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v39[12]; // [rsp+98h] [rbp-29h] BYREF
  char v40; // [rsp+128h] [rbp+67h] BYREF

  a1[12] = nullptr;
  v2 = (unsigned __int8 *)(a1 + 10);
  if ( (unsigned __int64)a1[13] > 0xF )
    v2 = a1[10];
  *v2 = 0;
  v3 = a1[7];
  if ( v3 != a1[8] )
    a1[8] = v3;
  v40 = *((_BYTE *)a1 + 20);
  sub_1E5DCC4F570(a1 + 7, &v40);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D60);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D80);
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D90);
  v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D70);
  v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283DA0);
LABEL_6:
  while ( 2 )
  {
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
        v9 = *a1;
        if ( *a1 == a1[1] )
        {
          v10 = -1;
        }
        else
        {
          v10 = *v9;
          *a1 = v9 + 1;
        }
        *((_DWORD *)a1 + 5) = v10;
      }
      if ( *((_DWORD *)a1 + 5) != -1 )
      {
        v40 = *((_DWORD *)a1 + 5);
        sub_1E5DCC4F570(a1 + 7, &v40);
      }
      LODWORD(v11) = *((_DWORD *)a1 + 5);
      if ( (_DWORD)v11 == 10 )
      {
        ++a1[6];
        a1[5] = nullptr;
      }
      switch ( (int)v11 )
      {
        case -1:
          v29 = "invalid string: missing closing quote";
          goto LABEL_116;
        case 0:
          v29 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
          goto LABEL_116;
        case 1:
          v29 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
          goto LABEL_116;
        case 2:
          v29 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
          goto LABEL_116;
        case 3:
          v29 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
          goto LABEL_116;
        case 4:
          v29 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
          goto LABEL_116;
        case 5:
          v29 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
          goto LABEL_116;
        case 6:
          v29 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
          goto LABEL_116;
        case 7:
          v29 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
          goto LABEL_116;
        case 8:
          v29 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
          goto LABEL_116;
        case 9:
          v29 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
          goto LABEL_116;
        case 10:
          v29 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
          goto LABEL_116;
        case 11:
          v29 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
          goto LABEL_116;
        case 12:
          v29 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
          goto LABEL_116;
        case 13:
          v29 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
          goto LABEL_116;
        case 14:
          v29 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
          goto LABEL_116;
        case 15:
          v29 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
          goto LABEL_116;
        case 16:
          v29 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
          goto LABEL_116;
        case 17:
          v29 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
          goto LABEL_116;
        case 18:
          v29 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
          goto LABEL_116;
        case 19:
          v29 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
          goto LABEL_116;
        case 20:
          v29 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
          goto LABEL_116;
        case 21:
          v29 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
          goto LABEL_116;
        case 22:
          v29 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
          goto LABEL_116;
        case 23:
          v29 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
          goto LABEL_116;
        case 24:
          v29 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
          goto LABEL_116;
        case 25:
          v29 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
          goto LABEL_116;
        case 26:
          v29 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
          goto LABEL_116;
        case 27:
          v29 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
          goto LABEL_116;
        case 28:
          v29 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
          goto LABEL_116;
        case 29:
          v29 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
          goto LABEL_116;
        case 30:
          v29 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
          goto LABEL_116;
        case 31:
          v29 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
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
          sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, *((_BYTE *)a1 + 20));
          continue;
        case 34:
          return 4;
        case 92:
          ++a1[4];
          ++a1[5];
          if ( *((_BYTE *)a1 + 24) )
          {
            *((_BYTE *)a1 + 24) = 0;
LABEL_23:
            v40 = v11;
            sub_1E5DCC4F570(a1 + 7, &v40);
            goto LABEL_24;
          }
          v12 = *a1;
          if ( *a1 == a1[1] )
          {
            v11 = 0xFFFFFFFFLL;
          }
          else
          {
            v11 = *v12;
            *a1 = v12 + 1;
          }
          *((_DWORD *)a1 + 5) = v11;
          if ( (_DWORD)v11 != -1 )
            goto LABEL_23;
LABEL_24:
          v13 = *((_DWORD *)a1 + 5);
          if ( v13 == 10 )
          {
            ++a1[6];
            a1[5] = nullptr;
LABEL_80:
            v29 = "invalid string: forbidden character after backslash";
            goto LABEL_116;
          }
          break;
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
          v33[0] = 128;
          v33[1] = 191;
          sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, *((_BYTE *)a1 + 20));
          v24 = v33;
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
              v25 = *a1;
              if ( *a1 == a1[1] )
              {
                v26 = -1;
              }
              else
              {
                v26 = *v25;
                *a1 = v25 + 1;
              }
              *((_DWORD *)a1 + 5) = v26;
            }
            if ( *((_DWORD *)a1 + 5) != -1 )
            {
              v40 = *((_DWORD *)a1 + 5);
              sub_1E5DCC4F570(a1 + 7, &v40);
            }
            v27 = *((_DWORD *)a1 + 5);
            if ( v27 == 10 )
            {
              ++a1[6];
              a1[5] = nullptr;
            }
            if ( *v24 > v27 || v27 > v24[1] )
              break;
            sub_1E5DCC29E30((unsigned __int64 *)a1 + 10, v27);
            v24 += 2;
            if ( v24 == (_DWORD *)v34 )
              goto LABEL_6;
          }
LABEL_115:
          v29 = "invalid string: ill-formed UTF-8 byte";
          goto LABEL_116;
        case 224:
          *(__m128i *)&v31[1] = v8;
          v34[0] = &v31[1];
          v34[1] = v32;
          v28 = v34;
          goto LABEL_74;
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
          *(__m128i *)&v31[1] = v5;
          v35[0] = &v31[1];
          v35[1] = v32;
          v28 = v35;
          goto LABEL_74;
        case 237:
          *(__m128i *)&v31[1] = v7;
          v36[0] = &v31[1];
          v36[1] = v32;
          v28 = v36;
          goto LABEL_74;
        case 240:
          *(__m128i *)&v31[1] = v6;
          v37[0] = &v31[1];
          v37[1] = v33;
          v28 = v37;
          goto LABEL_73;
        case 241:
        case 242:
        case 243:
          *(__m128i *)&v31[1] = v5;
          v38[0] = &v31[1];
          v38[1] = v33;
          v28 = v38;
          goto LABEL_73;
        case 244:
          *(__m128i *)&v31[1] = si128;
          v39[0] = &v31[1];
          v39[1] = v33;
          v28 = v39;
LABEL_73:
          v32[0] = 128;
          v32[1] = 191;
LABEL_74:
          if ( (unsigned __int8)sub_1E5DCC4ED40(a1, v28, 0x1E5DCC00000uLL) )
            continue;
          return 14;
        default:
          goto LABEL_115;
      }
      break;
    }
    switch ( v13 )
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
        v14 = sub_1E5DCC4EE20(a1, v11, 0x1E5DCC00000uLL);
        v15 = v14;
        if ( v14 == -1 )
          goto LABEL_78;
        if ( (unsigned int)(v14 - 55296) > 0x3FF )
        {
          if ( (unsigned int)(v14 - 56320) <= 0x3FF )
          {
            v29 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
            goto LABEL_116;
          }
LABEL_42:
          v19 = (unsigned __int64 *)(a1 + 10);
          if ( v15 >= 128 )
          {
            v20 = (unsigned int)v15 >> 6;
            if ( v15 > 2047 )
            {
              v22 = (unsigned int)v15 >> 12;
              v21 = v20 & 0x3F | 0x80;
              if ( v15 > 0xFFFF )
              {
                sub_1E5DCC29E30(v19, ((unsigned int)v15 >> 18) | 0xF0);
                v23 = v22 & 0x3F | 0x80;
                v19 = (unsigned __int64 *)(a1 + 10);
              }
              else
              {
                v23 = v22 | 0xE0;
              }
              sub_1E5DCC29E30(v19, v23);
              v19 = (unsigned __int64 *)(a1 + 10);
            }
            else
            {
              v21 = v20 | 0xC0;
            }
            sub_1E5DCC29E30(v19, v21);
            LOBYTE(v15) = v15 & 0x3F | 0x80;
            v19 = (unsigned __int64 *)(a1 + 10);
          }
          sub_1E5DCC29E30(v19, v15);
          continue;
        }
        if ( (unsigned int)sub_1E5DCC4ECD0(a1) == 92 && (unsigned int)sub_1E5DCC4ECD0(a1) == 117 )
        {
          v18 = sub_1E5DCC4EE20(a1, v16, v17);
          if ( v18 == -1 )
          {
LABEL_78:
            v29 = "invalid string: '\\u' must be followed by 4 hex digits";
            goto LABEL_116;
          }
          if ( (unsigned int)(v18 - 56320) > 0x3FF )
            goto LABEL_76;
          v15 = v18 + (v15 << 10) - 56613888;
          goto LABEL_42;
        }
LABEL_76:
        v29 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
LABEL_116:
        a1[14] = (unsigned __int8 *)v29;
        return 14;
      default:
        goto LABEL_80;
    }
  }
}

