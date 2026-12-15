// RVA 0x39c980  size 164 B  kind function
// class -
// symbol sub_1E5DCF9C980  category unclassified
// body is Hex-Rays output, unmodified: 0039c980.c
// RVA 0x39C980  EA 0x1E5DCF9C980  size 164
// name sub_1E5DCF9C980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9C980(_BYTE *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 i; // rsi
  _BYTE *v8; // rdi

  if ( a2 > 0xFFFF )
    return 0;
  v6 = 0;
  if ( *(int *)(a3 + 360) <= 0 )
    return 0;
  for ( i = 0; ; i += 8 )
  {
    v8 = *(_BYTE **)(i + *(_QWORD *)(a3 + 368));
    if ( v8 )
    {
      if ( *v8 == *a1 && sub_1E5DD16BF60(v8) == a2 && !(unsigned int)sub_1E5DD16BE50(v8, a1, a2) )
        break;
    }
    if ( (signed int)++v6 >= *(_DWORD *)(a3 + 360) )
      return 0;
  }
  return v6;
}

