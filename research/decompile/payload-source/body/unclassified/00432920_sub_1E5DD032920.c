// RVA 0x432920  size 57 B  kind function
// class -
// symbol sub_1E5DD032920  category unclassified
// body is Hex-Rays output, unmodified: 00432920.c
// RVA 0x432920  EA 0x1E5DD032920  size 57
// name sub_1E5DD032920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD032920(LPVOID **a1)
{
  LPVOID *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
    sub_1E5DD0423A0(v1[2]);
  result = off_1E5DD2F6DA0(v1);
  *a1 = nullptr;
  return result;
}

