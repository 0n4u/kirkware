// RVA 0x4e0ef4  size 213 B  kind function
// class -
// symbol sub_1E5DD0E0EF4  category crt-stl
// body is Hex-Rays output, unmodified: 004e0ef4.c
// RVA 0x4E0EF4  EA 0x1E5DD0E0EF4  size 213
// name sub_1E5DD0E0EF4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E0EF4(
        __int64 *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 v10; // rcx
  int v11; // eax
  BOOL v12; // r9d
  int v13; // edx
  __int64 result; // rax
  __int128 v15; // [rsp+40h] [rbp-18h] BYREF

  v10 = *a1;
  v15 = 0;
  v11 = sub_1E5DD0ED54C(v10, a6, 0, (unsigned int)&v15, a4, a5);
  v12 = v15 == 45;
  v13 = a3 - v12;
  if ( a3 == -1 )
    v13 = -1;
  result = sub_1E5DD0ED43C(v12 + (int)a2, v13, a6 + DWORD1(v15), (unsigned int)&v15, v11, a7, a8);
  if ( !(_DWORD)result )
    return sub_1E5DD0E0FCC((_DWORD)a2, a3, a6, (unsigned int)&v15, 0, a8);
  *a2 = 0;
  return result;
}

