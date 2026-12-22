// RVA 0x3c9fc0  size 126 B  kind function
// class -
// symbol sub_1E5DCFC9FC0  category unclassified
// body is Hex-Rays output, unmodified: 003c9fc0.c
// RVA 0x3C9FC0  EA 0x1E5DCFC9FC0  size 126
// name sub_1E5DCFC9FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC9FC0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 152);
  if ( *(_WORD *)(a1 + 858) )
  {
    result = sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 864));
    *(_QWORD *)(a1 + 864) = 0;
    *(_WORD *)(a1 + 858) = 0;
  }
  if ( *(_WORD *)(a1 + 860) )
  {
    result = sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 872));
    *(_QWORD *)(a1 + 872) = 0;
    *(_WORD *)(a1 + 860) = 0;
  }
  *(_BYTE *)(a1 + 856) = 0;
  return result;
}

