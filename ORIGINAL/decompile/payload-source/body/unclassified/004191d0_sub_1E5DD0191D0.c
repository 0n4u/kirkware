// RVA 0x4191d0  size 823 B  kind function
// class -
// symbol sub_1E5DD0191D0  category unclassified
// body is Hex-Rays output, unmodified: 004191d0.c
// RVA 0x4191D0  EA 0x1E5DD0191D0  size 823
// name sub_1E5DD0191D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0191D0(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v8; // r9d
  unsigned __int16 v9; // ax
  int Error; // eax
  const char *v11; // rax
  __int16 v12; // cx
  __int16 v13; // cx
  __int64 v14; // rax
  int v15; // ecx
  int v16; // edi
  int v17; // r9d
  __int16 v18; // dx
  int v19; // edx
  _BYTE v20[256]; // [rsp+30h] [rbp-118h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = a2 - 3;
  if ( !v4 )
  {
    v14 = *(_QWORD *)(a1 + 336);
    v15 = *(unsigned __int16 *)(a1 + 332);
    v16 = *(unsigned __int8 *)(v14 + 3) | (*(unsigned __int8 *)(v14 + 2) << 8);
    v17 = (unsigned __int16)(v15 + 1);
    if ( v17 == v16 )
    {
      *(_DWORD *)(a1 + 32) = 0;
    }
    else
    {
      if ( v15 != v16 )
      {
        sub_1E5DCFE9190(v2, "Received unexpected DATA packet block %d, expecting block %d", v16, v17);
        return 0;
      }
      sub_1E5DCFE9190(v2, "Received last DATA packet block %d again.", v16);
    }
    *(_WORD *)(a1 + 332) = v16;
    **(_BYTE **)(a1 + 344) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 1LL) = 4;
    v18 = *(_WORD *)(a1 + 332);
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 2LL) = HIBYTE(v18);
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 3LL) = v18;
    if ( sendto(
           *(_QWORD *)(a1 + 24),
           *(const char **)(a1 + 344),
           4,
           0,
           (const struct sockaddr *)(a1 + 184),
           *(_DWORD *)(a1 + 312)) >= 0 )
    {
      v19 = 3;
      if ( *(int *)(a1 + 316) >= *(int *)(a1 + 324) + 4LL )
        v19 = 1;
      *(_DWORD *)a1 = v19;
      *(_QWORD *)(a1 + 48) = sub_1E5DD0D5D34(0);
      return 0;
    }
    goto LABEL_9;
  }
  v5 = v4 - 2;
  if ( !v5 )
  {
    **(_BYTE **)(a1 + 344) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 1LL) = 5;
    v13 = *(_WORD *)(a1 + 332);
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 2LL) = HIBYTE(v13);
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 3LL) = v13;
    sendto(
      *(_QWORD *)(a1 + 24),
      *(const char **)(a1 + 344),
      4,
      0,
      (const struct sockaddr *)(a1 + 184),
      *(_DWORD *)(a1 + 312));
    *(_DWORD *)a1 = 3;
    return 0;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *(_WORD *)(a1 + 332) = 0;
    *(_DWORD *)(a1 + 32) = 0;
    **(_BYTE **)(a1 + 344) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 1LL) = 4;
    v12 = *(_WORD *)(a1 + 332);
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 2LL) = HIBYTE(v12);
    *(_BYTE *)(*(_QWORD *)(a1 + 344) + 3LL) = v12;
    if ( sendto(
           *(_QWORD *)(a1 + 24),
           *(const char **)(a1 + 344),
           4,
           0,
           (const struct sockaddr *)(a1 + 184),
           *(_DWORD *)(a1 + 312)) >= 0 )
    {
      *(_DWORD *)a1 = 1;
      *(_QWORD *)(a1 + 48) = sub_1E5DD0D5D34(0);
      return 0;
    }
    goto LABEL_9;
  }
  if ( v6 != 1 )
  {
    sub_1E5DCFE90A0(*(_QWORD *)(a1 + 16), "%s", "tftp_rx: internal error");
    return 71;
  }
  v8 = *(_DWORD *)(a1 + 32) + 1;
  v9 = *(_WORD *)(a1 + 332) + 1;
  *(_DWORD *)(a1 + 32) = v8;
  sub_1E5DCFE9190(v2, "Timeout waiting for block %d ACK. Retries = %d", v9, v8);
  if ( *(_DWORD *)(a1 + 32) <= *(_DWORD *)(a1 + 40) )
  {
    if ( sendto(
           *(_QWORD *)(a1 + 24),
           *(const char **)(a1 + 344),
           4,
           0,
           (const struct sockaddr *)(a1 + 184),
           *(_DWORD *)(a1 + 312)) >= 0 )
      return 0;
LABEL_9:
    Error = WSAGetLastError();
    v11 = sub_1E5DD0126F0(Error, v20, 256);
    sub_1E5DCFE90A0(v2, "%s", v11);
    return 55;
  }
  *(_DWORD *)(a1 + 8) = -99;
  *(_DWORD *)a1 = 3;
  return 0;
}

