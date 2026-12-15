// RVA 0x23ea10  size 61 B  kind function
// class -
// symbol sub_1E5DCE3EA10  category unclassified
// body is Hex-Rays output, unmodified: 0023ea10.c
// RVA 0x23EA10  EA 0x1E5DCE3EA10  size 61
// name sub_1E5DCE3EA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCE3EA10(__int64 a1)
{
  __int64 v2; // rdx
  void *result; // rax

  if ( *(_BYTE *)(a1 + 17) )
  {
    v2 = *(int *)(a1 + 80);
    *(_DWORD *)(a1 + 52) = 2;
    result = memmove(
               (void *)(*(_QWORD *)(a1 + 56) + 8 * v2),
               (const void *)(*(_QWORD *)(a1 + 56) + 8 * v2 + 8),
               *(_QWORD *)(a1 + 64) - (*(_QWORD *)(a1 + 56) + 8 * v2 + 8));
    *(_QWORD *)(a1 + 64) -= 8LL;
  }
  return result;
}

