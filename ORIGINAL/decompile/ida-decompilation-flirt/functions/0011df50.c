// RVA 0x11DF50  EA 0x1E5DCD1DF50  size 172
// name sub_1E5DCD1DF50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _RTL_CRITICAL_SECTION *__fastcall sub_1E5DCD1DF50(LPCRITICAL_SECTION *a1)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct _RTL_CRITICAL_SECTION *)operator new(0x80u);
  *(_QWORD *)&v2->LockCount = 0;
  v2->OwningThread = nullptr;
  v2->LockSemaphore = a1;
  v2->SpinCount = 0;
  v2->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&asio::detail::execution_context_service_base<asio::detail::win_iocp_socket_service<asio::ip::tcp>>::`vftable';
  v2[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)a1;
  *(_QWORD *)&v2[1].LockCount = sub_1E5DCD05120(*a1);
  v2[1].OwningThread = nullptr;
  v2[1].LockSemaphore = nullptr;
  v2[1].SpinCount = 0;
  v4.m128i_i32[0] = sub_1E5DCCD67E0(v2 + 2);
  v4.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
  if ( v4.m128i_i32[0] )
    sub_1E5DCCD6310(&v4, "mutex");
  v2[3].DebugInfo = nullptr;
  v2->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&asio::detail::win_iocp_socket_service<asio::ip::tcp>::`vftable';
  return v2;
}

