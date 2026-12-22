// RVA 0xd6150  size 71 B  kind function
// class -
// symbol sub_1E5DCCD6150  category crt-stl
// body is Hex-Rays output, unmodified: 000d6150.c
// RVA 0xD6150  EA 0x1E5DCCD6150  size 71
// name sub_1E5DCCD6150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD6150(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v5 = 1;
  v4 = a2;
  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(&v4);
  *(_QWORD *)a1 = &std::logic_error::vtable;
  return a1;
}

