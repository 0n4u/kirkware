// RVA 0x3f0b30  size 410 B  kind function
// class -
// symbol sub_1E5DCFF0B30  category unclassified
// body is Hex-Rays output, unmodified: 003f0b30.c
// RVA 0x3F0B30  EA 0x1E5DCFF0B30  size 410
// name sub_1E5DCFF0B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF0B30(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v5; // rsi
  unsigned int v8; // edi
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int Error; // eax
  const char *v13; // r9
  __int64 v14; // [rsp+28h] [rbp-40h]

  v5 = *(_QWORD *)(a1 + 16);
  v8 = 7;
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  *a4 = 0;
  if ( *(_QWORD *)(v5 + 152) == -1 )
  {
    v10 = sub_1E5DCFF1D10();
    v8 = v10;
    if ( !v10 )
    {
      if ( *(_DWORD *)v5 == 5 )
      {
        v11 = *(_QWORD *)(a1 + 16);
        if ( connect(*(_QWORD *)(v11 + 152), (const struct sockaddr *)(v11 + 24), *(_DWORD *)(v11 + 20)) == -1 )
        {
          Error = WSAGetLastError();
          v8 = sub_1E5DCFF24B0(a2, v11 + 160, Error);
          if ( v8 )
            return v8;
        }
        else
        {
          *(_BYTE *)(v11 + 339) = 1;
          sub_1E5DCFF22A0(a1, a2);
          v13 = "UDP";
          if ( *(_DWORD *)v11 == 5 )
            v13 = "QUIC";
          sub_1E5DCFE91E0(
            a2,
            a1,
            (__int64)"%s socket %qd connected: [%s:%d] -> [%s:%d]",
            v13,
            *(_QWORD *)(v11 + 152),
            v11 + 206,
            *(_DWORD *)(v11 + 256),
            v11 + 160,
            *(_DWORD *)(v11 + 252));
          v8 = 0;
        }
        LODWORD(v14) = *(_DWORD *)(v5 + 256);
        sub_1E5DCFE91E0(
          a2,
          a1,
          (__int64)"cf_udp_connect(), opened socket=%qd (%s:%d)",
          *(_QWORD *)(v5 + 152),
          v5 + 206,
          v14);
      }
      else
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"cf_udp_connect(), opened socket=%qd (unconnected)", *(_QWORD *)(v5 + 152));
      }
      *a4 = 1;
      *(_BYTE *)(a1 + 36) = 1;
      return v8;
    }
    sub_1E5DCFE91E0(a2, a1, (__int64)"cf_udp_connect(), open failed -> %d", v10);
  }
  return v8;
}

