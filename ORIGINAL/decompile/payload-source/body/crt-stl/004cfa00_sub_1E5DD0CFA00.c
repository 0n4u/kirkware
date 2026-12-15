// RVA 0x4cfa00  size 201 B  kind function
// class -
// symbol sub_1E5DD0CFA00  category crt-stl
// body is Hex-Rays output, unmodified: 004cfa00.c
// RVA 0x4CFA00  EA 0x1E5DD0CFA00  size 201
// name sub_1E5DD0CFA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CFA00(_WORD *a1, _WORD *a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v8; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 || !a2 || !*a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v6);
    return 0;
  }
  if ( !*a1 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    return 0;
  }
  sub_1E5DD0E48C8(&v9);
  if ( !v9 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 24;
    return 0;
  }
  v8 = sub_1E5DD0E4E7C(a1, a2, a3);
  if ( !v8 )
    sub_1E5DD0E4920(v9);
  sub_1E5DD0CC084(v9);
  return v8;
}

