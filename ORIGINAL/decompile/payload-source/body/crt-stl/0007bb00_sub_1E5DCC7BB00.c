// RVA 0x7bb00  size 169 B  kind function
// class -
// symbol sub_1E5DCC7BB00  category crt-stl
// body is Hex-Rays output, unmodified: 0007bb00.c
// RVA 0x7BB00  EA 0x1E5DCC7BB00  size 169
// name sub_1E5DCC7BB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7BB00(__int64 a1, __int64 a2, __m128i *a3)
{
  _QWORD *v4; // rcx
  const char *v5; // rdx
  size_t v6; // r8
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = *a3;
  sub_1E5DCC2E9F0(a1, &v8, a2);
  *(_QWORD *)a1 = &std::filesystem::filesystem_error::vtable;
  *(_OWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 7;
  *(_WORD *)(a1 + 40) = 0;
  *(_OWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 7;
  *(_WORD *)(a1 + 72) = 0;
  v4 = (_QWORD *)(a1 + 104);
  v5 = "Unknown exception";
  if ( *(_QWORD *)(a1 + 8) )
    v5 = *(const char **)(a1 + 8);
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] );
  std::string::string(v4, v5, v6);
  return a1;
}

