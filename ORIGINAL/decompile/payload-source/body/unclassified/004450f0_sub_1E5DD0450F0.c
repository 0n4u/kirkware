// RVA 0x4450f0  size 62 B  kind function
// class -
// symbol sub_1E5DD0450F0  category unclassified
// body is Hex-Rays output, unmodified: 004450f0.c
// RVA 0x4450F0  EA 0x1E5DD0450F0  size 62
// name sub_1E5DD0450F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0450F0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char *a4)
{
  char v4; // al
  unsigned __int64 v5; // rdx
  char *v6; // r9

  if ( a1 && a3 < a2 )
  {
    if ( a4 )
    {
      v4 = *a4;
      if ( *a4 )
      {
        v5 = a2 - 1;
        v6 = &a4[-a3];
        do
        {
          if ( a3 >= v5 )
            break;
          *(_BYTE *)(a1 + a3++) = v4;
          v4 = v6[a3];
        }
        while ( v4 );
      }
    }
    *(_BYTE *)(a1 + a3) = 0;
  }
  return a3;
}

