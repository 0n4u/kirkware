// RVA 0x43f8c0  size 186 B  kind function
// class -
// symbol sub_1E5DD03F8C0  category unclassified
// body is Hex-Rays output, unmodified: 0043f8c0.c
// RVA 0x43F8C0  EA 0x1E5DD03F8C0  size 186
// name sub_1E5DD03F8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03F8C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // ebx
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(*(_QWORD *)a1 + 58LL) & 1) == 0 )
    return 0;
  if ( !bxz::detail::bz_stream_wrapper::vfunc5(a2) )
  {
    sub_1E5DD03EB70(a2, (__int64)byte_1E5DD243C45, 0, 0);
    return 0;
  }
  if ( !NetMessageWriteable::vfunc10(a2) )
  {
    sub_1E5DD03EB70(a2, (__int64)"=", 1, 0);
    return 0;
  }
  v4 = NetMessageWriteable::vfunc10(a2);
  v5 = bxz::detail::bz_stream_wrapper::vfunc5(a2);
  result = sub_1E5DD011D90(v5, v4, (int)&v7, (__int64)&v6);
  if ( !(_DWORD)result )
  {
    sub_1E5DD03EB70(a2, v7, v6, (__int64)sub_1E5DCFE61A0);
    return 0;
  }
  return result;
}

