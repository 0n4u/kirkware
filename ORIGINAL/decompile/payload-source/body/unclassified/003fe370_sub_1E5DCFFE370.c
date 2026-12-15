// RVA 0x3fe370  size 259 B  kind function
// class -
// symbol sub_1E5DCFFE370  category unclassified
// body is Hex-Rays output, unmodified: 003fe370.c
// RVA 0x3FE370  EA 0x1E5DCFFE370  size 259
// name sub_1E5DCFFE370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE370(__int64 a1)
{
  void *v1; // rsi
  int v3; // edi
  int Error; // eax
  SOCKET v5; // rcx
  struct _RTL_CRITICAL_SECTION *v6; // rcx
  char buf[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(void **)(a1 + 112);
  sub_1E5DCFE9AA0(v9, 12, "%d", *(_DWORD *)(a1 + 12));
  v3 = sub_1E5DD031800(*(_QWORD *)(a1 + 16), v9, a1 + 64, a1 + 56);
  if ( v3 )
  {
    if ( WSAGetLastError() )
    {
      Error = WSAGetLastError();
      *(_DWORD *)(a1 + 48) = Error;
      if ( !Error )
        *(_DWORD *)(a1 + 48) = 8;
    }
    else
    {
      *(_DWORD *)(a1 + 48) = v3;
    }
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)a1);
  if ( *(_BYTE *)(a1 + 8) )
  {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)a1);
    sub_1E5DCFFE2F0(a1);
    off_1E5DD2F6DA0(v1);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 != -1 )
    {
      buf[0] = 1;
      if ( send(v5, buf, 1, 0) < 0 )
        *(_DWORD *)(a1 + 48) = WSAGetLastError();
    }
    v6 = *(struct _RTL_CRITICAL_SECTION **)a1;
    *(_BYTE *)(a1 + 8) = 1;
    LeaveCriticalSection(v6);
  }
  return 0;
}

