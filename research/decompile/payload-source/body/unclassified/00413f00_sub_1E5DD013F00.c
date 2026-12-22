// RVA 0x413f00  size 53 B  kind function
// class -
// symbol sub_1E5DD013F00  category unclassified
// body is Hex-Rays output, unmodified: 00413f00.c
// RVA 0x413F00  EA 0x1E5DD013F00  size 53
// name sub_1E5DD013F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

PCSTR __fastcall sub_1E5DD013F00(__int64 a1, CHAR *a2, size_t a3)
{
  int v6; // ecx
  PCSTR result; // rax

  *a2 = 0;
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 == 2 )
    return inet_ntop(2, (const void *)(*(_QWORD *)(a1 + 32) + 4LL), a2, a3);
  if ( v6 == 23 )
    return inet_ntop(23, (const void *)(*(_QWORD *)(a1 + 32) + 8LL), a2, a3);
  return result;
}

