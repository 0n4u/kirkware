// RVA 0x110d60  size 422 B  kind function
// class -
// symbol sub_1E5DCD10D60  category unclassified
// body is Hex-Rays output, unmodified: 00110d60.c
// RVA 0x110D60  EA 0x1E5DCD10D60  size 422
// name sub_1E5DCD10D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD10D60(LPCRITICAL_SECTION *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  HANDLE WaitableTimerA; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __m128i v8; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-38h]
  char v10; // [rsp+48h] [rbp-30h]
  LARGE_INTEGER DueTime; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v12; // [rsp+90h] [rbp+18h]
  _QWORD *v13; // [rsp+98h] [rbp+20h]

  v2 = (_QWORD *)sub_1E5DD09BEE4(96);
  v12 = v2;
  v2[1] = 0;
  v2[2] = 0;
  v2[3] = a1;
  v2[4] = 0;
  *v2 = &asio::detail::deadline_timer_service_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vtable;
  v2[6] = 0;
  v2[5] = &asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vtable;
  v2[7] = 0;
  v2[8] = 0;
  v2[9] = 0;
  v2[10] = 0;
  v3 = sub_1E5DCD05120(*a1);
  v2[11] = v3;
  v9 = v3 + 12;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 12));
  v10 = 1;
  v2[6] = v3[17];
  v3[17] = v2 + 5;
  if ( !v3[10] )
  {
    WaitableTimerA = CreateWaitableTimerA(nullptr, 0, nullptr);
    v3[10] = WaitableTimerA;
    if ( !WaitableTimerA )
    {
      v8.m128i_i32[0] = GetLastError();
      v8.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
      if ( v8.m128i_i32[0] )
        sub_1E5DCCD6310(&v8, "timer");
    }
    DueTime.QuadPart = -3000000000LL;
    SetWaitableTimer((HANDLE)v3[10], &DueTime, 300000, nullptr, nullptr, 0);
  }
  if ( !v3[9] )
  {
    v5 = sub_1E5DD09BEE4(24);
    DueTime.QuadPart = v5;
    *(_QWORD *)(v5 + 8) = 0;
    *(_QWORD *)(v5 + 16) = 0;
    v6 = (_QWORD *)sub_1E5DD09BEE4(32);
    v13 = v6;
    *v6 = asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::timer_thread_function_::vtable;
    v6[3] = v3;
    sub_1E5DCCD6A60(v5, (__int64)v6, 0x10000u);
    sub_1E5DCD04650((HANDLE **)v3 + 9, (HANDLE *)v5);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 12));
  return v2;
}

