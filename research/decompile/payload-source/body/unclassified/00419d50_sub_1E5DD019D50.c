// RVA 0x419d50  size 1017 B  kind function
// class -
// symbol sub_1E5DD019D50  category unclassified
// body is Hex-Rays output, unmodified: 00419d50.c
// RVA 0x419D50  EA 0x1E5DD019D50  size 1017
// name sub_1E5DD019D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD019D50(__int64 a1, int a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  int v5; // r9d
  unsigned __int16 v6; // ax
  int Error; // eax
  const char *v8; // rax
  __int16 v10; // dx
  int v11; // r9d
  int v12; // r8d
  int v13; // eax
  const char *v14; // rax
  __int64 v15; // rax
  __int16 v16; // dx
  __int64 v17; // r8
  __int64 v18; // rbp
  __int64 v19; // rcx
  int v20; // eax
  int v21; // r8d
  unsigned __int8 v22[8]; // [rsp+30h] [rbp-138h] BYREF
  __int64 v23; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v24[256]; // [rsp+40h] [rbp-128h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  if ( a2 != 4 )
  {
    if ( a2 == 5 )
    {
      *(_DWORD *)a1 = 3;
      **(_BYTE **)(a1 + 344) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 344) + 1LL) = 5;
      v10 = *(_WORD *)(a1 + 332);
      *(_BYTE *)(*(_QWORD *)(a1 + 344) + 2LL) = HIBYTE(v10);
      *(_BYTE *)(*(_QWORD *)(a1 + 344) + 3LL) = v10;
      sendto(
        *(_QWORD *)(a1 + 24),
        *(const char **)(a1 + 344),
        4,
        0,
        (const struct sockaddr *)(a1 + 184),
        *(_DWORD *)(a1 + 312));
      *(_DWORD *)a1 = 3;
      return v4;
    }
    if ( a2 != 6 )
    {
      if ( a2 != 7 )
      {
        sub_1E5DCFE90A0(v2, "tftp_tx: internal error, event: %i", a2);
        return v4;
      }
      v5 = *(_DWORD *)(a1 + 32) + 1;
      v6 = *(_WORD *)(a1 + 332) + 1;
      *(_DWORD *)(a1 + 32) = v5;
      sub_1E5DCFE9190(v2, "Timeout waiting for block %d ACK.  Retries = %d", v6, v5);
      if ( *(_DWORD *)(a1 + 32) > *(_DWORD *)(a1 + 40) )
      {
        *(_DWORD *)(a1 + 8) = -99;
        *(_DWORD *)a1 = 3;
        return v4;
      }
      if ( sendto(
             *(_QWORD *)(a1 + 24),
             *(const char **)(a1 + 344),
             *(_DWORD *)(a1 + 320) + 4,
             0,
             (const struct sockaddr *)(a1 + 184),
             *(_DWORD *)(a1 + 312)) < 0 )
      {
LABEL_9:
        Error = WSAGetLastError();
        v8 = sub_1E5DD0126F0(Error, v24, 256);
        sub_1E5DCFE90A0(v2, "%s", v8);
        return 55;
      }
LABEL_31:
      sub_1E5DD0070E0(v2, *(_QWORD *)(v2 + 280));
      return v4;
    }
  }
  if ( a2 == 4 )
  {
    v11 = *(unsigned __int16 *)(a1 + 332);
    v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 336) + 3LL) | (*(unsigned __int8 *)(*(_QWORD *)(a1 + 336) + 2LL) << 8);
    if ( v12 != v11 && ((_WORD)v11 || v12 != 0xFFFF) )
    {
      sub_1E5DCFE9190(v2, "Received ACK for block %d, expecting %d", v12, v11);
      if ( ++*(_DWORD *)(a1 + 32) <= *(_DWORD *)(a1 + 40) )
      {
        if ( sendto(
               *(_QWORD *)(a1 + 24),
               *(const char **)(a1 + 344),
               *(_DWORD *)(a1 + 320) + 4,
               0,
               (const struct sockaddr *)(a1 + 184),
               *(_DWORD *)(a1 + 312)) < 0 )
        {
          v13 = WSAGetLastError();
          v14 = sub_1E5DD0126F0(v13, v24, 256);
          sub_1E5DCFE90A0(v2, "%s", v14);
          return 55;
        }
      }
      else
      {
        sub_1E5DCFE90A0(v2, "tftp_tx: giving up waiting for block %d ack", *(unsigned __int16 *)(a1 + 332));
        return 55;
      }
      return v4;
    }
    v15 = sub_1E5DD0D5D34(0);
    ++*(_WORD *)(a1 + 332);
    *(_QWORD *)(a1 + 48) = v15;
  }
  else
  {
    *(_WORD *)(a1 + 332) = 1;
  }
  *(_DWORD *)(a1 + 32) = 0;
  **(_BYTE **)(a1 + 344) = 0;
  *(_BYTE *)(*(_QWORD *)(a1 + 344) + 1LL) = 3;
  v16 = *(_WORD *)(a1 + 332);
  *(_BYTE *)(*(_QWORD *)(a1 + 344) + 2LL) = HIBYTE(v16);
  *(_BYTE *)(*(_QWORD *)(a1 + 344) + 3LL) = v16;
  if ( *(_WORD *)(a1 + 332) > 1u && *(_DWORD *)(a1 + 320) < *(_DWORD *)(a1 + 324) )
  {
    *(_DWORD *)a1 = 3;
    return 0;
  }
  v17 = *(int *)(a1 + 324);
  v18 = *(_QWORD *)(a1 + 344) + 4LL;
  *(_DWORD *)(a1 + 320) = 0;
  v4 = sub_1E5DCFE6FB0(v2, v18, v17, &v23, v22);
  if ( !v4 )
  {
    while ( 1 )
    {
      v19 = v23;
      v20 = *(_DWORD *)(a1 + 324);
      v21 = v23 + *(_DWORD *)(a1 + 320);
      v18 += v23;
      *(_DWORD *)(a1 + 320) = v21;
      if ( v21 >= v20 || !v19 )
        break;
      v4 = sub_1E5DCFE6FB0(v2, v18, v20 - v21, &v23, v22);
      if ( v4 )
        return v4;
    }
    if ( sendto(
           *(_QWORD *)(a1 + 24),
           *(const char **)(a1 + 344),
           v21 + 4,
           0,
           (const struct sockaddr *)(a1 + 184),
           *(_DWORD *)(a1 + 312)) < 0 )
      goto LABEL_9;
    *(_QWORD *)(v2 + 280) += *(int *)(a1 + 320);
    goto LABEL_31;
  }
  return v4;
}

