// RVA 0x28d60  size 105 B  kind function
// class -
// symbol sub_1E5DCC28D60  category unclassified
// body is Hex-Rays output, unmodified: 00028d60.c
// RVA 0x28D60  EA 0x1E5DCC28D60  size 105
// name sub_1E5DCC28D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC28D60(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rax
  char *v3; // r9
  __int64 v4; // r9
  __int16 v5; // ax

  v2 = 1371;
  v3 = (char *)&unk_1E5DD245040;
  do
  {
    if ( a2 >= *(_DWORD *)&v3[4 * (v2 >> 1)] )
    {
      v3 += 4 * (v2 >> 1) + 4;
      v2 += -1LL - (v2 >> 1);
    }
    else
    {
      v2 >>= 1;
    }
  }
  while ( (__int64)v2 > 0 );
  v4 = (v3 - (char *)&unk_1E5DD245040) >> 2;
  if ( v4 && a2 < *((_DWORD *)&unk_1E5DD245040 + v4 - 1) + (*((_WORD *)&unk_1E5DD245040 + v4 + 2741) & 0xFFFu) )
    return *((_WORD *)&unk_1E5DD245040 + v4 + 2741) >> 12;
  else
    LOBYTE(v5) = -1;
  return v5;
}

