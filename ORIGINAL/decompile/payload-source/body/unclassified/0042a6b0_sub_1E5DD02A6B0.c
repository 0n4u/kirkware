// RVA 0x42a6b0  size 1523 B  kind function
// class -
// symbol sub_1E5DD02A6B0  category unclassified
// body is Hex-Rays output, unmodified: 0042a6b0.c
// RVA 0x42A6B0  EA 0x1E5DD02A6B0  size 1523
// name sub_1E5DD02A6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02A6B0(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v6; // rsi
  int *v11; // r15
  unsigned int v12; // ebx
  int v13; // ecx
  unsigned int v14; // esi
  int v15; // eax
  unsigned __int8 v16; // al
  char *j; // rbx
  __int64 result; // rax
  char v19; // al
  char v20; // al
  char v21; // cl
  char v22; // al
  char v23; // al
  unsigned __int8 v24; // al
  unsigned __int8 *i; // rbx
  unsigned __int8 v26; // al
  unsigned __int8 v27; // al
  unsigned int v28; // r9d
  __int64 v29; // rbx
  unsigned int v30; // ecx
  __int64 v31; // r9
  unsigned __int8 v32; // al
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rbx
  __int64 v36; // rax
  _QWORD v37[7]; // [rsp+30h] [rbp-38h] BYREF

  v6 = (_QWORD *)a6;
  *(_QWORD *)a6 = 0;
  if ( *a2 != 10 && *a2 != 13 )
  {
    v11 = (int *)(a1 + 316);
    v12 = 4;
    v13 = *(_DWORD *)(a1 + 316);
    v14 = 1;
    *v11 = v13 + 1;
    if ( v13 )
      goto LABEL_73;
    *(_BYTE *)(a1 + 337) = 0;
    v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL) + 148LL);
    if ( (v15 & 3) == 0 )
    {
      if ( (v15 & 0x40000) != 0 )
      {
        v24 = *a2;
        for ( i = a2; v24; v24 = *++i )
        {
          if ( v24 != 32 && v24 != 9 )
            break;
        }
        if ( !(unsigned int)sub_1E5DD16BE50(i, "RTSP/", 5) )
        {
          if ( (unsigned __int8)(i[5] - 48) <= 9u && i[6] == 46 && (unsigned __int8)(i[7] - 48) <= 9u )
          {
            v26 = i[8];
            if ( (v26 == 32 || v26 == 9)
              && (unsigned __int8)(i[9] - 48) <= 9u
              && (unsigned __int8)(i[10] - 48) <= 9u
              && (unsigned __int8)(i[11] - 48) <= 9u )
            {
              *(_DWORD *)(a1 + 328) = (char)i[11] + 2 * (5 * ((char)i[10] + 10 * (char)i[9]) - 2664);
              v27 = i[12];
              if ( v27 == 32 || v27 == 9 || (unsigned __int8)(v27 - 10) <= 3u )
              {
                *(_BYTE *)(a1 + 337) = 11;
                goto LABEL_51;
              }
            }
          }
          return 8;
        }
      }
LABEL_75:
      *(_BYTE *)(a1 + 473) = 0;
      return 8;
    }
    v16 = *a2;
    for ( j = (char *)a2; v16; v16 = *++j )
    {
      if ( v16 != 32 && v16 != 9 )
        break;
    }
    if ( !(unsigned int)sub_1E5DD16BE50(j, "HTTP/", 5) )
    {
      if ( j[5] == 49 )
      {
        if ( j[6] != 46
          || (v21 = j[7], (unsigned __int8)(v21 - 48) > 1u)
          || (v22 = j[8], v22 != 32) && v22 != 9
          || (*(_BYTE *)(a1 + 337) = v21 - 38, (unsigned __int8)(j[9] - 48) > 9u)
          || (unsigned __int8)(j[10] - 48) > 9u
          || (unsigned __int8)(j[11] - 48) > 9u
          || (*(_DWORD *)(a1 + 328) = j[11] + 2 * (5 * (j[10] + 10 * j[9]) - 2664), v23 = j[12], v23 != 32)
          && v23 != 9
          && (unsigned __int8)(v23 - 10) > 3u )
        {
          sub_1E5DCFE90A0(a1, "Unsupported HTTP/1 subversion in response");
          return 1;
        }
      }
      else
      {
        if ( (unsigned int)(j[5] - 50) >= 2 )
        {
          sub_1E5DCFE90A0(a1, "Unsupported HTTP version in response");
          return 1;
        }
        v19 = j[6];
        if ( v19 != 32 && v19 != 9 )
          goto LABEL_20;
        *(_BYTE *)(a1 + 337) = 10 * (j[5] - 48);
        if ( (unsigned __int8)(j[7] - 48) > 9u )
          goto LABEL_20;
        if ( (unsigned __int8)(j[8] - 48) > 9u )
          goto LABEL_20;
        if ( (unsigned __int8)(j[9] - 48) > 9u )
          goto LABEL_20;
        *(_DWORD *)(a1 + 328) = j[9] + 2 * (5 * (j[8] + 10 * j[7]) - 2664);
        v20 = j[10];
        if ( v20 != 32 && (unsigned __int8)(v20 - 9) > 4u )
          goto LABEL_20;
      }
LABEL_51:
      v28 = *(unsigned __int8 *)(a1 + 337);
      v29 = *(_QWORD *)(a1 + 24);
      if ( v28 != 10 && *(_BYTE *)(a1 + 337) != 11 )
      {
        sub_1E5DCFE90A0(a1, "Unsupported HTTP version (%u.%d) in response", v28 / 0xA, v28 % 0xA);
        return v14;
      }
      v30 = *(unsigned __int8 *)(a1 + 336);
      if ( (_BYTE)v30 )
      {
        v31 = v28 / 0xA;
        if ( (_DWORD)v31 != v30 / 0xA )
        {
          v14 = 8;
          sub_1E5DCFE90A0(a1, "Version mismatch (from HTTP/%u to HTTP/%u)", v30 / 0xA, v31);
          return v14;
        }
      }
      *(_DWORD *)(a1 + 4984) = *(_DWORD *)(a1 + 328);
      *(_DWORD *)(a1 + 4992) = *(unsigned __int8 *)(a1 + 337);
      *(_BYTE *)(v29 + 2016) = *(_BYTE *)(a1 + 337);
      v32 = *(_BYTE *)(a1 + 4945);
      if ( !v32 || v32 > *(_BYTE *)(a1 + 337) )
        *(_BYTE *)(a1 + 4945) = *(_BYTE *)(a1 + 337);
      if ( *(_QWORD *)(a1 + 4392) && !*(_BYTE *)(a1 + 4946) && *(_DWORD *)(a1 + 328) == 416 )
        *(_BYTE *)(a1 + 483) = 1;
      if ( *(_BYTE *)(a1 + 337) == 10 )
      {
        sub_1E5DCFE9190(a1, "HTTP 1.0, assume close after body");
        sub_1E5DD004D60(v29, 1);
      }
      v33 = *(_DWORD *)(a1 + 328);
      *(_BYTE *)(a1 + 484) = (unsigned int)(v33 - 100) <= 0x63;
      v34 = v33 - 204;
      if ( v34 )
      {
        if ( v34 != 100 )
        {
LABEL_72:
          v12 = 12;
          v11 = (int *)(a1 + 316);
LABEL_73:
          if ( sub_1E5DD16BB50(a2, 0) )
          {
            sub_1E5DCFE90A0(a1, "Nul byte in header");
            return 8;
          }
          else if ( *v11 < 2 || (*a2 == 32 || *a2 == 9) && *v11 > 2 || sub_1E5DD16BB50(a2, 58) )
          {
            result = sub_1E5DD028B20(a1, (__int64)a2, a3);
            if ( !(_DWORD)result )
            {
              sub_1E5DCFE8FC0(a1, 1u, (__int64)a2, a3);
              if ( (unsigned int)(*(_DWORD *)(a1 + 328) - 100) < 0x64 )
                v12 |= 0x20u;
              result = sub_1E5DCFE71B0(a1, v12, (__int64)a2, a3);
              if ( !(_DWORD)result )
                return sub_1E5DD027A40((_DWORD *)a1, a3, 0);
            }
          }
          else
          {
            sub_1E5DCFE90A0(a1, "Header without colon");
            return 8;
          }
          return result;
        }
        if ( *(_BYTE *)(a1 + 2614) )
          *(_BYTE *)(a1 + 5212) = 1;
      }
      *(_QWORD *)(a1 + 256) = 0;
      *(_QWORD *)(a1 + 264) = 0;
      *(_BYTE *)(a1 + 484) = 1;
      goto LABEL_72;
    }
LABEL_20:
    if ( (unsigned int)sub_1E5DD0286D0(a1, a2, a3) == 1 )
    {
      *(_DWORD *)(a1 + 328) = 200;
      *(_BYTE *)(a1 + 337) = 10;
      goto LABEL_51;
    }
    goto LABEL_75;
  }
  sub_1E5DCFE85A0(v37, a3 + 1);
  result = sub_1E5DCFE8560((__int64)v37, (__int64)a2, a3);
  if ( !(_DWORD)result )
  {
    sub_1E5DCFE85C0((_QWORD *)(a1 + 3168));
    v35 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v37);
    v36 = sub_1E5DCC0EAB0((__int64)v37);
    LODWORD(v35) = sub_1E5DD0298E0(a1, v36, v35, a4, a5, &a6);
    *v6 += a6;
    sub_1E5DCFE8570((__int64)v37);
    return (unsigned int)v35;
  }
  return result;
}

