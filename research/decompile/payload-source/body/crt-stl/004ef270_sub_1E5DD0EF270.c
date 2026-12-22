// RVA 0x4ef270  size 97 B  kind function
// class -
// symbol sub_1E5DD0EF270  category crt-stl
// body is Hex-Rays output, unmodified: 004ef270.c
// RVA 0x4EF270  EA 0x1E5DD0EF270  size 97
// name sub_1E5DD0EF270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EF270(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1E5DD0EEC60(*(_DWORD *)a1);
  sub_1E5DD0EED90(*(_DWORD *)(a1 + 4));
  v2 = 0;
  v4 = 0;
  if ( (unsigned int)sub_1E5DD0EF250(&v4) || *(_DWORD *)a1 != (_DWORD)v4 )
    return 1;
  LOBYTE(v2) = *(_DWORD *)(a1 + 4) != HIDWORD(v4);
  return v2;
}

