// RVA 0x1c44e0  size 81 B  kind function
// class -
// symbol sub_1E5DCDC44E0  category unknown
// body is Hex-Rays output, unmodified: 001c44e0.c
// RVA 0x1C44E0  EA 0x1E5DCDC44E0  size 81
// name sub_1E5DCDC44E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC44E0(int a1, int a2, ...)
{
  _QWORD *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = sub_1E5DCDC4460();
  return sub_1E5DD0D2520(*v4, a1, -1, a2, 0, (__int64)va);
}

