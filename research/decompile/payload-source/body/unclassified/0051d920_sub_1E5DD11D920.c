// RVA 0x51d920  size 153 B  kind function
// class -
// symbol sub_1E5DD11D920  category unclassified
// body is Hex-Rays output, unmodified: 0051d920.c
// RVA 0x51D920  EA 0x1E5DD11D920  size 153
// name sub_1E5DD11D920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D920(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v6; // r14
  unsigned __int64 v10; // rdi
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 8);
  v10 = bxz::detail::bz_stream_wrapper::vfunc5(v6);
  if ( !a2 && a4 > 0xFFFFFFFF )
    return 4294951296LL;
  if ( a6 < v10 )
    return 4294950016LL;
  result = sub_1E5DD11B980(v6, a2, a4, a3, a5);
  if ( !(_DWORD)result )
    return v10 < a6 ? 0xFFFFC700 : 0;
  return result;
}

