// RVA 0x49c210  size 41 B  kind function
// class -
// symbol sub_1E5DD09C210  category unclassified
// body is Hex-Rays output, unmodified: 0049c210.c
// RVA 0x49C210  EA 0x1E5DD09C210  size 41
// name sub_1E5DD09C210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD09C210(char a1, char a2)
{
  __int64 v3; // rcx

  if ( !byte_1E5DD3E41E0 || !a2 )
  {
    sub_1E5DD0D95FC();
    LOBYTE(v3) = a1;
    sub_1E5DD0BE310(v3);
  }
  return 1;
}

