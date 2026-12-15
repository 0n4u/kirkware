// RVA 0x1905e0  size 125 B  kind function
// class -
// symbol sub_1E5DCD905E0  category unknown
// body is Hex-Rays output, unmodified: 001905e0.c
// RVA 0x1905E0  EA 0x1E5DCD905E0  size 125
// name sub_1E5DCD905E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD905E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 64;
    do
    {
      sub_1E5DCC1EB30(a3, v5 - 64);
      sub_1E5DCC1EB30(a3 + 32, v5 - 32);
      *(_DWORD *)(a3 + 64) = *(_DWORD *)v5;
      *(_BYTE *)(a3 + 68) = *(_BYTE *)(v5 + 4);
      *(_BYTE *)(a3 + 69) = *(_BYTE *)(v5 + 5);
      sub_1E5DCC1EB30(a3 + 72, v5 + 8);
      v5 += 104;
      a3 += 104;
    }
    while ( v5 - 64 != a2 );
  }
  return a3;
}

