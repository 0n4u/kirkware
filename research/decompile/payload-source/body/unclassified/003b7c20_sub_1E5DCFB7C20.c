// RVA 0x3b7c20  size 112 B  kind function
// class -
// symbol sub_1E5DCFB7C20  category unclassified
// body is Hex-Rays output, unmodified: 003b7c20.c
// RVA 0x3B7C20  EA 0x1E5DCFB7C20  size 112
// name sub_1E5DCFB7C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB7C20(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 18644) )
  {
    v2 = *(unsigned int *)(a1 + 18740);
    v3 = *(unsigned int *)(a1 + 18736);
    *(_BYTE *)(a1 + 18645) = 1;
    result = sub_1E5DCFB8300(a1, v3, v2);
    if ( *(_BYTE *)(a1 + 18744) )
      result = sub_1E5DCFB8610(a1, (int)a1 + 16, (int)a1 + 18704, *(_QWORD *)(a1 + 18712), 1);
    *(_BYTE *)(a1 + 18647) = 1;
    *(_WORD *)(a1 + 18644) = 0;
    *(_BYTE *)(a1 + 18744) = 0;
  }
  return result;
}

