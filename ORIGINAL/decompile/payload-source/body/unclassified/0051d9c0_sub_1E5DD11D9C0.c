// RVA 0x51d9c0  size 153 B  kind function
// class -
// symbol sub_1E5DD11D9C0  category unclassified
// body is Hex-Rays output, unmodified: 0051d9c0.c
// RVA 0x51D9C0  EA 0x1E5DD11D9C0  size 153
// name sub_1E5DD11D9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D9C0(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        void *a5,
        unsigned __int64 a6,
        unsigned __int64 *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rdi
  int v10; // ebx
  unsigned __int64 v14; // rax

  v9 = *(_QWORD *)(a1 + 8);
  v10 = a4;
  if ( !a2 && a4 > 0xFFFFFFFF )
    return 4294951296LL;
  v14 = bxz::detail::bz_stream_wrapper::vfunc5(v9);
  *a7 = v14;
  if ( a6 >= v14 )
    return sub_1E5DD11B770(v9, a8, a9, a2, v10, a3, a5);
  else
    return 4294952832LL;
}

