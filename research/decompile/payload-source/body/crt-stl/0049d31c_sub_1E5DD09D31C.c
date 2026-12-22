// RVA 0x49d31c  size 21 B  kind function
// class -
// symbol sub_1E5DD09D31C  category crt-stl
// body is Hex-Rays output, unmodified: 0049d31c.c
// RVA 0x49D31C  EA 0x1E5DD09D31C  size 21
// name sub_1E5DD09D31C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09D31C(__int64 a1)
{
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &std::bad_function_call::vtable;
  return a1;
}

