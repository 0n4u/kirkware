// RVA 0x3e8b80  size 50 B  kind function
// class -
// symbol sub_1E5DCFE8B80  category unclassified
// body is Hex-Rays output, unmodified: 003e8b80.c
// RVA 0x3E8B80  EA 0x1E5DCFE8B80  size 50
// name sub_1E5DCFE8B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE8B80(__int64 a1)
{
  _QWORD *i; // rdx
  __int64 result; // rax

  for ( i = *(_QWORD **)a1; *(_QWORD *)a1; i = *(_QWORD **)a1 )
  {
    *(_QWORD *)a1 = *i;
    result = *(_QWORD *)(a1 + 16);
    *i = result;
    *(_QWORD *)(a1 + 16) = i;
  }
  *(_QWORD *)(a1 + 8) = 0;
  return result;
}

