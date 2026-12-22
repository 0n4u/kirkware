// RVA 0x17300  size 119 B  kind function
// class -
// symbol sub_1E5DCC17300  category unclassified
// body is Hex-Rays output, unmodified: 00017300.c
// RVA 0x17300  EA 0x1E5DCC17300  size 119
// name sub_1E5DCC17300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC17300(__int64 a1, __int64 a2)
{
  sub_1E5DD09FBFC(a1, 0);
  *(_QWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_WORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_WORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_BYTE *)(a1 + 96) = 0;
  if ( !a2 )
    sub_1E5DD09D6AC("bad locale name");
  sub_1E5DD09FEE0(a1, a2);
  return a1;
}

