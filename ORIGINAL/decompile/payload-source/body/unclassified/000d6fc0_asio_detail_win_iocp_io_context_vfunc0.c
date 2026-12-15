// RVA 0xd6fc0  size 323 B  kind function
// class -
// symbol asio::detail::win_iocp_io_context::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000d6fc0.c
// RVA 0xD6FC0  EA 0x1E5DCCD6FC0  size 323
// name asio::detail::win_iocp_io_context::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall asio::detail::win_iocp_io_context::vfunc0(char *lpMem, char a2)
{
  HANDLE *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  void *v8; // rcx
  HANDLE *v9; // rdi
  void *v10; // rcx
  int v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v13)(); // [rsp+28h] [rbp-10h]

  *(_QWORD *)lpMem = &asio::detail::win_iocp_io_context::vtable;
  if ( *((_QWORD *)lpMem + 21) )
  {
    sub_1E5DCCD7560();
    sub_1E5DCCD69D0(*((_QWORD *)lpMem + 21));
    v4 = *((HANDLE **)lpMem + 21);
    if ( v4 )
    {
      CloseHandle(v4[1]);
      operator_delete(v4);
    }
    *((_QWORD *)lpMem + 21) = 0;
  }
  v5 = *((_QWORD *)lpMem + 18);
  if ( v5 )
  {
    v6 = *((_QWORD *)lpMem + 18);
    do
    {
      v7 = *(_QWORD *)(v6 + 32);
      *((_QWORD *)lpMem + 18) = v7;
      if ( !v7 )
        *((_QWORD *)lpMem + 19) = 0;
      *(_QWORD *)(v6 + 32) = 0;
      v12 = 0;
      v13 = &off_1E5DD2FAA68;
      (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(v5 + 40))(0, v5, &v12, 0);
      v5 = *((_QWORD *)lpMem + 18);
      v6 = v5;
    }
    while ( v5 );
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 96));
  v8 = *((void **)lpMem + 10);
  if ( v8 )
    CloseHandle(v8);
  v9 = *((HANDLE **)lpMem + 9);
  if ( v9 )
  {
    CloseHandle(v9[1]);
    operator_delete(v9);
  }
  v10 = *((void **)lpMem + 5);
  if ( v10 )
    CloseHandle(v10);
  *(_QWORD *)lpMem = &asio::execution_context::service::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

