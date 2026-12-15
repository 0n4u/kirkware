// RVA 0x398c60  size 126 B  kind function
// class -
// symbol sub_1E5DCF98C60  category unclassified
// body is Hex-Rays output, unmodified: 00398c60.c
// RVA 0x398C60  EA 0x1E5DCF98C60  size 126
// name sub_1E5DCF98C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98C60(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  _QWORD *v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rbx

  v2 = 0;
  if ( *(int *)(a1 + 576) <= 0 )
    return 0;
  v4 = *(_QWORD **)(a1 + 584);
  v5 = *(int *)(a1 + 576);
  v6 = 0;
  while ( (unsigned int)sub_1E5DD16BEE0(a2, *v4) )
  {
    ++v2;
    ++v6;
    ++v4;
    if ( v6 >= v5 )
      return 0;
  }
  return v2;
}

