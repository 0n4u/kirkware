// RVA 0xd8a90  size 248 B  kind function
// class -
// symbol sub_1E5DCCD8A90  category unclassified
// body is Hex-Rays output, unmodified: 000d8a90.c
// RVA 0xD8A90  EA 0x1E5DCCD8A90  size 248
// name sub_1E5DCCD8A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD8A90(
        __int64 a1,
        SOCKET *a2,
        struct _WSABUF *a3,
        DWORD a4,
        DWORD dwFlags,
        DWORD NumberOfBytesSent,
        LPWSAOVERLAPPED lpOverlapped)
{
  SOCKET v8; // rcx
  struct _OVERLAPPED *v9; // rsi
  int v10; // ebx
  DWORD Error; // eax

  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 48LL));
  if ( (_BYTE)NumberOfBytesSent )
  {
    sub_1E5DCCD77B0(*(_QWORD *)(a1 + 8), lpOverlapped, 0, 0);
  }
  else
  {
    v8 = *a2;
    if ( *a2 == -1 )
    {
      sub_1E5DCCD77B0(*(_QWORD *)(a1 + 8), lpOverlapped, 0x2719u, 0);
    }
    else
    {
      NumberOfBytesSent = 0;
      v9 = lpOverlapped;
      v10 = WSASend(v8, a3, a4, &NumberOfBytesSent, dwFlags, lpOverlapped, nullptr);
      Error = WSAGetLastError();
      if ( Error == 1234 )
        Error = 10061;
      if ( !v10 || Error == 997 )
        sub_1E5DCCD7710(*(_QWORD *)(a1 + 8), v9);
      else
        sub_1E5DCCD77B0(*(_QWORD *)(a1 + 8), v9, Error, NumberOfBytesSent);
    }
  }
}

