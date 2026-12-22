// RVA 0xd8b90  size 270 B  kind function
// class -
// symbol sub_1E5DCCD8B90  category unclassified
// body is Hex-Rays output, unmodified: 000d8b90.c
// RVA 0xD8B90  EA 0x1E5DCCD8B90  size 270
// name sub_1E5DCCD8B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD8B90(
        __int64 a1,
        SOCKET *a2,
        struct _WSABUF *a3,
        DWORD a4,
        DWORD a5,
        DWORD NumberOfBytesRecvd,
        LPWSAOVERLAPPED lpOverlapped)
{
  SOCKET v8; // rcx
  struct _OVERLAPPED *v9; // rdi
  int v10; // esi
  DWORD Error; // eax
  DWORD Flags; // [rsp+50h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 48LL));
  if ( (_BYTE)NumberOfBytesRecvd )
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
      Flags = a5;
      NumberOfBytesRecvd = 0;
      v9 = lpOverlapped;
      v10 = WSARecv(v8, a3, a4, &NumberOfBytesRecvd, &Flags, lpOverlapped, nullptr);
      Error = WSAGetLastError();
      if ( Error == 64 )
      {
        Error = 10054;
      }
      else if ( Error == 1234 )
      {
        Error = 10061;
      }
      if ( !v10 || Error == 997 )
        sub_1E5DCCD7710(*(_QWORD *)(a1 + 8), v9);
      else
        sub_1E5DCCD77B0(*(_QWORD *)(a1 + 8), v9, Error, NumberOfBytesRecvd);
    }
  }
}

