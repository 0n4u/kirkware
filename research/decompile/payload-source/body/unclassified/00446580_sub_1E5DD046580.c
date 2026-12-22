// RVA 0x446580  size 90 B  kind function
// class -
// symbol sub_1E5DD046580  category unclassified
// body is Hex-Rays output, unmodified: 00446580.c
// RVA 0x446580  EA 0x1E5DD046580  size 90
// name sub_1E5DD046580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD046580(__int64 a1, unsigned __int64 a2)
{
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  if ( (unsigned int)sub_1E5DD0463B0(a1, a2, &v5, &v6) && (v6 == a2 || !*(_BYTE *)(v6 + a1)) )
    return v5;
  else
    return 0;
}

