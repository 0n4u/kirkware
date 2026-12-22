// RVA 0x4cff40  size 166 B  kind function
// class -
// symbol sub_1E5DD0CFF40  category crt-stl
// body is Hex-Rays output, unmodified: 004cff40.c
// RVA 0x4CFF40  EA 0x1E5DD0CFF40  size 166
// name sub_1E5DD0CFF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CFF40(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v5; // rcx
  _BYTE *v6; // rax
  __int64 result; // rax
  int v8; // eax
  _BYTE *v9; // rcx
  _BYTE v10[784]; // [rsp+20h] [rbp-328h] BYREF

  if ( a3 && a1 )
  {
    v8 = sub_1E5DD0CFFE8(a1, a2, v10);
    result = sub_1E5DD0C85AC(v8, (__int64)v10, a3);
    v9 = *(_BYTE **)(a2 + 24);
    if ( v9 && !*(_QWORD *)(a2 + 16) )
      *v9 = 0;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v5);
    v6 = *(_BYTE **)(a2 + 24);
    if ( v6 )
    {
      if ( !*(_QWORD *)(a2 + 16) )
        *v6 = 0;
    }
    return 1;
  }
  return result;
}

