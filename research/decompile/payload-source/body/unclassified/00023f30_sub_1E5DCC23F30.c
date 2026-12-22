// RVA 0x23f30  size 65 B  kind function
// class -
// symbol sub_1E5DCC23F30  category unclassified
// body is Hex-Rays output, unmodified: 00023f30.c
// RVA 0x23F30  EA 0x1E5DCC23F30  size 65
// name sub_1E5DCC23F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC23F30(__int64 a1, __int64 a2, int a3)
{
  __int64 *v4; // rdx
  __int128 *v5; // rcx
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // rdx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-18h]

  v4 = *(__int64 **)a1;
  v5 = *(__int128 **)(a1 + 8);
  v6 = v4[3];
  v7 = *v5;
  v8 = *v4;
  v11 = *((_DWORD *)v5 + 4);
  v10 = v7;
  sub_1E5DCC266B0(a2, v8, a3, (unsigned int)&v10, v6);
  return a2;
}

