// RVA 0xf360  size 60 B  kind function
// class -
// symbol sub_1E5DCC0F360  category unknown
// body is Hex-Rays output, unmodified: 0000f360.c
// RVA 0xF360  EA 0x1E5DCC0F360  size 60
// name sub_1E5DCC0F360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F360(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // r10

  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a2 + v3) );
  v4 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  return sub_1E5DCC10870((_DWORD)a1, v4, a3, a2, v3);
}

