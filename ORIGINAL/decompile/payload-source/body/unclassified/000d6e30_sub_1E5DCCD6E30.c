// RVA 0xd6e30  size 389 B  kind function
// class -
// symbol sub_1E5DCCD6E30  category unclassified
// body is Hex-Rays output, unmodified: 000d6e30.c
// RVA 0xD6E30  EA 0x1E5DCCD6E30  size 389
// name sub_1E5DCCD6E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD6E30(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  HANDLE IoCompletionPort; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  HANDLE *v9; // rsi
  __m128i v11[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)a1 = &asio::detail::win_iocp_io_context::vtable;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 64) = -1;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  v11[0].m128i_i32[0] = sub_1E5DCCD67E0((struct _RTL_CRITICAL_SECTION *)(a1 + 96));
  v11[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340();
  if ( v11[0].m128i_i32[0] )
    sub_1E5DCCD6310(v11, "mutex");
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 160) = -1;
  *(_QWORD *)(a1 + 168) = 0;
  IoCompletionPort = CreateIoCompletionPort((HANDLE)0xFFFFFFFFFFFFFFFFLL, nullptr, 0, 0xFFFFFFFF);
  *(_QWORD *)(a1 + 40) = IoCompletionPort;
  if ( !IoCompletionPort )
  {
    v11[0].m128i_i32[0] = GetLastError();
    v11[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    if ( v11[0].m128i_i32[0] )
      sub_1E5DCCD6310(v11, "iocp");
  }
  if ( a4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
    v7 = sub_1E5DD09BEE4(24);
    *(_QWORD *)(v7 + 8) = 0;
    *(_QWORD *)(v7 + 16) = 0;
    v8 = (_QWORD *)sub_1E5DD09BEE4(32);
    v11[0].m128i_i64[0] = (__int64)v8;
    *v8 = asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::thread_function_::vtable;
    v8[3] = a1;
    sub_1E5DCCD6A60(v7, (__int64)v8, 0);
    v9 = *(HANDLE **)(a1 + 168);
    if ( v9 )
    {
      CloseHandle(v9[1]);
      operator_delete(v9);
    }
    *(_QWORD *)(a1 + 168) = v7;
  }
  return a1;
}

