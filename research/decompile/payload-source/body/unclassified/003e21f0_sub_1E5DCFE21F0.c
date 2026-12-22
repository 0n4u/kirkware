// RVA 0x3e21f0  size 145 B  kind function
// class -
// symbol sub_1E5DCFE21F0  category unclassified
// body is Hex-Rays output, unmodified: 003e21f0.c
// RVA 0x3E21F0  EA 0x1E5DCFE21F0  size 145
// name sub_1E5DCFE21F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE21F0(LPVOID *a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rax
  __int64 v7; // rax

  off_1E5DD2F6DA0(*a1);
  v4 = 0;
  *a1 = nullptr;
  if ( !a2 )
    return 0;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(a2 + v5) );
  if ( v5 > 0x7A1200 )
    return 43;
  v7 = off_1E5DD2F6DB0(a2);
  *a1 = (LPVOID)v7;
  if ( !v7 )
    return 27;
  return v4;
}

