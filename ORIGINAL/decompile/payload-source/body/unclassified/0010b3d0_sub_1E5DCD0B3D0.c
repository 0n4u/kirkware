// RVA 0x10b3d0  size 104 B  kind function
// class -
// symbol sub_1E5DCD0B3D0  category unclassified
// body is Hex-Rays output, unmodified: 0010b3d0.c
// RVA 0x10B3D0  EA 0x1E5DCD0B3D0  size 104
// name sub_1E5DCD0B3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCD0B3D0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 i; // rbx

  for ( i = a1; i != a2; i += 56 )
  {
    *a3 = *(_DWORD *)i;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(i + 8) + 8LL))(i + 8, a3 + 2);
    a3 += 14;
  }
  return a3;
}

