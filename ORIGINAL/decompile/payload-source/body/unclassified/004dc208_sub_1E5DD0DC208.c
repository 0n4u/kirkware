// RVA 0x4dc208  size 246 B  kind function
// class -
// symbol sub_1E5DD0DC208  category unclassified
// body is Hex-Rays output, unmodified: 004dc208.c
// RVA 0x4DC208  EA 0x1E5DD0DC208  size 246
// name sub_1E5DD0DC208
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DC208(int a1, int a2, int a3)
{
  int v3; // r9d
  unsigned int v6; // edx
  unsigned int v7; // edi
  bool v8; // al
  int v9; // r9d
  int v10; // esi
  int v11; // ecx
  __int64 result; // rax

  v3 = a2 + 6;
  v6 = (int)((unsigned __int64)(2454267027LL * (a2 + 6)) >> 32) >> 2;
  v7 = (int)(a3 - (v3 - 7 * ((v6 >> 31) + v6)) + 7) / 7;
  v8 = sub_1E5DD0D3884(a1);
  v9 = a3 - v8;
  v10 = (a2 - a3 + 371) % 7;
  v11 = (v10 + v8 + 365) % 7;
  if ( v9 >= 364 && v11 == 2 || v9 >= 363 && v11 == 3 || v9 >= 362 && v11 == 4 )
    return 0xFFFFFFFFLL;
  result = v7 + 1;
  if ( (unsigned int)(v10 - 2) > 1 && v10 != 4 )
    return v7;
  return result;
}

