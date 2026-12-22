// RVA 0xefc0  size 230 B  kind function
// class -
// symbol sub_1E5DCC0EFC0  category unknown
// body is Hex-Rays output, unmodified: 0000efc0.c
// RVA 0xEFC0  EA 0x1E5DCC0EFC0  size 230
// name sub_1E5DCC0EFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0EFC0(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rax

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = (_QWORD *)sub_1E5DD09BEE4(24);
  *v2 = v2;
  v2[1] = v2;
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 7;
  *(_QWORD *)(a1 + 56) = 8;
  *(_DWORD *)a1 = 1065353216;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = (_QWORD *)sub_1E5DD09BEE4(128);
  if ( (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 24)) >> 3 )
    sub_1E5DCC11350();
  *(_QWORD *)(a1 + 24) = v4;
  v5 = v4 + 16;
  *(_QWORD *)(a1 + 32) = v4 + 16;
  *(_QWORD *)(a1 + 40) = v4 + 16;
  do
    *v4++ = v3;
  while ( v4 != v5 );
  return a1;
}

