// RVA 0x33C190  EA 0x1E5DCF3C190  size 163
// name sub_1E5DCF3C190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3C190(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rdx
  unsigned __int64 v6; // r8

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 3;
  v4 = (__int64 *)sub_1E5DD09BEE4(32);
  v5 = *a2;
  *(_OWORD *)v4 = 0;
  v4[2] = 0;
  v4[3] = 0;
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(v5 + v6) );
  sub_1E5DCC0CA90(v4, v5, v6);
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}

