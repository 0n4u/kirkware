// RVA 0x447b80  size 172 B  kind function
// class -
// symbol sub_1E5DD047B80  category unclassified
// body is Hex-Rays output, unmodified: 00447b80.c
// RVA 0x447B80  EA 0x1E5DD047B80  size 172
// name sub_1E5DD047B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD047B80(__int64 a1, int a2)
{
  unsigned int v2; // eax

  v2 = a2 - 1;
  if ( *(_BYTE *)(a1 + 648) == 8 )
  {
    if ( v2 <= 0xFD )
    {
      sub_1E5DD0D7CA0(a1);
      return (unsigned __int8)(int)sub_1E5DD0D7BE0();
    }
    return (unsigned __int8)a2;
  }
  else
  {
    if ( v2 <= 0xFFFD )
    {
      sub_1E5DD0D7CA0(a1);
      return (unsigned __int16)(int)sub_1E5DD0D7BE0();
    }
    return (unsigned __int16)a2;
  }
}

