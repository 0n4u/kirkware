// RVA 0xba480  size 233 B  kind function
// class -
// symbol sub_1E5DCCBA480  category unclassified
// body is Hex-Rays output, unmodified: 000ba480.c
// RVA 0xBA480  EA 0x1E5DCCBA480  size 233
// name sub_1E5DCCBA480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCBA480(_QWORD *a1, int a2)
{
  int v3; // [rsp+20h] [rbp-38h]
  int v4; // [rsp+24h] [rbp-34h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  sub_1E5DCC29BD0(a1);
  if ( a2 <= 4 )
    v3 = 4;
  else
    v3 = a2;
  sub_1E5DCCCF3A0(a1, (int)((v3 + 3) & 0xFFFFFFFC));
  v5 = sub_1E5DD09BEE4(72);
  if ( v5 )
  {
    v4 = sub_1E5DCC8D9A0(a1);
    v7 = sub_1E5DCC0EAB0((__int64)a1);
    v6 = sub_1E5DCC15AB0(v5, 0, v7, v4);
  }
  else
  {
    v6 = 0;
  }
  a1[3] = v6;
  return a1;
}

