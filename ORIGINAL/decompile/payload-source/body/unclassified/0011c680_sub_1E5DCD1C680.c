// RVA 0x11c680  size 183 B  kind function
// class -
// symbol sub_1E5DCD1C680  category unclassified
// body is Hex-Rays output, unmodified: 0011c680.c
// RVA 0x11C680  EA 0x1E5DCD1C680  size 183
// name sub_1E5DCD1C680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1C680(__int64 a1)
{
  __int64 v2; // rdi
  __m128i v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = sub_1E5DD09BEE4(1640);
  *(_QWORD *)(v2 + 8) = 0;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = a1;
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)v2 = &asio::detail::strand_executor_service::vtable;
  v4.m128i_i32[0] = sub_1E5DCCD67E0((struct _RTL_CRITICAL_SECTION *)(v2 + 40));
  v4.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
  if ( v4.m128i_i32[0] )
    sub_1E5DCCD6310(&v4, "mutex");
  sub_1E5DD09C38C(v2 + 80, 8, 193, sub_1E5DCCD9520, sub_1E5DCD04220);
  *(_QWORD *)(v2 + 1624) = 0;
  *(_QWORD *)(v2 + 1632) = 0;
  return v2;
}

