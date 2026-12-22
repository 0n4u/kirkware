// RVA 0x376670  size 129 B  kind function
// class -
// symbol sub_1E5DCF76670  category unclassified
// body is Hex-Rays output, unmodified: 00376670.c
// RVA 0x376670  EA 0x1E5DCF76670  size 129
// name sub_1E5DCF76670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF76670(
        __int64 *a1,
        void (__fastcall *a2)(__int64, _QWORD, __int64),
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 result; // rax

  if ( a1 && a3 )
  {
    v8 = *a1;
    if ( *a1 )
    {
      do
      {
        v9 = *(_QWORD *)(v8 + 8);
        if ( a2 )
          a2(a3, *(_QWORD *)(v8 + 16), a4);
        (*(void (__fastcall **)(__int64, __int64))(a3 + 16))(a3, v8);
        v8 = v9;
      }
      while ( v9 );
    }
    *a1 = 0;
    a1[1] = 0;
    return 0;
  }
  return result;
}

