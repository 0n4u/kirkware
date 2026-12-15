// RVA 0x4144d0  size 82 B  kind function
// class -
// symbol sub_1E5DD0144D0  category unclassified
// body is Hex-Rays output, unmodified: 004144d0.c
// RVA 0x4144D0  EA 0x1E5DD0144D0  size 82
// name sub_1E5DD0144D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0144D0(__int64 a1, __int64 *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // edi

  if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 977LL) )
    v4 = sub_1E5DD008330(a1, a2);
  else
    v4 = sub_1E5DCFFDFD0(a1, a2);
  v5 = v4;
  if ( *a2 )
    sub_1E5DD014860(a1);
  return v5;
}

