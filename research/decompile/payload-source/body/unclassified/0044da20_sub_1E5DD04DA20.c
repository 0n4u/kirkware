// RVA 0x44da20  size 55 B  kind function
// class -
// symbol sub_1E5DD04DA20  category unclassified
// body is Hex-Rays output, unmodified: 0044da20.c
// RVA 0x44DA20  EA 0x1E5DD04DA20  size 55
// name sub_1E5DD04DA20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04DA20(__int64 a1, char *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r8
  char v4; // cl

  if ( *(_BYTE *)(a1 + 17) == 16 )
  {
    v2 = *(_DWORD *)a1 * *(unsigned __int8 *)(a1 + 18);
    if ( v2 )
    {
      v3 = v2;
      do
      {
        v4 = *a2;
        *a2 = a2[1];
        a2[1] = v4;
        a2 += 2;
        --v3;
      }
      while ( v3 );
    }
  }
}

