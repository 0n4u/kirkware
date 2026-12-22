// RVA 0x293910  size 114 B  kind function
// class -
// symbol sub_1E5DCE93910  category crt-stl
// body is Hex-Rays output, unmodified: 00293910.c
// RVA 0x293910  EA 0x1E5DCE93910  size 114
// name sub_1E5DCE93910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE93910(__int64 a1, const void **a2)
{
  _BYTE *v4; // rdx
  __int64 v5; // rax
  const void *v6; // rcx
  size_t v7; // r8

  v4 = **(_BYTE ***)a1;
  v5 = -1;
  do
    ++v5;
  while ( v4[v5] );
  v6 = a2;
  v7 = (size_t)a2[2];
  if ( (unsigned __int64)a2[3] > 0xF )
    v6 = *a2;
  return v7 == v5 && (!v7 || !memcmp(v6, v4, v7)) && *((_DWORD *)a2 + 8) == **(_DWORD **)(a1 + 8);
}

