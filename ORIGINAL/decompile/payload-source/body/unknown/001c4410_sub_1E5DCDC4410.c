// RVA 0x1c4410  size 80 B  kind function
// class -
// symbol sub_1E5DCDC4410  category unknown
// body is Hex-Rays output, unmodified: 001c4410.c
// RVA 0x1C4410  EA 0x1E5DCDC4410  size 80
// name sub_1E5DCDC4410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC4410(int a1, ...)
{
  int v1; // ebx
  _QWORD *v2; // rax
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = sub_1E5DD0CBFC0(1);
  v2 = sub_1E5DCC153E0();
  return sub_1E5DD0C53B8(*v2, v1, a1, 0, (__int64)va);
}

