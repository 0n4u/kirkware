// RVA 0x44f980  size 354 B  kind function
// class -
// symbol sub_1E5DD04F980  category unclassified
// body is Hex-Rays output, unmodified: 0044f980.c
// RVA 0x44F980  EA 0x1E5DD04F980  size 354
// name sub_1E5DD04F980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04F980(unsigned int *a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v4; // eax
  unsigned int v5; // ebx
  BOOL v6; // ebx
  unsigned int v7; // eax
  unsigned __int8 v9; // [rsp+20h] [rbp-428h]
  unsigned __int8 v10; // [rsp+21h] [rbp-427h]
  unsigned __int8 v11; // [rsp+22h] [rbp-426h]
  unsigned __int8 v12; // [rsp+23h] [rbp-425h]
  _BYTE v13[1024]; // [rsp+30h] [rbp-418h] BYREF

  v2 = a2;
  while ( v2 )
  {
    v4 = 1024;
    if ( v2 < 0x400 )
      v4 = v2;
    v2 -= v4;
    if ( a1 )
    {
      v5 = v4;
      sub_1E5DD04DB90((__int64)a1);
      sub_1E5DD0460F0(a1, (__int64)v13, v5);
    }
  }
  v6 = 1;
  if ( (a1[142] & 0x20000000) != 0 )
  {
    v6 = (a1[90] & 0x300) != 768;
  }
  else if ( (a1[90] & 0x800) != 0 )
  {
    a1[293] = 129;
    sub_1E5DD04DB90((__int64)a1);
    return 0;
  }
  a1[293] = 129;
  sub_1E5DD04DB90((__int64)a1);
  if ( !v6 || v12 + ((v11 + ((v10 + (v9 << 8)) << 8)) << 8) == a1[155] )
    return 0;
  v7 = a1[90];
  if ( (a1[142] & 0x20000000) != 0 )
    LOBYTE(v7) = ~(unsigned __int8)(v7 >> 9);
  else
    v7 >>= 10;
  if ( (v7 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"CRC error");
  sub_1E5DD044B80((__int64)a1, (__int64)"CRC error");
  return 1;
}

