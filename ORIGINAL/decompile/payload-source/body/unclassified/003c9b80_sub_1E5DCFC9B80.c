// RVA 0x3c9b80  size 67 B  kind function
// class -
// symbol sub_1E5DCFC9B80  category unclassified
// body is Hex-Rays output, unmodified: 003c9b80.c
// RVA 0x3C9B80  EA 0x1E5DCFC9B80  size 67
// name sub_1E5DCFC9B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC9B80(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = a1[158];
  v2 = a1[19];
  if ( v1 )
  {
    sub_1E5DCF7AA80(a1[20], (_QWORD *)(v1 + 16));
    return sub_1E5DCF7CD10(v2, v1);
  }
  return result;
}

