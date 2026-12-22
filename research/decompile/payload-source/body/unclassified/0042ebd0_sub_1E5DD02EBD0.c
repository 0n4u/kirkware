// RVA 0x42ebd0  size 176 B  kind function
// class -
// symbol sub_1E5DD02EBD0  category unclassified
// body is Hex-Rays output, unmodified: 0042ebd0.c
// RVA 0x42EBD0  EA 0x1E5DD02EBD0  size 176
// name sub_1E5DD02EBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02EBD0(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rax
  bool v6; // cf
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v9[1024]; // [rsp+30h] [rbp-418h] BYREF

  v3 = *(_QWORD *)(a1 + 456) + 40LL;
  v5 = bxz::detail::bz_stream_wrapper::vfunc5(v3);
  v6 = v5 < a2;
  if ( v5 < a2 )
  {
    result = sub_1E5DD0335F0(a1, v9, a2 - v5, &v8);
    if ( (_DWORD)result )
      return result;
    if ( (unsigned int)sub_1E5DCFE8560(v3, (__int64)v9, v8) )
      return 27;
    v6 = bxz::detail::bz_stream_wrapper::vfunc5(v3) < a2;
  }
  return v6 ? 0x51 : 0;
}

