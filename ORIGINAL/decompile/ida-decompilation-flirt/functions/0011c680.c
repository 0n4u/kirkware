// RVA 0x11C680  EA 0x1E5DCD1C680  size 183
// name sub_1E5DCD1C680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _RTL_CRITICAL_SECTION *__fastcall sub_1E5DCD1C680(void *a1)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  __m128i v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = (struct _RTL_CRITICAL_SECTION *)operator new(0x668u);
  *(_QWORD *)&v2->LockCount = 0;
  v2->OwningThread = nullptr;
  v2->LockSemaphore = a1;
  v2->SpinCount = 0;
  v2->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&asio::detail::strand_executor_service::`vftable';
  v4.m128i_i32[0] = sub_1E5DCCD67E0(v2 + 1);
  v4.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
  if ( v4.m128i_i32[0] )
    sub_1E5DCCD6310(&v4, "mutex");
  `eh vector constructor iterator'(
    &v2[2],
    8u,
    0xC1u,
    (void (*)(void *))sub_1E5DCCD9520,
    (void (*)(void *))sub_1E5DCD04220);
  v2[40].LockSemaphore = nullptr;
  v2[40].SpinCount = 0;
  return v2;
}

