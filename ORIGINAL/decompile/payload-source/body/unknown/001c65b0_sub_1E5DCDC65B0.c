// RVA 0x1c65b0  size 70 B  kind function
// class -
// symbol sub_1E5DCDC65B0  category unknown
// body is Hex-Rays output, unmodified: 001c65b0.c
// RVA 0x1C65B0  EA 0x1E5DCDC65B0  size 70
// name sub_1E5DCDC65B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC65B0(__int64 a1, int a2, int a3, ...)
{
  __int64 result; // rax
  int v6; // r8d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  result = sub_1E5DCDC4470(a1, a2, a3, (__int64)va);
  v6 = result;
  if ( a1 )
  {
    if ( (_DWORD)result == -1 || (int)result >= a2 )
      v6 = a2 - 1;
    *(_BYTE *)(v6 + a1) = 0;
    return (unsigned int)v6;
  }
  return result;
}

