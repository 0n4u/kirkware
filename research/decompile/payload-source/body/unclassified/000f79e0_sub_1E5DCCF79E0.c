// RVA 0xf79e0  size 253 B  kind function
// class -
// symbol sub_1E5DCCF79E0  category unclassified
// body is Hex-Rays output, unmodified: 000f79e0.c
// RVA 0xF79E0  EA 0x1E5DCCF79E0  size 253
// name sub_1E5DCCF79E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF79E0(__int64 a1)
{
  unsigned int *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-88h]
  __int64 v4; // [rsp+38h] [rbp-70h]
  __int64 v5; // [rsp+50h] [rbp-58h]
  __int64 v6; // [rsp+58h] [rbp-50h]
  _QWORD v7[3]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v8[40]; // [rsp+80h] [rbp-28h] BYREF

  v5 = sub_1E5DCC0CA20((__int64)v8, (__int64)"serve");
  v4 = sub_1E5DCC580A0(a1, 1u, v5);
  sub_1E5DCCF05F0(v4, v7);
  v3 = sub_1E5DCC0EAB0((__int64)v7);
  v6 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v7);
  while ( v3 != v6 )
  {
    v1 = (unsigned int *)ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v3);
    sub_1E5DCC530D0(a1, *v1);
    v3 += 72;
  }
  sub_1E5DCD01200(v4 + 88);
  sub_1E5DCD01680(v7);
  return 0;
}

