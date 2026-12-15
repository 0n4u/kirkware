// RVA 0x2eb670  size 109 B  kind function
// class -
// symbol sub_1E5DCEEB670  category unknown
// body is Hex-Rays output, unmodified: 002eb670.c
// RVA 0x2EB670  EA 0x1E5DCEEB670  size 109
// name sub_1E5DCEEB670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEB670(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  _DWORD *v5; // rbx

  v4 = a2;
  if ( a2 )
  {
    v5 = (_DWORD *)(a1 + 36);
    do
    {
      sub_1E5DCC0F400(a3, (__int64)(v5 - 9));
      *(_DWORD *)(a3 + 32) = *(v5 - 1);
      *(_DWORD *)(a3 + 36) = *v5;
      a3 += 40;
      v5 += 10;
      --v4;
    }
    while ( v4 );
  }
  return a3;
}

