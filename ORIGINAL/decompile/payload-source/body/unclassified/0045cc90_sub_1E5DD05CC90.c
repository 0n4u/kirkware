// RVA 0x45cc90  size 52 B  kind function
// class -
// symbol sub_1E5DD05CC90  category unclassified
// body is Hex-Rays output, unmodified: 0045cc90.c
// RVA 0x45CC90  EA 0x1E5DD05CC90  size 52
// name sub_1E5DD05CC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD05CC90(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ecx

  v3 = a3 >> 2;
  if ( v3 )
  {
    v4 = a1 + 2;
    v5 = a2 - a1;
    do
    {
      v6 = *(_DWORD *)(v5 + v4 - 2);
      *(_BYTE *)(v4 + 1) = v6;
      v4 += 4;
      v6 >>= 8;
      *(_BYTE *)(v4 - 4) = v6;
      v6 >>= 8;
      *(_BYTE *)(v4 - 5) = v6;
      *(_BYTE *)(v4 - 6) = BYTE1(v6);
      --v3;
    }
    while ( v3 );
  }
}

