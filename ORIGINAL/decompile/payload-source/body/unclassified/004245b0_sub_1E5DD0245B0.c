// RVA 0x4245b0  size 3292 B  kind function
// class -
// symbol sub_1E5DD0245B0  category unclassified
// body is Hex-Rays output, unmodified: 004245b0.c
// RVA 0x4245B0  EA 0x1E5DD0245B0  size 3292
// name sub_1E5DD0245B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0245B0(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  int v3; // r14d
  __int64 v4; // rbp
  __int64 result; // rax
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // esi
  __int64 v13; // rbx
  __int64 v14; // rax
  const char *v15; // r8
  int v16; // ecx
  int v17; // r9d
  unsigned __int8 v18; // dl
  int v19; // eax
  __int64 v20; // r9
  unsigned __int8 v21; // cl
  char *v22; // rbx
  char v23; // al
  char v24; // cl
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  _BYTE *v29; // rax
  void *v30; // rbx
  __int64 v31; // rax
  char v32; // cl
  _BYTE *i; // rax
  const void *j; // r8
  _BYTE *v35; // rax
  __int64 v36; // rax
  __int64 v37; // r9
  __int64 v38; // rcx
  int v39; // ecx
  __int64 v40; // r9
  char v41; // bl
  unsigned int v42; // eax
  __int64 v43; // rsi
  int v44; // ecx
  int v45; // ebx
  __int64 v46; // rbx
  __int64 v47; // rax
  const char *v48; // r8
  __int64 v49; // rbx
  __int64 v50; // rbx
  __int64 v51; // rbx
  __int64 v52; // rax
  const char *v53; // r8
  __int64 v54; // rsi
  __int64 v55; // rax
  const char *v56; // r8
  _BYTE v57[4]; // [rsp+30h] [rbp-68h] BYREF
  int v58; // [rsp+34h] [rbp-64h] BYREF
  __int64 v59; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v60[11]; // [rsp+40h] [rbp-58h] BYREF

  v3 = 0;
  v4 = a2 + 1688;
  v59 = 0;
  if ( *(_QWORD *)(a2 + 1712) )
    return sub_1E5DD03E1C0(a1, a2 + 1688);
  v60[6] = v2;
  v8 = sub_1E5DD03E320(a1, 0, (int)a2 + 1688, (unsigned int)&v58, (__int64)&v59);
  v11 = v58;
  v12 = v8;
  *(_DWORD *)(a1 + 4984) = v58;
  if ( v11 == 421 )
  {
    sub_1E5DCFE9190(a1, "We got a 421 - timeout");
    v13 = *(_QWORD *)(a1 + 24);
    v14 = *(unsigned __int8 *)(v13 + 1958);
    if ( (_BYTE)v14 )
    {
      if ( v13 )
        v15 = off_1E5DD1B9240[v14];
      else
        v15 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v15, "STOP");
    }
    *(_BYTE *)(v13 + 1958) = 0;
    return 28;
  }
  if ( !v8 && v11 )
  {
    v16 = *(unsigned __int8 *)(v4 + 270);
    switch ( *(_BYTE *)(v4 + 270) )
    {
      case 1:
        if ( v11 == 230 )
        {
          if ( *(_BYTE *)(a1 + 2612) <= 1u || *(_BYTE *)(a2 + 970) )
            return sub_1E5DD024440((_QWORD *)a1, 230);
        }
        else if ( v11 != 220 )
        {
          sub_1E5DCFE90A0(a1, "Got a %03d ftp-server response when 220 was expected", v11);
          return 8;
        }
        if ( !*(_BYTE *)(a1 + 2612) || *(_BYTE *)(a2 + 970) )
          return (unsigned int)sub_1E5DD0243A0(a1, a2);
        *(_DWORD *)(v4 + 264) = 0;
        if ( !*(_BYTE *)(a1 + 1757) || *(_BYTE *)(a1 + 1757) == 1 )
        {
          v17 = 1;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 1757) != 2 )
          {
            sub_1E5DCFE90A0(a1, "unsupported parameter to CURLOPT_FTPSSLAUTH: %d", *(unsigned __int8 *)(a1 + 1757));
            return 48;
          }
          v3 = 1;
          v17 = -1;
        }
        *(_DWORD *)(v4 + 260) = v17;
        *(_DWORD *)(v4 + 256) = v3;
        v12 = sub_1E5DD03E590(a1, v4, "AUTH %s", off_1E5DD1B9378[v3]);
        if ( !v12 )
        {
          v18 = 2;
          goto LABEL_169;
        }
        return v12;
      case 2:
        if ( *(_QWORD *)(v4 + 128) )
          return 8;
        if ( v11 == 234 || v11 == 334 )
        {
          if ( !(unsigned __int8)sub_1E5DD002DB0(a2, 0) && (unsigned int)sub_1E5DCFEC510(a1, a2, 0) )
            return 64;
          v12 = sub_1E5DD0025D0(a1, 0, 1u, v57);
          if ( v12 )
            return v12;
          *(_WORD *)(a2 + 969) = 256;
        }
        else
        {
          v19 = *(_DWORD *)(v4 + 264);
          if ( v19 < 1 )
          {
            *(_DWORD *)(v4 + 264) = v19 + 1;
            *(_DWORD *)(v4 + 256) += *(_DWORD *)(v4 + 260);
            return (unsigned int)sub_1E5DD03E590(a1, v4, "AUTH %s", off_1E5DD1B9378[*(int *)(v4 + 256)]);
          }
          if ( *(_BYTE *)(a1 + 2612) > 1u )
            return 64;
        }
        return (unsigned int)sub_1E5DD0243A0(a1, a2);
      case 3:
      case 4:
        return (unsigned int)sub_1E5DD024440((_QWORD *)a1, v11);
      case 5:
        if ( v11 == 230 )
        {
          return (unsigned int)sub_1E5DD022250(a1);
        }
        else
        {
          sub_1E5DCFE90A0(a1, "ACCT rejected by server: %03d", v11);
          return 11;
        }
      case 6:
        v20 = 80;
        if ( *(_BYTE *)(a1 + 2612) == 2 )
          v20 = 67;
        v12 = sub_1E5DD03E590(a1, v4, "PROT %c", v20);
        if ( v12 )
          return v12;
        v18 = 7;
        goto LABEL_169;
      case 7:
        v21 = *(_BYTE *)(a1 + 2612);
        if ( v11 / 100 == 2 )
        {
          *(_BYTE *)(a2 + 969) = v21 != 2;
        }
        else if ( v21 > 2u )
        {
          return 64;
        }
        if ( !*(_BYTE *)(a1 + 1758) )
          return (unsigned int)sub_1E5DD022D10(a1, a2);
        v12 = sub_1E5DD03E590(a1, v4, "%s", "CCC");
        if ( v12 )
          return v12;
        v18 = 8;
        goto LABEL_169;
      case 8:
        if ( v11 >= 500 )
          return (unsigned int)sub_1E5DD022D10(a1, a2);
        v12 = sub_1E5DCFEC570(a1, 0, *(_BYTE *)(a1 + 1758) == 2);
        if ( !v12 )
          return (unsigned int)sub_1E5DD022D10(a1, a2);
        sub_1E5DCFE90A0(a1, "Failed to clear the command channel (CCC)");
        return v12;
      case 9:
        if ( v11 != 257 )
          goto LABEL_75;
        v22 = (char *)(sub_1E5DCC0EAB0(v4 + 96) + 4);
        sub_1E5DCFE85A0(v60, 1000);
        v23 = *v22;
        if ( *v22 != 10 )
        {
          v24 = *v22;
          do
          {
            v23 = v24;
            if ( !v24 )
              break;
            if ( v24 == 34 )
              break;
            v23 = *++v22;
            v24 = v23;
          }
          while ( v23 != 10 );
        }
        if ( v23 != 34 )
          goto LABEL_74;
        LOBYTE(v25) = v22[1];
        v26 = (__int64)(v22 + 1);
        if ( !(_BYTE)v25 )
          goto LABEL_74;
        while ( (_BYTE)v25 != 34 || *(_BYTE *)++v26 == 34 )
        {
          result = sub_1E5DCFE8560((__int64)v60, v26, 1);
          if ( (_DWORD)result )
            return result;
          v25 = *(unsigned __int8 *)++v26;
          v12 = 0;
          if ( !(_BYTE)v25 )
            goto LABEL_74;
        }
        if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v60) )
        {
          v29 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v60);
          v30 = v29;
          if ( !*(_QWORD *)(v4 + 232) && *v29 != 47 )
          {
            v12 = sub_1E5DD03E590(a1, v4, "%s", "SYST");
            if ( v12 )
            {
LABEL_82:
              off_1E5DD2F6DA0(v30);
            }
            else
            {
              off_1E5DD2F6DA0(*(LPVOID *)(v4 + 176));
              *(_QWORD *)(v4 + 176) = v30;
              sub_1E5DCFE9190(a1, "Entry path is '%s'", (const char *)v30);
              v18 = 10;
              *(_QWORD *)(a1 + 4376) = *(_QWORD *)(v4 + 176);
LABEL_169:
              sub_1E5DD0211D0(a1, v18);
            }
            return v12;
          }
          off_1E5DD2F6DA0(*(LPVOID *)(v4 + 176));
          *(_QWORD *)(v4 + 176) = v30;
          sub_1E5DCFE9190(a1, "Entry path is '%s'", (const char *)v30);
          *(_QWORD *)(a1 + 4376) = *(_QWORD *)(v4 + 176);
        }
        else
        {
LABEL_74:
          sub_1E5DCFE8570((__int64)v60);
          sub_1E5DCFE9190(a1, "Failed to figure out path");
        }
LABEL_75:
        v27 = a1;
LABEL_76:
        sub_1E5DD0211D0(v27, 0);
        v28 = *(_QWORD *)(a1 + 24);
        if ( v28 )
          sub_1E5DCFE9350(
            a1,
            (__int64)"[%s] protocol connect phase DONE",
            off_1E5DD1B9240[*(unsigned __int8 *)(v28 + 1958)]);
        else
          sub_1E5DCFE9350(a1, (__int64)"[%s] protocol connect phase DONE", "???");
        return v12;
      case 0xA:
        if ( v11 != 215 )
          goto LABEL_75;
        v31 = sub_1E5DCC0EAB0(v4 + 96);
        v32 = *(_BYTE *)(v31 + 4);
        for ( i = (_BYTE *)(v31 + 4); v32 == 32; ++i )
          v32 = i[1];
        for ( j = i; v32; v32 = *++i )
        {
          if ( v32 == 32 )
            break;
        }
        v35 = sub_1E5DCFE9670(j, i - (_BYTE *)j);
        v30 = v35;
        if ( !v35 )
          return 27;
        if ( !sub_1E5DCFE83B0(v35, "OS/400") )
        {
          off_1E5DD2F6DA0(*(LPVOID *)(v4 + 232));
          *(_QWORD *)(v4 + 232) = v30;
          goto LABEL_75;
        }
        v12 = sub_1E5DD03E590(a1, v4, "%s", "SITE NAMEFMT 1");
        if ( v12 )
          goto LABEL_82;
        off_1E5DD2F6DA0(*(LPVOID *)(v4 + 232));
        v18 = 11;
        *(_QWORD *)(v4 + 232) = v30;
        goto LABEL_169;
      case 0xB:
        v27 = a1;
        if ( v11 != 250 )
          goto LABEL_76;
        sub_1E5DD022D10(a1, a2);
        return v12;
      case 0xC:
      case 0xD:
      case 0xE:
      case 0xF:
        if ( v11 < 400 || *(_DWORD *)(v4 + 260) )
        {
          return (unsigned int)sub_1E5DD022DA0(a1, 0, v16);
        }
        else
        {
          sub_1E5DCFE90A0(a1, "QUOT command failed with %03d", v11);
          return 21;
        }
      case 0x10:
        if ( v11 / 100 == 2 )
        {
          v38 = *(int *)(v4 + 252);
          *(_DWORD *)(v4 + 260) = 0;
          *(_DWORD *)(v4 + 252) = v38 + 1;
          if ( (int)v38 + 1 > *(_DWORD *)(v4 + 248) )
            return (unsigned int)sub_1E5DD0222F0(a1);
          else
            return (unsigned int)sub_1E5DD03E590(a1, v4, "CWD %s", *(const char **)(*(_QWORD *)(v4 + 192) + 8 * v38));
        }
        if ( !*(_BYTE *)(a1 + 2611) || (v36 = *(int *)(v4 + 252), !(_DWORD)v36) || *(_DWORD *)(v4 + 260) )
        {
          sub_1E5DCFE90A0(a1, "Server denied you to change to the given directory");
          *(_BYTE *)(v4 + 278) = 1;
          return 9;
        }
        v37 = *(_QWORD *)(v4 + 192);
        *(_DWORD *)(v4 + 260) = 1;
        LOBYTE(v3) = *(_BYTE *)(a1 + 2611) == 2;
        *(_DWORD *)(v4 + 264) = v3;
        v12 = sub_1E5DD03E590(a1, v4, "MKD %s", *(const char **)(v37 + 8 * v36 - 8));
        if ( v12 )
          return v12;
        v18 = 17;
        goto LABEL_169;
      case 0x11:
        if ( v11 / 100 == 2 || (v39 = *(_DWORD *)(v4 + 264), *(_DWORD *)(v4 + 264) = v39 - 1, v39) )
        {
          sub_1E5DD0211D0(a1, 0x10u);
          return (unsigned int)sub_1E5DD03E590(
                                 a1,
                                 v4,
                                 "CWD %s",
                                 *(const char **)(*(_QWORD *)(v4 + 192) + 8LL * *(int *)(v4 + 252) - 8));
        }
        else
        {
          sub_1E5DCFE90A0(a1, "Failed to MKD dir: %03d", v11);
          return 9;
        }
      case 0x12:
        return (unsigned int)sub_1E5DD022360(a1, v11);
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
        return (unsigned int)sub_1E5DD023540(a1, v11, (unsigned __int8)v16);
      case 0x17:
      case 0x18:
      case 0x19:
        return (unsigned int)sub_1E5DD023310(a1, v11, v16);
      case 0x1A:
      case 0x1B:
        if ( v16 == 27 )
        {
          if ( v11 != 350 )
          {
            sub_1E5DCFE90A0(a1, "Couldn't use REST");
            return 31;
          }
          v12 = sub_1E5DD03E590(a1, v4, "RETR %s", *(const char **)(v4 + 184));
          if ( !v12 )
          {
            v18 = 32;
            goto LABEL_169;
          }
        }
        else
        {
          if ( v11 != 350 )
            return (unsigned int)sub_1E5DD022BE0(a1, v9, v10);
          v40 = -1;
          HIBYTE(v60[2]) = 0;
          strcpy((char *)v60, "Accept-ranges: bytes\r\n");
          do
            ++v40;
          while ( *((_BYTE *)v60 + v40) );
          v41 = *(_BYTE *)(a1 + 2645);
          *(_BYTE *)(a1 + 2645) = 1;
          v42 = sub_1E5DCFE71B0(a1, 4u, (__int64)v60, v40);
          *(_BYTE *)(a1 + 2645) = v41;
          v12 = v42;
          if ( !v42 )
            return (unsigned int)sub_1E5DD022BE0(a1, v9, v10);
        }
        return v12;
      case 0x1C:
        v43 = *(_QWORD *)(a1 + 24);
        v44 = *(_DWORD *)(v43 + 1944);
        if ( v11 / 100 == 2 )
        {
          sub_1E5DCFE9190(a1, "Connect data stream actively");
          v46 = *(_QWORD *)(a1 + 24);
          v47 = *(unsigned __int8 *)(v46 + 1958);
          if ( (_BYTE)v47 )
          {
            if ( v46 )
              v48 = off_1E5DD1B9240[v47];
            else
              v48 = "???";
            sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v48, "STOP");
          }
          *(_BYTE *)(v46 + 1958) = 0;
          v49 = *(_QWORD *)(a1 + 24);
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) )
          {
            sub_1E5DD0337A0(a1);
            *(_BYTE *)(v49 + 1964) = 1;
            return 0;
          }
          else
          {
            *(_BYTE *)(v49 + 964) = 1;
            v12 = 0;
            *(_BYTE *)(v49 + 1964) = 1;
          }
          return v12;
        }
        v45 = v44 + 1;
        if ( !v44 )
        {
          sub_1E5DCFE9190(a1, "disabling EPRT usage");
          *(_BYTE *)(v43 + 968) = 0;
          return (unsigned int)sub_1E5DD023A40(a1, v45);
        }
        if ( v44 != 1 )
          return (unsigned int)sub_1E5DD023A40(a1, v45);
        sub_1E5DCFE90A0(a1, "Failed to do PORT");
        v12 = 30;
        break;
      case 0x1D:
        if ( v11 != 200 )
        {
          sub_1E5DCFE90A0(a1, "PRET command not accepted: %03d", v11);
          return 84;
        }
        return (unsigned int)sub_1E5DD023960(a1, a2);
      case 0x1E:
        return (unsigned int)sub_1E5DD0226B0(a1, v11);
      case 0x1F:
      case 0x20:
        return (unsigned int)sub_1E5DD022010(a1, v11, v16);
      case 0x21:
        v50 = *(_QWORD *)(a1 + 24);
        if ( v11 < 400 )
        {
          *(_BYTE *)(v50 + 1959) = v16;
          if ( *(_BYTE *)(a1 + 2633) )
          {
            v54 = *(_QWORD *)(a1 + 24);
            v55 = *(unsigned __int8 *)(v54 + 1958);
            if ( (_BYTE)v55 )
            {
              if ( v54 )
                v56 = off_1E5DD1B9240[v55];
              else
                v56 = "???";
              sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v56, "STOP");
            }
            *(_BYTE *)(v54 + 1958) = 0;
            v12 = sub_1E5DD0025D0(a1, 1, 0, v57);
            if ( v12 )
              return v12;
            if ( !v57[0] )
            {
              sub_1E5DCFE9190(a1, "Data conn was not available immediately");
              *(_BYTE *)(v50 + 1967) = 1;
              return (unsigned int)sub_1E5DD0212F0(a1);
            }
            *(_BYTE *)(v50 + 1967) = 0;
          }
          return (unsigned int)sub_1E5DD0210D0(a1);
        }
        sub_1E5DCFE90A0(a1, "Failed FTP upload: %0d", v11);
        v51 = *(_QWORD *)(a1 + 24);
        v52 = *(unsigned __int8 *)(v51 + 1958);
        if ( (_BYTE)v52 )
        {
          if ( v51 )
            v53 = off_1E5DD1B9240[v52];
          else
            v53 = "???";
          sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v53, "STOP");
        }
        *(_BYTE *)(v51 + 1958) = 0;
        return 25;
      default:
        v18 = 0;
        goto LABEL_169;
    }
  }
  return v12;
}

