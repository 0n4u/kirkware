// RVA 0x41e570  size 85 B  kind function
// class -
// symbol sub_1E5DD01E570  category unclassified
// body is Hex-Rays output, unmodified: 0041e570.c
// RVA 0x41E570  EA 0x1E5DD01E570  size 85
// name sub_1E5DD01E570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E570(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int v4; // ebx

  *(_BYTE *)(a2 + 979) = 0;
  v3 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(a1 + 456) = v3;
  v4 = 27;
  if ( v3 )
    v4 = 0;
  sub_1E5DCFE9410(a1, (__int64)"smtp_setup_connection() -> %d", v4);
  return v4;
}

