// RVA 0x527cc0  size 273 B  kind function
// class -
// symbol sub_1E5DD127CC0  category unclassified
// body is Hex-Rays output, unmodified: 00527cc0.c
// RVA 0x527CC0  EA 0x1E5DD127CC0  size 273
// name sub_1E5DD127CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD127CC0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // edx

  v3 = *(unsigned __int16 *)(a1 + 204);
  v4 = a3;
  if ( (_WORD)v3 )
  {
    if ( v3 > a3 )
    {
      v7 = -118;
      goto LABEL_9;
    }
    v4 = *(unsigned __int16 *)(a1 + 204);
  }
  *(_QWORD *)(a1 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 200) >> 3)) ^= 6LL << (8 * (*(_DWORD *)(a1 + 200) & 7u));
  *(_QWORD *)(a1 + 8 * ((*(unsigned __int16 *)(a1 + 206) - 1LL) >> 3)) ^= 128LL << ((8 * *(_WORD *)(a1 + 206) - 1) & 0x38);
  sub_1E5DD1274B0((__int64 *)a1);
  v7 = 0;
  *(_DWORD *)(a1 + 200) = 0;
  while ( v4 )
  {
    ++a2;
    --v4;
    *(_BYTE *)(a2 - 1) = *(_QWORD *)(a1 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 200) >> 3)) >> (8 * (*(_DWORD *)(a1 + 200) & 7u));
    v8 = (*(_DWORD *)(a1 + 200) + 1) % (unsigned int)*(unsigned __int16 *)(a1 + 206);
    *(_DWORD *)(a1 + 200) = v8;
    if ( !v8 )
      sub_1E5DD1274B0((__int64 *)a1);
  }
LABEL_9:
  sub_1E5DD1016B0((void *)a1, 0xD0u);
  return v7;
}

