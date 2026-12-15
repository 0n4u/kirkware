// RVA 0x589727  size 111 B  kind function
// class -
// symbol sub_1E5DD189727  category unclassified
// body is Hex-Rays output, unmodified: 00589727.c
// RVA 0x589727  EA 0x1E5DD189727  size 111
// name sub_1E5DD189727
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD189727(__int64 a1, _DWORD *a2)
{
  if ( a2[30] )
  {
    if ( a2[16] )
      *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)(int)a2[24] >> 6] + 72LL * (a2[24] & 0x3F) + 56) &= ~1u;
    sub_1E5DD0D3EB4(a2[24]);
  }
}

