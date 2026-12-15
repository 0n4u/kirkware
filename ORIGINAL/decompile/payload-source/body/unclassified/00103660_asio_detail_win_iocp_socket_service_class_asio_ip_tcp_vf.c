// RVA 0x103660  size 267 B  kind function
// class -
// symbol asio::detail::win_iocp_socket_service_class_asio::ip::tcp_::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00103660.c
// RVA 0x103660  EA 0x1E5DCD03660  size 267
// name asio::detail::win_iocp_socket_service_class_asio::ip::tcp_::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall asio::detail::win_iocp_socket_service_class_asio::ip::tcp_::vfunc1(__int64 a1)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbp
  __int64 i; // rbx
  __int64 v4; // rax
  _BYTE *v5; // rdi
  volatile signed __int32 *v6; // rdi
  int v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v8)(); // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+38h] [rbp-20h]

  v2 = (struct _RTL_CRITICAL_SECTION *)(a1 + 80);
  v9 = a1 + 80;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
  v10 = 1;
  for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 40) )
  {
    if ( *(_QWORD *)i == -1 )
    {
      v5 = (_BYTE *)(i + 8);
    }
    else
    {
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), 0, 0);
      if ( v4 )
        sub_1E5DCCD8660(v4, *(_QWORD *)i);
      v7 = 0;
      v8 = &off_1E5DD2FAA68;
      v5 = (_BYTE *)(i + 8);
      sub_1E5DCCD8070(*(_QWORD *)i, (char *)(i + 8), 1, (__int64)&v7);
    }
    *(_QWORD *)i = -1;
    *v5 = 0;
    *(_QWORD *)(i + 16) = 0;
    v6 = *(volatile signed __int32 **)(i + 24);
    *(_QWORD *)(i + 24) = 0;
    if ( v6 )
    {
      if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
  }
  LeaveCriticalSection(v2);
}

