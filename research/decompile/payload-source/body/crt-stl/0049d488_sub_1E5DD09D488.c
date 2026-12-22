// RVA 0x49d488  size 100 B  kind function
// class -
// symbol sub_1E5DD09D488  category crt-stl
// body is Hex-Rays output, unmodified: 0049d488.c
// RVA 0x49D488  EA 0x1E5DD09D488  size 100
// name sub_1E5DD09D488
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09D488(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  v5 = sub_1E5DD09D530(a2);
  v6 = 1;
  sub_1E5DD0BD930(&v5);
  *(_QWORD *)a1 = &std::regex_error::vtable;
  *(_DWORD *)(a1 + 24) = a2;
  return a1;
}

