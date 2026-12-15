// RVA 0x405fb0  size 133 B  kind function
// class -
// symbol sub_1E5DD005FB0  category unclassified
// body is Hex-Rays output, unmodified: 00405fb0.c
// RVA 0x405FB0  EA 0x1E5DD005FB0  size 133
// name sub_1E5DD005FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD005FB0(__int64 a1, char a2, _BYTE *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  char v6; // al
  _BYTE *v7; // rcx

  v4 = 3312;
  if ( !a2 )
    v4 = 3272;
  v5 = a1 + v4;
  if ( !sub_1E5DCFE8420(a3, "Digest", 6) )
    return 61;
  v6 = a3[6];
  v7 = a3 + 6;
  if ( v6 != 32 && v6 != 9 )
    return 61;
  do
  {
    if ( v6 != 32 && v6 != 9 )
      break;
    v6 = *++v7;
  }
  while ( v6 );
  return sub_1E5DD037C70(v7, v5);
}

