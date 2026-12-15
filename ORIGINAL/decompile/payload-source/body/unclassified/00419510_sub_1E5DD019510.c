// RVA 0x419510  size 1424 B  kind function
// class -
// symbol sub_1E5DD019510  category unclassified
// body is Hex-Rays output, unmodified: 00419510.c
// RVA 0x419510  EA 0x1E5DD019510  size 1424
// name sub_1E5DD019510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD019510(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r15
  unsigned int v4; // esi
  const char *v5; // r14
  __int64 result; // rax
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r14
  __int64 v21; // r9
  __int64 v22; // r8
  const char *v23; // rcx
  _BYTE *v24; // rdx
  char v25; // al
  __int64 v26; // rax
  char *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  _BYTE *v30; // rdx
  char v31; // al
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // r8
  const char *v35; // rcx
  _BYTE *v36; // rdx
  char v37; // al
  __int64 v38; // rax
  char *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  _BYTE *v42; // rdx
  char v43; // al
  __int64 v44; // rax
  __int64 v45; // rsi
  const char *v46; // rcx
  _BYTE *v47; // rdx
  char v48; // al
  __int64 v49; // rax
  char *v50; // rcx
  _BYTE *v51; // rdx
  char v52; // al
  int Error; // eax
  const char *v54; // rax
  LPVOID lpMem; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v56[64]; // [rsp+50h] [rbp-B0h] BYREF
  char v57[256]; // [rsp+90h] [rbp-70h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v5 = "netascii";
  if ( !*(_BYTE *)(v3 + 4964) )
    v5 = "octet";
  switch ( a2 )
  {
    case 0u:
    case 7u:
      if ( ++*(_DWORD *)(a1 + 32) > *(_DWORD *)(a1 + 40) )
      {
        *(_DWORD *)(a1 + 8) = -98;
        *(_DWORD *)a1 = 3;
        return 0;
      }
      v8 = *(_BYTE *)(v3 + 4969) == 0;
      **(_BYTE **)(a1 + 344) = 0;
      v9 = *(_QWORD *)(a1 + 344);
      if ( v8 )
      {
        *(_BYTE *)(v9 + 1) = 1;
      }
      else
      {
        *(_BYTE *)(v9 + 1) = 2;
        v10 = *(_QWORD *)(v3 + 4448);
        if ( v10 != -1 )
          sub_1E5DD0070F0(v3, v10);
      }
      result = sub_1E5DCFE5F00(
                 (unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 4528LL) + 1LL),
                 0,
                 &lpMem,
                 nullptr,
                 4);
      v4 = result;
      if ( (_DWORD)result )
        return result;
      v12 = *(int *)(a1 + 324);
      v13 = -1;
      v14 = -1;
      do
        ++v14;
      while ( v5[v14] );
      v15 = v12 - v14;
      v16 = -1;
      v17 = v15 - 4;
      do
        ++v16;
      while ( *((_BYTE *)lpMem + v16) );
      if ( v16 <= v17 )
      {
        sub_1E5DCFE9AA0((_BYTE *)(*(_QWORD *)(a1 + 344) + 2LL), v12, "%s%c%s%c", (const char *)lpMem, 0, v5, 0);
        v18 = -1;
        do
          ++v18;
        while ( v5[v18] );
        v19 = -1;
        do
          v8 = *((_BYTE *)lpMem + ++v19) == 0;
        while ( !v8 );
        v20 = v18 + v19 + 4;
        if ( !*(_BYTE *)(v3 + 2623) )
        {
          if ( !*(_BYTE *)(v3 + 4969) || (v21 = *(_QWORD *)(v3 + 4448), v21 == -1) )
            v21 = 0;
          sub_1E5DCFE9AA0(v56, 64, "%lld", v21);
          v22 = v20 + 6;
          if ( v20 + 6 > (unsigned __int64)*(int *)(a1 + 324) )
            goto LABEL_32;
          v23 = "tsize";
          v24 = (_BYTE *)(v20 + *(_QWORD *)(a1 + 344));
          do
          {
            v25 = *v23++;
            *v24++ = v25;
          }
          while ( v25 );
          v26 = -1;
          do
            v8 = v56[++v26] == 0;
          while ( !v8 );
          v27 = v56;
          if ( v22 + v26 + 1 > (unsigned __int64)*(int *)(a1 + 324) )
          {
LABEL_32:
            sub_1E5DCFE9AA0(v56, 64, "%d", *(_DWORD *)(a1 + 328));
LABEL_33:
            sub_1E5DCFE9AA0(v56, 64, "%d", *(_DWORD *)(a1 + 36));
LABEL_34:
            sub_1E5DCFE90A0(v3, "TFTP buffer too small for options", v28, v29);
            goto LABEL_17;
          }
          v30 = (_BYTE *)(v22 + *(_QWORD *)(a1 + 344));
          do
          {
            v31 = *v27++;
            *v30++ = v31;
          }
          while ( v31 );
          v32 = -1;
          do
            v8 = v56[++v32] == 0;
          while ( !v8 );
          v33 = v22 + v32 + 1;
          sub_1E5DCFE9AA0(v56, 64, "%d", *(_DWORD *)(a1 + 328));
          v34 = v33 + 8;
          if ( v33 + 8 > (unsigned __int64)*(int *)(a1 + 324) )
            goto LABEL_33;
          v35 = "blksize";
          v36 = (_BYTE *)(v33 + *(_QWORD *)(a1 + 344));
          do
          {
            v37 = *v35++;
            *v36++ = v37;
          }
          while ( v37 );
          v38 = -1;
          do
            v8 = v56[++v38] == 0;
          while ( !v8 );
          v39 = v56;
          if ( v34 + v38 + 1 > (unsigned __int64)*(int *)(a1 + 324) )
          {
            sub_1E5DCFE9AA0(v56, 64, "%d", *(_DWORD *)(a1 + 36));
            sub_1E5DCFE90A0(v3, "TFTP buffer too small for options", v40, v41);
            goto LABEL_17;
          }
          v42 = (_BYTE *)(v34 + *(_QWORD *)(a1 + 344));
          do
          {
            v43 = *v39++;
            *v42++ = v43;
          }
          while ( v43 );
          v44 = -1;
          do
            v8 = v56[++v44] == 0;
          while ( !v8 );
          v45 = v34 + v44 + 1;
          sub_1E5DCFE9AA0(v56, 64, "%d", *(_DWORD *)(a1 + 36));
          v28 = v45 + 8;
          if ( v45 + 8 > (unsigned __int64)*(int *)(a1 + 324) )
            goto LABEL_34;
          v46 = "timeout";
          v47 = (_BYTE *)(v45 + *(_QWORD *)(a1 + 344));
          do
          {
            v48 = *v46++;
            *v47++ = v48;
          }
          while ( v48 );
          v49 = -1;
          do
            v8 = v56[++v49] == 0;
          while ( !v8 );
          if ( v28 + v49 + 1 > (unsigned __int64)*(int *)(a1 + 324) )
            goto LABEL_34;
          v50 = v56;
          v51 = (_BYTE *)(v28 + *(_QWORD *)(a1 + 344));
          do
          {
            v52 = *v50++;
            *v51++ = v52;
          }
          while ( v52 );
          do
            v8 = v56[++v13] == 0;
          while ( !v8 );
          v20 = v28 + v13 + 1;
          v4 = 0;
        }
        if ( sendto(
               *(_QWORD *)(a1 + 24),
               *(const char **)(a1 + 344),
               v20,
               0,
               (const struct sockaddr *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 80LL) + 16LL),
               *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 80LL) + 12LL)) != v20 )
        {
          Error = WSAGetLastError();
          v54 = sub_1E5DD0126F0(Error, v57, 256);
          sub_1E5DCFE90A0(v3, "%s", v54);
        }
        off_1E5DD2F6DA0(lpMem);
        return v4;
      }
      sub_1E5DCFE90A0(v3, "TFTP filename too long", v11, lpMem);
LABEL_17:
      off_1E5DD2F6DA0(lpMem);
      return 71;
    case 3u:
      return (unsigned int)sub_1E5DD018C70(a1, a2);
    case 4u:
      return (unsigned int)sub_1E5DD018CC0(a1, a2);
    case 5u:
      *(_DWORD *)a1 = 3;
      return v4;
    case 6u:
      if ( *(_BYTE *)(v3 + 4969) )
        return (unsigned int)sub_1E5DD018CC0(a1, a2);
      else
        return (unsigned int)sub_1E5DD018C70(a1, a2);
    default:
      sub_1E5DCFE90A0(*(_QWORD *)(a1 + 16), "tftp_send_first: internal error", a3);
      return v4;
  }
}

