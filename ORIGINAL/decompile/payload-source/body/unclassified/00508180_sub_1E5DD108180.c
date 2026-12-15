// RVA 0x508180  size 147 B  kind function
// class -
// symbol sub_1E5DD108180  category unclassified
// body is Hex-Rays output, unmodified: 00508180.c
// RVA 0x508180  EA 0x1E5DD108180  size 147
// name sub_1E5DD108180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD108180(__int64 a1, unsigned __int64 a2)
{
  __int16 v2; // di
  void *v4; // rax
  void *v5; // rsi

  v2 = a2;
  if ( a2 <= 0x2710 )
  {
    if ( *(unsigned __int16 *)(a1 + 10) >= a2 )
      return 0;
    v4 = (void *)sub_1E5DD0C5850(a2);
    v5 = v4;
    if ( v4 )
    {
      if ( *(_QWORD *)a1 )
      {
        memmove(v4, *(const void **)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
        sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
      }
      *(_WORD *)(a1 + 10) = v2;
      *(_QWORD *)a1 = v5;
      return 0;
    }
  }
  return 4294967280LL;
}

