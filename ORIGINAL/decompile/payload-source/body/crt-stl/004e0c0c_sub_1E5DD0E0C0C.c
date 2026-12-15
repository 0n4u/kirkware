// RVA 0x4e0c0c  size 260 B  kind function
// class -
// symbol sub_1E5DD0E0C0C  category crt-stl
// body is Hex-Rays output, unmodified: 004e0c0c.c
// RVA 0x4E0C0C  EA 0x1E5DD0E0C0C  size 260
// name sub_1E5DD0E0C0C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E0C0C(
        __int64 *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        int a8,
        int a9,
        __int64 a10)
{
  __int64 v12; // rcx
  int v13; // eax
  BOOL v14; // r9d
  BOOL v15; // ecx
  int v16; // edx
  __int64 result; // rax
  int v18; // r9d
  __int128 v19; // [rsp+40h] [rbp-18h] BYREF

  v12 = *a1;
  v19 = 0;
  v13 = sub_1E5DD0ED54C(v12, a6 + 1, 1, (unsigned int)&v19, a4, a5);
  v14 = v19 == 45;
  v15 = a6 > 0;
  v16 = a3 - v15 - v14;
  if ( a3 == -1 )
    v16 = -1;
  result = sub_1E5DD0ED43C((int)a2 + v14 + v15, v16, a6 + 1, (unsigned int)&v19, v13, a9, a10);
  if ( (_DWORD)result )
  {
    *a2 = 0;
  }
  else
  {
    LOBYTE(v18) = a7;
    return sub_1E5DD0E0D10((_DWORD)a2, a3, a6, v18, a8, (__int64)&v19, 0, a10);
  }
  return result;
}

