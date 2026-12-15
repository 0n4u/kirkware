// RVA 0x517b90  size 183 B  kind function
// class -
// symbol sub_1E5DD117B90  category unclassified
// body is Hex-Rays output, unmodified: 00517b90.c
// RVA 0x517B90  EA 0x1E5DD117B90  size 183
// name sub_1E5DD117B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD117B90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 result; // rax
  __int64 v9; // rdx
  int v10; // ecx

  sub_1E5DD119BF0(a1, a3);
  sub_1E5DD119BF0(a2 + 128, a3 + 8);
  sub_1E5DD119BF0(a1 + 256, a3 + 16);
  v6 = a1 + 128;
  v7 = a2 - a1;
  result = a1 + 380;
  v9 = 16;
  do
  {
    v10 = *(_DWORD *)(result - 4);
    result -= 8;
    *(_DWORD *)(v6 + v7 - 128) = v10;
    v6 += 8;
    *(_DWORD *)(v7 + v6 - 132) = *(_DWORD *)(result + 8);
    *(_DWORD *)(v6 - 8) = *(_DWORD *)(result + v7 - 124);
    *(_DWORD *)(v6 - 4) = *(_DWORD *)(result + v7 - 120);
    *(_DWORD *)(v7 + v6 + 120) = *(_DWORD *)(result - 252);
    *(_DWORD *)(v7 + v6 + 124) = *(_DWORD *)(result - 248);
    --v9;
  }
  while ( v9 );
  return result;
}

