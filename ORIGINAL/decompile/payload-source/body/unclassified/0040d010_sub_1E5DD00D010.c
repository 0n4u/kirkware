// RVA 0x40d010  size 2692 B  kind function
// class -
// symbol sub_1E5DD00D010  category unclassified
// body is Hex-Rays output, unmodified: 0040d010.c
// RVA 0x40D010  EA 0x1E5DD00D010  size 2692
// name sub_1E5DD00D010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00D010(__int64 a1, int *a2, __int64 a3)
{
  _BYTE *v3; // r9
  unsigned __int8 *v4; // rdi
  const char *v5; // r10
  size_t v7; // r14
  char v9; // r8
  size_t v10; // r13
  __int64 v11; // r15
  int v12; // ebp
  char v13; // r12
  __int64 v14; // rax
  __int64 *v15; // rdx
  __int64 result; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // rbp
  unsigned __int8 v20; // al
  __int64 v21; // rax
  __int64 v22; // rcx
  size_t v23; // rbp
  const void *v24; // rdx
  size_t v25; // rbp
  const void *v26; // rdx
  size_t v27; // rbp
  int v28; // ebp
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rbp
  char v32; // dl
  int v33; // ecx
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  _BYTE *v37; // rcx
  _BYTE *v38; // rcx
  const CHAR *v39; // rdx
  __int128 v40; // xmm0
  _BYTE *v41; // r14
  int v42; // ebp
  int v43; // r9d
  unsigned int v44; // ebp
  __int64 v45; // rdi
  unsigned __int8 v46; // al
  unsigned __int64 v47; // rax
  int v48; // ecx
  bool v49; // zf
  char v50; // [rsp+30h] [rbp-A8h]
  __int64 *v51; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+40h] [rbp-98h]
  _BYTE *v53; // [rsp+48h] [rbp-90h]
  int v54; // [rsp+50h] [rbp-88h] BYREF
  __int128 pAddrBuf; // [rsp+58h] [rbp-80h] BYREF
  char v56[48]; // [rsp+68h] [rbp-70h] BYREF

  v3 = *(_BYTE **)(a1 + 24);
  v4 = (unsigned __int8 *)(a2 + 4);
  v5 = *((const char **)a2 + 78);
  v7 = -1;
  v52 = a1;
  v53 = v3;
  v9 = v3[204];
  v10 = -1;
  v50 = v9;
  do
    ++v10;
  while ( v5[v10] );
  v11 = 0;
  v12 = *(unsigned __int8 *)(a3 + 1707);
  v13 = 0;
  v14 = (unsigned int)(*a2 - 1);
  v15 = nullptr;
  v51 = nullptr;
  switch ( v14 )
  {
    case 0LL:
      if ( v3[952] )
      {
        sub_1E5DCFE9190(a3, "SOCKS5: connecting to HTTP proxy %s port %d", v5, a2[158]);
        v9 = v50;
      }
      if ( v9 == 5 || v10 <= 0xFF )
      {
        if ( (v12 & 0xFFFFFFFA) != 0 )
          sub_1E5DCFE9190(a3, "warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %u", v12);
        if ( (v12 & 1) == 0 )
          *((_QWORD *)a2 + 80) = 0;
        *v4 = 5;
        if ( (v12 & 4) != 0 )
        {
          v13 = 1;
          *((_WORD *)v4 + 1) = 256;
          v17 = 4;
        }
        else
        {
          v4[2] = 0;
          v17 = 3;
        }
        if ( *((_QWORD *)a2 + 80) )
          v4[v17++] = 2;
        v4[1] = v17 - 2;
        *((_QWORD *)a2 + 1) = v17;
        v18 = v52;
        *((_QWORD *)a2 + 77) = v4;
        result = sub_1E5DD00DB60(v18, (_DWORD)a2, a3, 29, (__int64)"initial SOCKS5 request");
        if ( !(_DWORD)result )
        {
          if ( *((_QWORD *)a2 + 1) )
            return 0;
          if ( *a2 != 4 )
            *a2 = 4;
          goto LABEL_24;
        }
      }
      else
      {
        sub_1E5DCFE90A0(a3, "SOCKS5: the destination hostname is too long to be resolved remotely by the proxy.");
        return 9;
      }
      return result;
    case 1LL:
      result = sub_1E5DD00DB60(v52, (_DWORD)a2, a3, 29, (__int64)"initial SOCKS5 request");
      if ( !(_DWORD)result )
      {
        if ( *((_QWORD *)a2 + 1) )
          return 0;
        goto LABEL_24;
      }
      return result;
    case 2LL:
LABEL_24:
      *((_QWORD *)a2 + 1) = 2;
      *((_QWORD *)a2 + 77) = v4;
      goto LABEL_25;
    case 3LL:
LABEL_25:
      v19 = v52;
      result = sub_1E5DD00DAA0(v52, (_DWORD)a2, a3, 15, (__int64)"initial SOCKS5 response");
      if ( (_DWORD)result )
        return result;
      if ( *((_QWORD *)a2 + 1) )
        return 0;
      if ( *v4 != 5 )
      {
        sub_1E5DCFE90A0(a3, "Received invalid version in initial SOCKS5 response.");
        return 2;
      }
      v20 = v4[1];
      if ( !v20 )
        goto LABEL_72;
      if ( v20 != 2 )
      {
        if ( v20 == 1 )
        {
          if ( !v13 )
          {
            sub_1E5DCFE90A0(a3, "SOCKS5 GSSAPI per-message authentication is not supported.");
            return 5;
          }
          if ( *a2 != 5 )
            *a2 = 5;
          if ( (unsigned int)sub_1E5DD038860(v19, a3) )
          {
            sub_1E5DCFE90A0(a3, "Unable to negotiate SOCKS5 GSS-API context.");
            return 4;
          }
        }
        else if ( v20 == 0xFF )
        {
          sub_1E5DCFE90A0(a3, "No authentication method was acceptable.");
          return 12;
        }
        sub_1E5DCFE90A0(a3, "Undocumented SOCKS5 mode attempted to be used by server.");
        return 32;
      }
      if ( *a2 != 6 )
        *a2 = 6;
LABEL_33:
      v21 = *((_QWORD *)a2 + 80);
      if ( v21 && (v22 = *((_QWORD *)a2 + 81)) != 0 )
      {
        v23 = -1;
        do
          ++v23;
        while ( *(_BYTE *)(v21 + v23) );
        do
          ++v7;
        while ( *(_BYTE *)(v22 + v7) );
      }
      else
      {
        v23 = 0;
        v7 = 0;
      }
      *v4 = 1;
      v4[1] = v23;
      v24 = *((const void **)a2 + 80);
      if ( v24 && v23 )
      {
        if ( v23 > 0xFF )
        {
          sub_1E5DCFE90A0(a3, "Excessive username length for proxy auth");
          return 11;
        }
        memmove(v4 + 2, v24, v23);
      }
      v4[v23 + 2] = v7;
      v25 = v23 + 3;
      v26 = *((const void **)a2 + 81);
      if ( v26 && v7 )
      {
        if ( v7 > 0xFF )
        {
          sub_1E5DCFE90A0(a3, "Excessive password length for proxy auth");
          return 10;
        }
        memmove(&v4[v25], v26, v7);
      }
      v27 = v7 + v25;
      if ( *a2 != 7 )
        *a2 = 7;
      *((_QWORD *)a2 + 1) = v27;
      *((_QWORD *)a2 + 77) = v4;
LABEL_63:
      v28 = v52;
      result = sub_1E5DD00DB60(v52, (_DWORD)a2, a3, 28, (__int64)"SOCKS5 sub-negotiation request");
      if ( (_DWORD)result )
        return result;
      if ( *((_QWORD *)a2 + 1) )
        return 0;
      v49 = *a2 == 8;
      *((_QWORD *)a2 + 77) = v4;
      *((_QWORD *)a2 + 1) = 2;
      if ( !v49 )
        *a2 = 8;
LABEL_68:
      result = sub_1E5DD00DAA0(v28, (_DWORD)a2, a3, 14, (__int64)"SOCKS5 sub-negotiation response");
      if ( (_DWORD)result )
        return result;
      if ( *((_QWORD *)a2 + 1) )
        return 0;
      if ( v4[1] )
      {
        sub_1E5DCFE90A0(a3, "User was rejected by the SOCKS5 server (%d %d).", *v4, v4[1]);
        return 33;
      }
LABEL_72:
      if ( *a2 != 9 )
        *a2 = 9;
LABEL_74:
      if ( v50 != 5 )
      {
        v3 = v53;
        *(_WORD *)v4 = 261;
        v4[2] = 0;
LABEL_106:
        v39 = *((const CHAR **)a2 + 78);
        if ( v3[962] )
        {
          if ( inet_pton(23, v39, &pAddrBuf) != 1 )
            return 1;
          v40 = pAddrBuf;
          v4[3] = 4;
          v11 = 20;
          *(_OWORD *)(v4 + 4) = v40;
        }
        else if ( inet_pton(2, v39, &v54) == 1 )
        {
          v4[3] = 1;
          v11 = 8;
          *((_DWORD *)v4 + 1) = v54;
        }
        else
        {
          v4[3] = 3;
          v4[4] = v10;
          memmove(v4 + 5, *((const void **)a2 + 78), v10);
          v11 = v10 + 5;
        }
        sub_1E5DCFE9190(a3, "SOCKS5 connect to %s:%d (remotely resolved)", *((const char **)a2 + 78), a2[158]);
        goto LABEL_113;
      }
      v29 = sub_1E5DD013F40(a3, *((_QWORD *)a2 + 78), (unsigned int)a2[158]);
      if ( v29 == -1 )
        return 27;
      v30 = *a2;
      if ( v29 == 1 )
      {
        if ( v30 != 10 )
          *a2 = 10;
        return 0;
      }
      v15 = v51;
      if ( v30 != 11 )
        *a2 = 11;
LABEL_81:
      v31 = 0;
      if ( v15 )
        v31 = *v15;
      v32 = *(_BYTE *)(a3 + 2617);
      if ( v32 )
      {
        v33 = 23;
        if ( v32 == 1 )
          v33 = 2;
        if ( v31 )
        {
          while ( *(_DWORD *)(v31 + 4) != v33 )
          {
            v31 = *(_QWORD *)(v31 + 40);
            if ( !v31 )
              goto LABEL_98;
          }
          goto LABEL_99;
        }
LABEL_98:
        sub_1E5DCFE90A0(a3, "Failed to resolve \"%s\" for SOCKS5 connect.", *((const char **)a2 + 78));
        return 27;
      }
      if ( !v31 )
        goto LABEL_98;
LABEL_99:
      sub_1E5DD013F00(v31, v56, 46);
      v4[2] = 0;
      v11 = 3;
      *(_WORD *)v4 = 261;
      v36 = *(_DWORD *)(v31 + 4);
      if ( v36 == 2 )
      {
        v4[3] = 1;
        v37 = *(_BYTE **)(v31 + 32);
        v11 = 8;
        v4[4] = v37[4];
        v4[5] = v37[5];
        v4[6] = v37[6];
        v4[7] = v37[7];
        sub_1E5DCFE9190(a3, "SOCKS5 connect to %s:%d (locally resolved)", v56, a2[158]);
        sub_1E5DD014580(a3, &v51);
      }
      else
      {
        if ( v36 == 23 )
        {
          v4[3] = 4;
          v38 = *(_BYTE **)(v31 + 32);
          v11 = 20;
          v4[4] = v38[8];
          v4[5] = v38[9];
          v4[6] = v38[10];
          v4[7] = v38[11];
          v4[8] = v38[12];
          v4[9] = v38[13];
          v4[10] = v38[14];
          v4[11] = v38[15];
          v4[12] = v38[16];
          v4[13] = v38[17];
          v4[14] = v38[18];
          v4[15] = v38[19];
          v4[16] = v38[20];
          v4[17] = v38[21];
          v4[18] = v38[22];
          v4[19] = v38[23];
          sub_1E5DCFE9190(a3, "SOCKS5 connect to [%s]:%d (locally resolved)", v56, a2[158]);
        }
        else
        {
          sub_1E5DCFE90A0(a3, "SOCKS5 connection to %s not supported", v56);
        }
        sub_1E5DD014580(a3, &v51);
      }
LABEL_113:
      v41 = v53;
      v4[v11] = BYTE1(a2[158]);
      v4[v11 + 1] = *((_BYTE *)a2 + 632);
      if ( *((_DWORD *)v41 + 498) )
      {
LABEL_120:
        sub_1E5DCFE90A0(a3, "SOCKS5 GSS-API protection not yet implemented.");
        return 6;
      }
      v49 = *a2 == 14;
      *((_QWORD *)a2 + 1) = v11 + 2;
      *((_QWORD *)a2 + 77) = v4;
      if ( !v49 )
        *a2 = 14;
LABEL_117:
      v42 = v52;
      result = sub_1E5DD00DB60(v52, (_DWORD)a2, a3, 30, (__int64)"SOCKS5 connect request");
      if ( !(_DWORD)result )
      {
        if ( *((_QWORD *)a2 + 1) )
          return 0;
        if ( *((_DWORD *)v41 + 498) )
          goto LABEL_120;
        v49 = *a2 == 15;
        *((_QWORD *)a2 + 1) = 10;
        *((_QWORD *)a2 + 77) = v4;
        if ( !v49 )
          *a2 = 15;
LABEL_124:
        result = sub_1E5DD00DAA0(v42, (_DWORD)a2, a3, 16, (__int64)"SOCKS5 connect request ack");
        if ( !(_DWORD)result )
        {
          if ( !*((_QWORD *)a2 + 1) )
          {
            if ( *v4 != 5 )
            {
              sub_1E5DCFE90A0(a3, "SOCKS5 reply has wrong version, version should be 5.");
              return 2;
            }
            if ( v4[1] )
            {
              v43 = v4[1];
              v44 = 25;
              v45 = v4[1];
              sub_1E5DCFE90A0(a3, "cannot complete SOCKS5 connection to %s. (%d)", *((const char **)a2 + 78), v43);
              if ( (unsigned int)v45 < 9 )
                return (unsigned int)dword_1E5DD1B2950[v45];
              return v44;
            }
            v46 = v4[3];
            switch ( v46 )
            {
              case 3u:
                v47 = v4[4] + 7LL;
                goto LABEL_138;
              case 4u:
                v47 = 22;
                goto LABEL_138;
              case 1u:
                v47 = 10;
LABEL_138:
                if ( !*((_DWORD *)v41 + 498) )
                {
                  v48 = *a2;
                  if ( v47 <= 0xA )
                  {
                    v49 = v48 == 17;
LABEL_149:
                    if ( !v49 )
                      *a2 = 17;
LABEL_151:
                    sub_1E5DCFE9190(a3, "SOCKS5 request granted.");
                    return 0;
                  }
                  *((_QWORD *)a2 + 1) = v47 - 10;
                  *((_QWORD *)a2 + 77) = v4 + 10;
                  if ( v48 != 16 )
                    *a2 = 16;
                }
LABEL_146:
                result = sub_1E5DD00DAA0(v42, (_DWORD)a2, a3, 13, (__int64)"SOCKS5 connect request address");
                if ( (_DWORD)result )
                  return result;
                if ( *((_QWORD *)a2 + 1) )
                  return 0;
                v49 = *a2 == 17;
                goto LABEL_149;
            }
            sub_1E5DCFE90A0(a3, "SOCKS5 reply has wrong address type.");
            return 1;
          }
          return 0;
        }
      }
      return result;
    case 5LL:
      goto LABEL_33;
    case 6LL:
      goto LABEL_63;
    case 7LL:
      v28 = v52;
      goto LABEL_68;
    case 8LL:
      goto LABEL_74;
    case 9LL:
      v34 = sub_1E5DD0136B0(a3, v5, (unsigned int)a2[158]);
      v51 = (__int64 *)v34;
      v15 = (__int64 *)v34;
      if ( v34 )
      {
        *(_QWORD *)(a3 + 3392) = v34;
        *(_BYTE *)(a3 + 3424) = 1;
        sub_1E5DCFE9190(a3, "SOCKS5: hostname '%s' found", *((const char **)a2 + 78));
        v15 = v51;
      }
      if ( v15 )
        goto LABEL_81;
      v35 = sub_1E5DD0144D0(a3, &v51);
      v15 = v51;
      if ( v51 )
        goto LABEL_81;
      if ( v35 )
        return 27;
      return 0;
    case 10LL:
      goto LABEL_81;
    case 11LL:
      *(_WORD *)v4 = 261;
      v11 = 3;
      v4[2] = 0;
      if ( v9 != 5 )
        goto LABEL_106;
      goto LABEL_113;
    case 12LL:
      goto LABEL_113;
    case 13LL:
      v41 = v3;
      goto LABEL_117;
    case 14LL:
      v42 = v52;
      v41 = v3;
      goto LABEL_124;
    case 15LL:
      v42 = v52;
      goto LABEL_146;
    default:
      goto LABEL_151;
  }
}

