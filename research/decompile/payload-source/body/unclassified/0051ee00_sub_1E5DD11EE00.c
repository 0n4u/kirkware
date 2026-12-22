// RVA 0x51ee00  size 313 B  kind function
// class -
// symbol sub_1E5DD11EE00  category unclassified
// body is Hex-Rays output, unmodified: 0051ee00.c
// RVA 0x51EE00  EA 0x1E5DD11EE00  size 313
// name sub_1E5DD11EE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11EE00(int a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned __int64 v7; // rbx
  unsigned __int64 v9; // rdi
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]

  v3 = 0;
  v7 = a2;
  if ( a2 > 0x7FFFFFFF )
    return 4294967196LL;
  if ( !*(_QWORD *)(a3 + 8) )
    return 4294967200LL;
  v9 = 0;
  do
  {
    if ( v3 > 0x1FFFFFF || !v3 && *(_BYTE *)(v9 + *(_QWORD *)(a3 + 16)) == 0x80 )
      return 4294967192LL;
    v3 = (v3 << 7) | *(_BYTE *)(v9 + *(_QWORD *)(a3 + 16)) & 0x7F;
    if ( *(char *)(v9 + *(_QWORD *)(a3 + 16)) >= 0 )
    {
      if ( v7 == a2 )
      {
        if ( v3 < 0x50 )
        {
          if ( v3 < 0x28 )
          {
            v10 = 48;
          }
          else
          {
            v10 = 49;
            v3 -= 40;
          }
        }
        else
        {
          v10 = 50;
          v3 -= 80;
        }
        LODWORD(v12) = v3;
        v11 = sub_1E5DCC2B4F0(a1, v7, (int)"%c.%u", v10, v12);
      }
      else
      {
        v11 = sub_1E5DCC2B4F0(a1, v7, (int)".%u", v3);
      }
      if ( v11 < 2 || v11 >= v7 )
        return 4294967285LL;
      v7 -= v11;
      a1 += v11;
      v3 = 0;
    }
    ++v9;
  }
  while ( v9 < *(_QWORD *)(a3 + 8) );
  if ( v3 )
    return 4294967200LL;
  return (unsigned int)(a2 - v7);
}

