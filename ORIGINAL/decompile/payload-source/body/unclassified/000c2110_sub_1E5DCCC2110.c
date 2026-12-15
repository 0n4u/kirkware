// RVA 0xc2110  size 241 B  kind function
// class -
// symbol sub_1E5DCCC2110  category unclassified
// body is Hex-Rays output, unmodified: 000c2110.c
// RVA 0xC2110  EA 0x1E5DCCC2110  size 241
// name sub_1E5DCCC2110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC2110(__int64 a1)
{
  _QWORD *v1; // rax
  bool v2; // al
  unsigned __int64 i; // [rsp+28h] [rbp-60h]
  __m128 (__fastcall *v5)(__int64, bool); // [rsp+38h] [rbp-50h]
  __int64 v6; // [rsp+48h] [rbp-40h] BYREF
  __int64 v7[6]; // [rsp+58h] [rbp-30h] BYREF

  sub_1E5DCD976B0(v7);
  sub_1E5DCC55E50(a1);
  for ( i = 0; i < bxz::detail::z_stream_wrapper::vfunc7((__int64)v7); ++i )
  {
    qword_1E5DD3EA420(a1, (int)i + 1);
    v5 = (__m128 (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
    v1 = sub_1E5DCC8B620(v7, &v6, i);
    v2 = sub_1E5DCC4AC90((__int64)v1);
    v5(a1, v2);
    qword_1E5DD3EA468(a1, 4294967293LL);
  }
  sub_1E5DCC2E330(v7);
  return 1;
}

