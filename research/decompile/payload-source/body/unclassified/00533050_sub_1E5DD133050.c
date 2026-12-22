// RVA 0x533050  size 249 B  kind function
// class -
// symbol sub_1E5DD133050  category unclassified
// body is Hex-Rays output, unmodified: 00533050.c
// RVA 0x533050  EA 0x1E5DD133050  size 249
// name sub_1E5DD133050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD133050(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // r8d
  int v5; // r11d
  int v6; // edx
  int v7; // r11d
  int v8; // edx
  __int64 result; // rax

  v4 = byte_1E5DD217130[((unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 4) ^ *(_DWORD *)(a1 + 4)) >> 24) + 256];
  v5 = byte_1E5DD217130[*(_BYTE *)(a2 + 4) ^ *(_BYTE *)(a1 + 4)]
     | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*(_WORD *)(a2 + 4) ^ *(_WORD *)(a1 + 4)) >> 8) + 768]
       | (((v4 << 8)
         | byte_1E5DD217130[(unsigned __int8)((unsigned int)(*(_DWORD *)(a2 + 4) ^ *(_DWORD *)(a1 + 4)) >> 16) + 512]) << 8)) << 8);
  v6 = (v4 | (v5 << 8))
     ^ (byte_1E5DD217130[(unsigned __int8)(*(_BYTE *)a2 ^ *(_BYTE *)a1) + 768]
      | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*(_WORD *)a2 ^ *(_WORD *)a1) >> 8) + 512]
        | ((byte_1E5DD217130[(unsigned __int8)((unsigned int)(*(_DWORD *)a2 ^ *(_DWORD *)a1) >> 16) + 256]
          | (byte_1E5DD217130[(unsigned __int64)(unsigned int)(*(_DWORD *)a2 ^ *(_DWORD *)a1) >> 24] << 8)) << 8)) << 8));
  v7 = __ROR4__(v6, 16) ^ v5;
  v8 = __ROR4__(v7, 8) ^ v6;
  a3[1] ^= v8;
  result = v7 ^ (unsigned int)(*a3 ^ __ROR4__(v8, 8));
  *a3 = result;
  return result;
}

