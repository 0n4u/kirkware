// RVA 0x11df50  size 172 B  kind function
// class -
// symbol sub_1E5DCD1DF50  category unclassified
// body is Hex-Rays output, unmodified: 0011df50.c
// RVA 0x11DF50  EA 0x1E5DCD1DF50  size 172
// name sub_1E5DCD1DF50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1DF50(LPCRITICAL_SECTION *a1)
{
  __int64 v2; // rdi
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = sub_1E5DD09BEE4(128);
  *(_QWORD *)(v2 + 8) = 0;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = a1;
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)v2 = &asio::detail::execution_context_service_base_class_asio::detail::win_iocp_socket_service_class_asio::ip::tcp__::vtable;
  *(_QWORD *)(v2 + 40) = a1;
  *(_QWORD *)(v2 + 48) = sub_1E5DCD05120(*a1);
  *(_QWORD *)(v2 + 56) = 0;
  *(_QWORD *)(v2 + 64) = 0;
  *(_QWORD *)(v2 + 72) = 0;
  v4.m128i_i32[0] = sub_1E5DCCD67E0((struct _RTL_CRITICAL_SECTION *)(v2 + 80));
  v4.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
  if ( v4.m128i_i32[0] )
    sub_1E5DCCD6310(&v4, "mutex");
  *(_QWORD *)(v2 + 120) = 0;
  *(_QWORD *)v2 = &asio::detail::win_iocp_socket_service_class_asio::ip::tcp_::vtable;
  return v2;
}

