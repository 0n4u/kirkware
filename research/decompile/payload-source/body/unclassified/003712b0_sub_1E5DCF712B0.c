// RVA 0x3712b0  size 298 B  kind function
// class -
// symbol sub_1E5DCF712B0  category unclassified
// body is Hex-Rays output, unmodified: 003712b0.c
// RVA 0x3712B0  EA 0x1E5DCF712B0  size 298
// name sub_1E5DCF712B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCF712B0(__int64 a1, int a2)
{
  __int64 v4; // rsi
  _DWORD *result; // rax
  int i; // edi
  int v7; // edi
  int v8; // edi
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r8
  _DWORD *v12; // rdx
  unsigned __int64 v13; // rcx

  v4 = 1;
  if ( a2 )
  {
    for ( i = 1; a2 >= i; i *= 2 )
      ;
    v7 = i >> 1;
    **(_DWORD **)a1 = 5;
    if ( !*(_QWORD *)(a1 + 16) )
      (*(void (__fastcall **)(__int64, __int64))(a1 + 24))(a1, 1);
    if ( !*(_QWORD *)(a1 + 16) )
      v4 = *(_QWORD *)(a1 + 16);
    v8 = v7 >> 1;
    *(_QWORD *)(a1 + 8) = v4;
    for ( *(_DWORD *)(a1 + 168) = 0; v8; v8 >>= 1 )
    {
      sub_1E5DCF73D80(a1);
      if ( (v8 & a2) != 0 )
      {
        v9 = *(_QWORD *)(a1 + 8);
        LODWORD(v10) = 0;
        v11 = 0;
        if ( v9 )
        {
          do
          {
            v12 = (_DWORD *)(*(_QWORD *)a1 + 4 * v11++);
            v13 = (unsigned int)v10 + 5LL * (unsigned int)*v12;
            *v12 = v13;
            v10 = HIDWORD(v13);
          }
          while ( v11 < v9 );
          if ( HIDWORD(v13) )
          {
            if ( (unsigned __int64)(*(_QWORD *)(a1 + 8) + 1LL) > *(_QWORD *)(a1 + 16) )
              (*(void (__fastcall **)(__int64))(a1 + 24))(a1);
            *(_DWORD *)(*(_QWORD *)a1 + 4LL * (*(_QWORD *)(a1 + 8))++) = v10;
          }
        }
      }
    }
    return (_DWORD *)sub_1E5DCF70FE0(a1, a2);
  }
  else
  {
    result = *(_DWORD **)a1;
    **(_DWORD **)a1 = 1;
    if ( !*(_QWORD *)(a1 + 16) )
      result = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64))(a1 + 24))(a1, 1);
    if ( !*(_QWORD *)(a1 + 16) )
      v4 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 8) = v4;
    *(_DWORD *)(a1 + 168) = 0;
  }
  return result;
}

