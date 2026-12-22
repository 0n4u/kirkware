// RVA 0x1ace80  size 172 B  kind function
// class -
// symbol sub_1E5DCDACE80  category unclassified
// body is Hex-Rays output, unmodified: 001ace80.c
// RVA 0x1ACE80  EA 0x1E5DCDACE80  size 172
// name sub_1E5DCDACE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDACE80(__int64 a1, _BYTE *a2)
{
  _QWORD *v4; // rsi
  size_t v5; // r8

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 3;
  v4 = (_QWORD *)sub_1E5DD09BEE4(32);
  *(_OWORD *)v4 = 0;
  v4[2] = 0;
  v4[3] = 0;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] );
  std::string::string(v4, a2, v5);
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}

