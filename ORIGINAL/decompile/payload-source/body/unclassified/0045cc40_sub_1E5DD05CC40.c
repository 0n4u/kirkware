// RVA 0x45cc40  size 79 B  kind function
// class -
// symbol sub_1E5DD05CC40  category unclassified
// body is Hex-Rays output, unmodified: 0045cc40.c
// RVA 0x45CC40  EA 0x1E5DD05CC40  size 79
// name sub_1E5DD05CC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD05CC40(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // r9
  int v6; // ecx
  int v7; // edx

  v3 = a3 >> 2;
  if ( v3 )
  {
    v4 = a2 + 2;
    v5 = a1 - a2;
    do
    {
      v6 = *(unsigned __int8 *)(v4 - 1);
      v7 = *(unsigned __int8 *)(v4 - 2);
      v4 += 4;
      *(_DWORD *)(v5 + v4 - 6) = *(unsigned __int8 *)(v4 - 3)
                               | ((*(unsigned __int8 *)(v4 - 4) | ((v6 | (v7 << 8)) << 8)) << 8);
      --v3;
    }
    while ( v3 );
  }
}

