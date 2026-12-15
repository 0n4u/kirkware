// RVA 0x291c0  size 142 B  kind function
// class -
// symbol sub_1E5DCC291C0  category unknown
// body is Hex-Rays output, unmodified: 000291c0.c
// RVA 0x291C0  EA 0x1E5DCC291C0  size 142
// name sub_1E5DCC291C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC291C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rbp
  _QWORD *i; // rsi

  v2 = a1 + 88;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 88) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v5 = *(_QWORD **)(a1 + 72);
  for ( i = *(_QWORD **)(a1 + 64); i != v5; i += 5 )
  {
    if ( *i == a2 )
      break;
  }
  sub_1E5DD0A02D0(v2);
  return i != v5;
}

