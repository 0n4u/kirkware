// RVA 0x1ddda0  size 99 B  kind function
// class -
// symbol sub_1E5DCDDDDA0  category unclassified
// body is Hex-Rays output, unmodified: 001ddda0.c
// RVA 0x1DDDA0  EA 0x1E5DCDDDDA0  size 99
// name sub_1E5DCDDDDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCDDDDA0(__int64 a1)
{
  __int64 *result; // rax
  __int64 *i; // r8
  __int64 v4; // rdx
  void *v5; // rcx

  result = *(__int64 **)(a1 + 16368);
  for ( i = &result[*(int *)(a1 + 16360)]; result != i; *(_DWORD *)(v4 + 660) = -1 )
    v4 = *result++;
  v5 = *(void **)(a1 + 24384);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 24376) = 0;
    result = (__int64 *)sub_1E5DCDCA910(v5);
    *(_QWORD *)(a1 + 24384) = 0;
  }
  return result;
}

