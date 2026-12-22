// RVA 0x245320  size 90 B  kind function
// class -
// symbol sub_1E5DCE45320  category unclassified
// body is Hex-Rays output, unmodified: 00245320.c
// RVA 0x245320  EA 0x1E5DCE45320  size 90
// name sub_1E5DCE45320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCE45320(void ***a1)
{
  void *v2; // rbx
  volatile signed __int64 *v3; // rdx
  unsigned __int64 v4; // r8
  void **result; // rax

  v2 = **a1;
  v3 = (volatile signed __int64 *)sub_1E5DCE452B0();
  v4 = 0;
  while ( *v3 || _InterlockedCompareExchange64(v3, (signed __int64)v2, 0) )
  {
    ++v4;
    ++v3;
    if ( v4 >= 0x10 )
    {
      sub_1E5DCD2E250(v2);
      break;
    }
  }
  result = *a1;
  **a1 = nullptr;
  return result;
}

