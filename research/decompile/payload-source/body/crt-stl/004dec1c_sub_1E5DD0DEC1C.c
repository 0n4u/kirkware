// RVA 0x4dec1c  size 41 B  kind function
// class -
// symbol sub_1E5DD0DEC1C  category crt-stl
// body is Hex-Rays output, unmodified: 004dec1c.c
// RVA 0x4DEC1C  EA 0x1E5DD0DEC1C  size 41
// name sub_1E5DD0DEC1C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DEC1C(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 result; // rax

  sub_1E5DD0DEC48(a3);
  result = *a4;
  *(_DWORD *)(*(_QWORD *)*a4 + 936LL) &= ~0x10u;
  return result;
}

